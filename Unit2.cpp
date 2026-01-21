//---------------------------------------------------------------------------
// Dashboard Form Implementation - تطبيق لوحة التحكم
//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
#include "Unit1.h"
//---------------------------------------------------------------------------
// //---------------------------------------------------------------------------
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TDashboardForm *DashboardForm;
//---------------------------------------------------------------------------

__fastcall TDashboardForm::TDashboardForm(TComponent* Owner)
    : TForm(Owner)
{
    // تم تعطيل الاتصال بقاعدة البيانات مؤقتاً - لعرض الواجهة فقط
    /*
    // إنشاء مكونات الاتصال يدوياً
    ADOConnection1 = new TADOConnection(this);
    
    QueryArticles = new TADOQuery(this);
    QueryArticles->Connection = ADOConnection1;
    
    QueryMovements = new TADOQuery(this);
    QueryMovements->Connection = ADOConnection1;
    
    QueryReports = new TADOQuery(this);
    QueryReports->Connection = ADOConnection1;
    
    // إنشاء مصادر البيانات وربطها
    DataSourceArticles = new TDataSource(this);
    DataSourceArticles->DataSet = QueryArticles;
    
    DataSourceMovements = new TDataSource(this);
    DataSourceMovements->DataSet = QueryMovements;
    
    // ربط الشبكات بمصادر البيانات
    DBGridArticles->DataSource = DataSourceArticles;
    DBGridMovements->DataSource = DataSourceMovements;
    */
    
    isEditMode = false;
    currentArticleId = 0;
}
//---------------------------------------------------------------------------

// تطبيق التصميم الحديث - ULTRA ENTERPRISE DESIGN 2025
void __fastcall TDashboardForm::ApplyModernTheme()
{
    // 🎨 1. تعريف الألوان الموحدة (DEFINITON)
    TColor bgApp        = (TColor)RGB(15, 23, 42);    // Slate 900
    TColor bgSidebar    = (TColor)RGB(11, 17, 32);    // Darker Sidebar
    TColor bgCard       = (TColor)RGB(30, 41, 59);    // Slate 800
    TColor bgInput      = (TColor)RGB(51, 65, 85);    // Slate 700 (Input/Grid BG)
    TColor textMain     = (TColor)RGB(241, 245, 249); // White Text
    TColor textMuted    = (TColor)RGB(148, 163, 184); // Gray Text
    TColor accentBlue   = (TColor)RGB(59, 130, 246);  // Primary Blue
    
    // 🎨 2. الخلفيات الرئيسية
    this->Color = bgApp;
    PanelSidebar->Color = bgSidebar;
    PanelSidebar->ParentBackground = false;
    PanelSidebar->BevelOuter = bvNone;
    
    PanelHeader->Color = bgApp;
    PanelHeader->ParentBackground = false;
    PanelHeader->BevelOuter = bvNone;
    PanelHeader->Height = 90;

    PanelMain->Color = bgApp;
    PanelMain->ParentBackground = false;
    
    // 🎨 3. العنوان
    LabelTitle->Font->Name = "Segoe UI";
    LabelTitle->Font->Size = 24;
    LabelTitle->Font->Style = TFontStyles() << fsBold;
    LabelTitle->Font->Color = textMain;
    LabelTitle->Caption = L"Dashboard";
    LabelTitle->AutoSize = true;
    
    // 🎨 4. القائمة الجانبية
    TButton* menuButtons[] = {ButtonArticles, ButtonMovements, ButtonReports, ButtonLogout};
    String menuCaptions[] = {L"   📦  Articles", L"   ⚡  Movements", L"   📊  Reports", L"   🚪  Logout"};
    
    for (int i = 0; i < 4; i++)
    {
        menuButtons[i]->Caption = menuCaptions[i];
        menuButtons[i]->Font->Name = "Segoe UI";
        menuButtons[i]->Font->Size = 11;
        menuButtons[i]->Font->Color = clWhite;
        menuButtons[i]->Height = 55;
        menuButtons[i]->Cursor = crHandPoint;
    }

    // 🎨 5. بطاقات الإحصائيات (Rounded Look)
    PanelStats->Color = bgApp;
    PanelStats->ParentBackground = false;
    PanelStats->BevelOuter = bvNone;
    PanelStats->Height = 160;
    
    TPanel* statPanels[] = {PanelStat1, PanelStat2, PanelStat3};
    TLabel* statTitles[] = {LabelStat1Title, LabelStat2Title, LabelStat3Title};
    TLabel* statValues[] = {LabelStat1Value, LabelStat2Value, LabelStat3Value};
    TColor accentColors[] = {(TColor)RGB(59, 130, 246), (TColor)RGB(168, 85, 247), (TColor)RGB(16, 185, 129)};
    
    // حساب العرض
    int cardWidth = (1100 - 80) / 3; // قيمة تقريبية أولية، Layout سيضبطها لاحقاً
    if (PanelMain->Width > 100) cardWidth = (PanelMain->Width - 80) / 3;

    for (int i = 0; i < 3; i++)
    {
        statPanels[i]->Color = bgApp;
        statPanels[i]->BevelOuter = bvNone;
        statPanels[i]->ParentBackground = false;
        statPanels[i]->Width = cardWidth;
        statPanels[i]->Left = 20 + (i * (cardWidth + 20));
        
        // TShape للخلفية
        TShape* bgShape = new TShape(statPanels[i]);
        bgShape->Parent = statPanels[i];
        bgShape->Align = alClient;
        bgShape->Shape = stRoundRect;
        bgShape->Brush->Color = bgCard;
        bgShape->Pen->Style = psClear;
        bgShape->SendToBack();
        
        // النصوص
        statTitles[i]->Font->Name = "Segoe UI";
        statTitles[i]->Font->Size = 10;
        statTitles[i]->Font->Color = textMuted;
        statTitles[i]->Transparent = true;
        
        statValues[i]->Font->Name = "Segoe UI";
        statValues[i]->Font->Size = 26;
        statValues[i]->Font->Style = TFontStyles() << fsBold;
        statValues[i]->Font->Color = accentColors[i];
        statValues[i]->Transparent = true;
    }
    
    // 🎨 6. التخطيط (Layout)
    PanelSidebar->Align = alLeft;
    PanelSidebar->Width = 260;
    PanelMain->Align = alClient;
    PanelHeader->Align = alTop;
    PanelStats->Align = alTop;
    
    // 🎨 7. الجداول (Grids)
    TDBGrid* grids[] = {DBGridArticles, DBGridMovements};
    for (int i = 0; i < 2; i++)
    {
        grids[i]->Color = bgInput;           // استخدام bgInput بدلاً من bgLighter المفقود
        grids[i]->FixedColor = bgCard;
        grids[i]->Font->Name = "Segoe UI";
        grids[i]->Font->Size = 10;
        grids[i]->Font->Color = textMain;    // استخدام textMain بدلاً من textWhite المفقود
        
        grids[i]->TitleFont->Name = "Segoe UI";
        grids[i]->TitleFont->Size = 10;
        grids[i]->TitleFont->Style = TFontStyles() << fsBold;
        grids[i]->TitleFont->Color = accentBlue;
        
        grids[i]->BorderStyle = bsNone;
    }
    
    // 🎨 8. النوافذ المنبثقة (Popups) - Styling Only
    // Layout logic is in ShowArticleInput methods
    TLabel* popupLabels[] = {LabelArticleName, LabelArticleDesc, LabelArticlePrice, LabelArticleQty, 
                             LabelMovementArticle, LabelMovementType, LabelMovementQty};
                             
    for (int i = 0; i < 7; i++)
    {
        popupLabels[i]->Font->Name = "Segoe UI";
        popupLabels[i]->Font->Color = textMain;
    }
    
    PanelArticleInput->Color = bgCard;
    PanelMovementInput->Color = bgCard;

    // 🎨 9. تحسين حقول الإدخال (INPUT STYLING)
    TEdit* edits[] = {EditSearchArticle, EditArticleName, EditArticlePrice, EditArticleQty, EditMovementQty};
    for (int i = 0; i < 5; i++)
    {
        edits[i]->Font->Name = "Segoe UI";
        edits[i]->Font->Size = 11;
        edits[i]->Color = bgInput; 
        edits[i]->Font->Color = textMain;
        edits[i]->BorderStyle = bsNone; 
        edits[i]->Height = 30;
    }
    
    // تحسين الملاحظات (Memo)
    MemoArticleDesc->Color = bgInput;
    MemoArticleDesc->Font->Name = "Segoe UI";
    MemoArticleDesc->Font->Color = textMain;
    MemoArticleDesc->BorderStyle = bsNone;
    
    MemoReport->Color = bgInput;
    MemoReport->Font->Name = "Consolas";
    MemoReport->Font->Color = textMain;
    MemoReport->BorderStyle = bsNone;
}
//---------------------------------------------------------------------------

// الاتصال بقاعدة البيانات
void __fastcall TDashboardForm::ConnectToDatabase()
{
    try
    {
        ADOConnection1->Connected = false;
        
        // سلسلة الاتصال لـ MySQL ODBC
        ADOConnection1->ConnectionString = 
            "Driver={MySQL ODBC 8.0 Unicode Driver};"
            "Server=127.0.0.1;"
            "Port=3306;"
            "Database=magazines;"
            "User=root;"
            "Password=;"
            "Option=3;";

        ADOConnection1->LoginPrompt = false;
        ADOConnection1->Connected = true;
    }
    catch (Exception &e)
    {
        Application->MessageBox(
            (L"خطأ في الاتصال: " + e.Message).c_str(),
            L"خطأ",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

// تحميل المواد
void __fastcall TDashboardForm::LoadArticles()
{
    try
    {
        QueryArticles->Close();
        QueryArticles->SQL->Clear();
        QueryArticles->SQL->Add("SELECT id_article AS 'الرقم', nom_article AS 'اسم المادة', ");
        QueryArticles->SQL->Add("description AS 'الوصف', prix AS 'السعر', ");
        QueryArticles->SQL->Add("quantite_stock AS 'الكمية' FROM articles ORDER BY id_article DESC");
        QueryArticles->Open();
    }
    catch (Exception &e)
    {
        Application->MessageBox(
            (L"خطأ في تحميل المواد: " + e.Message).c_str(),
            L"خطأ",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

// تحميل الحركات
void __fastcall TDashboardForm::LoadMovements()
{
    try
    {
        QueryMovements->Close();
        QueryMovements->SQL->Clear();
        QueryMovements->SQL->Add("SELECT m.id_movement AS 'الرقم', a.nom_article AS 'المادة', ");
        QueryMovements->SQL->Add("m.type_movement AS 'النوع', m.quantite AS 'الكمية', ");
        QueryMovements->SQL->Add("m.date_movement AS 'التاريخ' ");
        QueryMovements->SQL->Add("FROM movements m ");
        QueryMovements->SQL->Add("INNER JOIN articles a ON m.id_article = a.id_article ");
        QueryMovements->SQL->Add("ORDER BY m.date_movement DESC");
        QueryMovements->Open();
    }
    catch (Exception &e)
    {
        Application->MessageBox(
            (L"خطأ في تحميل الحركات: " + e.Message).c_str(),
            L"خطأ",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

// تحميل المواد في القائمة المنسدلة
void __fastcall TDashboardForm::LoadArticlesCombo()
{
    try
    {
        ComboArticles->Clear();
        
        TADOQuery *tempQuery = new TADOQuery(this);
        tempQuery->Connection = ADOConnection1;
        tempQuery->SQL->Add("SELECT id_article, nom_article FROM articles ORDER BY nom_article");
        tempQuery->Open();
        
        while (!tempQuery->Eof)
        {
            String item = tempQuery->FieldByName("id_article")->AsString + " - " +
                         tempQuery->FieldByName("nom_article")->AsString;
            ComboArticles->Items->Add(item);
            tempQuery->Next();
        }
        
        delete tempQuery;
    }
    catch (Exception &e)
    {
        Application->MessageBox(
            (L"خطأ في تحميل قائمة المواد: " + e.Message).c_str(),
            L"خطأ",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

// تحديث الإحصائيات
void __fastcall TDashboardForm::UpdateStatistics()
{
    try
    {
        TADOQuery *tempQuery = new TADOQuery(this);
        tempQuery->Connection = ADOConnection1;
        
        // عدد المواد
        tempQuery->SQL->Clear();
        tempQuery->SQL->Add("SELECT COUNT(*) AS total FROM articles");
        tempQuery->Open();
        LabelStat1Value->Caption = tempQuery->FieldByName("total")->AsString;
        
        // إجمالي القيمة
        tempQuery->Close();
        tempQuery->SQL->Clear();
        tempQuery->SQL->Add("SELECT SUM(prix * quantite_stock) AS total FROM articles");
        tempQuery->Open();
        LabelStat2Value->Caption = FormatFloat("#,##0.00", tempQuery->FieldByName("total")->AsFloat) + " دج";
        
        // عدد الحركات
        tempQuery->Close();
        tempQuery->SQL->Clear();
        tempQuery->SQL->Add("SELECT COUNT(*) AS total FROM movements");
        tempQuery->Open();
        LabelStat3Value->Caption = tempQuery->FieldByName("total")->AsString;
        
        delete tempQuery;
    }
    catch (Exception &e)
    {
        // Silent fail for statistics
    }
}
//---------------------------------------------------------------------------

// مسح حقول إدخال المواد
void __fastcall TDashboardForm::ClearArticleInputs()
{
    EditArticleName->Clear();
    MemoArticleDesc->Clear();
    EditArticlePrice->Clear();
    EditArticleQty->Clear();
    isEditMode = false;
    currentArticleId = 0;
}
//---------------------------------------------------------------------------

// مسح حقول إدخال الحركات
void __fastcall TDashboardForm::ClearMovementInputs()
{
    ComboArticles->ItemIndex = -1;
    ComboMovementType->ItemIndex = -1;
    EditMovementQty->Clear();
}
//---------------------------------------------------------------------------

// إظهار/إخفاء نموذج إدخال المواد
void __fastcall TDashboardForm::ShowArticleInput(bool show)
{
    PanelArticleInput->Visible = show;
    if (show) 
    {
        PanelArticleInput->BringToFront(); // مهم جداً: للظهور فوق التبويبات
        // إعادة التمركز لضمان ظهورها في الوسط
        PanelArticleInput->Left = (PanelMain->Width - PanelArticleInput->Width) / 2;
        PanelArticleInput->Top = (PanelMain->Height - PanelArticleInput->Height) / 2;
        EditArticleName->SetFocus();
    }
    
    // إخفاء/إظهار الجدول لتجنب التداخل البصري
    DBGridArticles->Visible = !show;
    PanelArticlesTop->Visible = !show;
}
//---------------------------------------------------------------------------

// إظهار/إخفاء نموذج إدخال الحركات
void __fastcall TDashboardForm::ShowMovementInput(bool show)
{
    PanelMovementInput->Visible = show;
    if (show)
    {
        PanelMovementInput->BringToFront(); // مهم جداً
        // إعادة التمركز
        PanelMovementInput->Left = (PanelMain->Width - PanelMovementInput->Width) / 2;
        PanelMovementInput->Top = (PanelMain->Height - PanelMovementInput->Height) / 2;
        ComboArticles->SetFocus();
    }
    
    DBGridMovements->Visible = !show;
    PanelMovementsTop->Visible = !show;
}
//---------------------------------------------------------------------------

// حدث إنشاء النموذج
void __fastcall TDashboardForm::FormCreate(TObject *Sender)
{
    ApplyModernTheme();
    // ConnectToDatabase();

    // 📊 STATISTIQUES (Demo Values)
    LabelStat1Title->Caption = L"Total Articles";
    LabelStat1Value->Caption = L"127";
    
    LabelStat2Title->Caption = L"Valeur Stock";
    LabelStat2Value->Caption = L"45,890 DA";
    
    LabelStat3Title->Caption = L"Mouvements";
    LabelStat3Value->Caption = L"342";
    
    // 🔽 ONGLETS
    TabArticles->Caption = L"Articles";
    TabMovements->Caption = L"Mouvements";
    TabReports->Caption = L"Rapports";
    
    // 🔍 RECHERCHE
    LabelSearchArticle->Caption = L"Rechercher";
    LabelSearchArticle->Font->Color = (TColor)RGB(148, 163, 184); // Muted Text
    
    // ➕ BOUTONS D'ACTION (Clean)
    ButtonAddArticle->Caption = L"Ajouter";
    ButtonEditArticle->Caption = L"Modifier";
    ButtonDeleteArticle->Caption = L"Supprimer";
    ButtonRefreshArticles->Caption = L"Actualiser";
    
    // 📝 LABELS (Clean)
    LabelArticleName->Caption = L"Nom Article";
    LabelArticleName->Font->Color = clWhite;
    LabelArticleDesc->Caption = L"Description";
    LabelArticleDesc->Font->Color = clWhite;
    LabelArticlePrice->Caption = L"Prix (DA)";
    LabelArticlePrice->Font->Color = clWhite;
    LabelArticleQty->Caption = L"Quantité";
    LabelArticleQty->Font->Color = clWhite;
    
    ButtonSaveArticle->Caption = L"Enregistrer";
    ButtonCancelArticle->Caption = L"Annuler";
    
    // 🔄 MOUVEMENTS
    ButtonAddMovement->Caption = L"Ajouter Mouvement";
    ButtonRefreshMovements->Caption = L"Actualiser";
    
    LabelMovementArticle->Caption = L"Article";
    LabelMovementArticle->Font->Color = clWhite;
    LabelMovementType->Caption = L"Type Opération";
    LabelMovementType->Font->Color = clWhite;
    LabelMovementQty->Caption = L"Quantité";
    LabelMovementQty->Font->Color = clWhite;
    
    ButtonSaveMovement->Caption = L"Enregistrer";
    ButtonCancelMovement->Caption = L"Annuler";
    
    // 📊 RAPPORTS
    LabelReportType->Caption = L"Type de Rapport";
    LabelReportType->Font->Color = clWhite;
    ButtonGenerateReport->Caption = L"Générer";
    ButtonExportCSV->Caption = L"Export CSV";
    ButtonExportPDF->Caption = L"Export PDF";
    
    // 🎨 Default State
    ShowArticleInput(false);
    ShowMovementInput(false);
    
    // Combos
    ComboMovementType->Items->Clear();
    ComboMovementType->Items->Add(L"Entrée (Achat)");
    ComboMovementType->Items->Add(L"Sortie (Vente)");
    
    ComboFilterMovement->Items->Clear();
    ComboFilterMovement->Items->Add(L"Tout");
    ComboFilterMovement->Items->Add(L"Entrées");
    ComboFilterMovement->Items->Add(L"Sorties");
    ComboFilterMovement->ItemIndex = 0;
    
    ComboReportType->Items->Clear();
    ComboReportType->Items->Add(L"Catalogue Articles");
    ComboReportType->Items->Add(L"Historique Mouvements");
    ComboReportType->Items->Add(L"État du Stock");
    ComboReportType->ItemIndex = 0;
    
    PageControl1->ActivePage = TabArticles;
}
//---------------------------------------------------------------------------

// حدث إغلاق النموذج
void __fastcall TDashboardForm::FormClose(TObject *Sender, TCloseAction &Action)
{
    Action = caFree;
    Application->Terminate();
}
//---------------------------------------------------------------------------

// أحداث أزرار القائمة
void __fastcall TDashboardForm::ButtonArticlesClick(TObject *Sender)
{
    PageControl1->ActivePage = TabArticles;
    // LoadArticles();
    // UpdateStatistics();
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonMovementsClick(TObject *Sender)
{
    PageControl1->ActivePage = TabMovements;
    // LoadMovements();
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonReportsClick(TObject *Sender)
{
    PageControl1->ActivePage = TabReports;
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonLogoutClick(TObject *Sender)
{
    if (Application->MessageBox(
        L"Voulez-vous vous déconnecter?",
        L"Confirmation",
        MB_YESNO | MB_ICONQUESTION) == IDYES)
    {
        this->Close();
        Form1->Show();
        Form1->EditUsername->Clear();
        Form1->EditPassword->Clear();
    }
}
//---------------------------------------------------------------------------

// أحداث المواد - CRUD
void __fastcall TDashboardForm::ButtonAddArticleClick(TObject *Sender)
{
    ClearArticleInputs();
    ShowArticleInput(true);
    ButtonSaveArticle->Caption = "Ajouter";
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonEditArticleClick(TObject *Sender)
{
    // تم تعطيل هذه الدالة مؤقتاً - تحتاج قاعدة البيانات
    Application->MessageBox(L"Cette fonctionnalité nécessite la base de données", L"Information", MB_OK | MB_ICONINFORMATION);
    /*
    if (QueryArticles->IsEmpty())
    {
        Application->MessageBox(L"الرجاء اختيار مادة للتعديل", L"تنبيه", MB_OK | MB_ICONWARNING);
        return;
    }
    
    isEditMode = true;
    currentArticleId = QueryArticles->FieldByName("الرقم")->AsInteger;
    
    EditArticleName->Text = QueryArticles->FieldByName("اسم المادة")->AsString;
    MemoArticleDesc->Text = QueryArticles->FieldByName("الوصف")->AsString;
    EditArticlePrice->Text = QueryArticles->FieldByName("السعر")->AsString;
    EditArticleQty->Text = QueryArticles->FieldByName("الكمية")->AsString;
    
    ShowArticleInput(true);
    ButtonSaveArticle->Caption = "تحديث";
    */
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonDeleteArticleClick(TObject *Sender)
{
    // تم تعطيل هذه الميزة مؤقتاً - تحتاج قاعدة البيانات
    Application->MessageBox(L"Cette fonctionnalité nécessite la base de données", L"Information", MB_OK | MB_ICONINFORMATION);
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonRefreshArticlesClick(TObject *Sender)
{
    // LoadArticles();
    // UpdateStatistics();
    Application->MessageBox(L"L'interface fonctionne - Base de données désactivée", L"Information", MB_OK | MB_ICONINFORMATION);
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonSaveArticleClick(TObject *Sender)
{
    // تم تعطيل الحفظ مؤقتاً - يحتاج قاعدة البيانات
    ShowArticleInput(false);
    ClearArticleInputs();
    Application->MessageBox(L"Terminé! (Mode affichage uniquement)", L"Information", MB_OK | MB_ICONINFORMATION);
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonCancelArticleClick(TObject *Sender)
{
    ShowArticleInput(false);
    ClearArticleInputs();
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::EditSearchArticleChange(TObject *Sender)
{
    // البحث معطل مؤقتاً - يحتاج قاعدة البيانات
}
//---------------------------------------------------------------------------

// أحداث الحركات
void __fastcall TDashboardForm::ButtonAddMovementClick(TObject *Sender)
{
    ClearMovementInputs();
    ShowMovementInput(true);
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonRefreshMovementsClick(TObject *Sender)
{
    // LoadMovements();
    Application->MessageBox(L"L'interface fonctionne - Base de données désactivée", L"Information", MB_OK | MB_ICONINFORMATION);
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonSaveMovementClick(TObject *Sender)
{
    // التحقق من الحقول
    if (ComboArticles->ItemIndex == -1)
    {
        Application->MessageBox(L"الرجاء اختيار المادة", L"تنبيه", MB_OK | MB_ICONWARNING);
        return;
    }
    
    if (ComboMovementType->ItemIndex == -1)
    {
        Application->MessageBox(L"الرجاء اختيار نوع الحركة", L"تنبيه", MB_OK | MB_ICONWARNING);
        return;
    }
    
    try
    {
        // استخراج معرف المادة
        String item = ComboArticles->Text;
        int articleId = StrToInt(item.SubString(1, item.Pos(" -") - 1));
        String movementType = ComboMovementType->Text;
        int quantity = StrToIntDef(EditMovementQty->Text, 0);
        
        if (quantity <= 0)
        {
            Application->MessageBox(L"الرجاء إدخال كمية صحيحة", L"تنبيه", MB_OK | MB_ICONWARNING);
            return;
        }
        
        TADOQuery *tempQuery = new TADOQuery(this);
        tempQuery->Connection = ADOConnection1;
        
        // إضافة الحركة
        tempQuery->SQL->Add("INSERT INTO movements (id_article, type_movement, quantite) ");
        tempQuery->SQL->Add("VALUES (:article, :type, :qty)");
        tempQuery->Parameters->ParamByName("article")->Value = articleId;
        tempQuery->Parameters->ParamByName("type")->Value = movementType;
        tempQuery->Parameters->ParamByName("qty")->Value = quantity;
        tempQuery->ExecSQL();
        
        // تحديث المخزون
        tempQuery->Close();
        tempQuery->SQL->Clear();
        if (movementType == "ENTREE")
        {
            tempQuery->SQL->Add("UPDATE articles SET quantite_stock = quantite_stock + :qty WHERE id_article = :id");
        }
        else
        {
            tempQuery->SQL->Add("UPDATE articles SET quantite_stock = quantite_stock - :qty WHERE id_article = :id");
        }
        tempQuery->Parameters->ParamByName("qty")->Value = quantity;
        tempQuery->Parameters->ParamByName("id")->Value = articleId;
        tempQuery->ExecSQL();
        
        delete tempQuery;
        
        Application->MessageBox(L"تمت إضافة الحركة بنجاح", L"نجح", MB_OK | MB_ICONINFORMATION);
        
        ShowMovementInput(false);
        ClearMovementInputs();
        LoadMovements();
        LoadArticles();
        UpdateStatistics();
    }
    catch (Exception &e)
    {
        Application->MessageBox(
            (L"خطأ في إضافة الحركة: " + e.Message).c_str(),
            L"خطأ",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonCancelMovementClick(TObject *Sender)
{
    ShowMovementInput(false);
    ClearMovementInputs();
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ComboFilterMovementChange(TObject *Sender)
{
    int filterIndex = ComboFilterMovement->ItemIndex;
    
    try
    {
        QueryMovements->Close();
        QueryMovements->SQL->Clear();
        QueryMovements->SQL->Add("SELECT m.id_movement AS 'الرقم', a.nom_article AS 'المادة', ");
        QueryMovements->SQL->Add("m.type_movement AS 'النوع', m.quantite AS 'الكمية', ");
        QueryMovements->SQL->Add("m.date_movement AS 'التاريخ' ");
        QueryMovements->SQL->Add("FROM movements m ");
        QueryMovements->SQL->Add("INNER JOIN articles a ON m.id_article = a.id_article ");
        
        if (filterIndex == 1) // دخول
        {
            QueryMovements->SQL->Add("WHERE m.type_movement = 'ENTREE' ");
        }
        else if (filterIndex == 2) // خروج
        {
            QueryMovements->SQL->Add("WHERE m.type_movement = 'SORTIE' ");
        }
        
        QueryMovements->SQL->Add("ORDER BY m.date_movement DESC");
        QueryMovements->Open();
    }
    catch (Exception &e)
    {
        // Silent fail
    }
}
//---------------------------------------------------------------------------

// أحداث التقارير
void __fastcall TDashboardForm::ButtonGenerateReportClick(TObject *Sender)
{
    MemoReport->Clear();
    
    int reportType = ComboReportType->ItemIndex;
    
    try
    {
        TADOQuery *tempQuery = new TADOQuery(this);
        tempQuery->Connection = ADOConnection1;
        
        MemoReport->Lines->Add("========================================");
        MemoReport->Lines->Add("       نظام إدارة المخزون");
        MemoReport->Lines->Add("========================================");
        MemoReport->Lines->Add("");
        
        if (reportType == 0) // تقرير المواد
        {
            MemoReport->Lines->Add("تقرير المواد");
            MemoReport->Lines->Add("----------------------------------------");
            
            tempQuery->SQL->Add("SELECT * FROM articles ORDER BY nom_article");
            tempQuery->Open();
            
            while (!tempQuery->Eof)
            {
                MemoReport->Lines->Add("");
                MemoReport->Lines->Add("المادة: " + tempQuery->FieldByName("nom_article")->AsString);
                MemoReport->Lines->Add("الوصف: " + tempQuery->FieldByName("description")->AsString);
                MemoReport->Lines->Add("السعر: " + FormatFloat("#,##0.00", tempQuery->FieldByName("prix")->AsFloat) + " دج");
                MemoReport->Lines->Add("الكمية: " + tempQuery->FieldByName("quantite_stock")->AsString);
                MemoReport->Lines->Add("----------------------------------------");
                
                tempQuery->Next();
            }
        }
        else if (reportType == 1) // تقرير الحركات
        {
            MemoReport->Lines->Add("تقرير الحركات");
            MemoReport->Lines->Add("----------------------------------------");
            
            tempQuery->SQL->Add("SELECT m.*, a.nom_article FROM movements m ");
            tempQuery->SQL->Add("INNER JOIN articles a ON m.id_article = a.id_article ");
            tempQuery->SQL->Add("ORDER BY m.date_movement DESC");
            tempQuery->Open();
            
            while (!tempQuery->Eof)
            {
                MemoReport->Lines->Add("");
                MemoReport->Lines->Add("المادة: " + tempQuery->FieldByName("nom_article")->AsString);
                MemoReport->Lines->Add("النوع: " + tempQuery->FieldByName("type_movement")->AsString);
                MemoReport->Lines->Add("الكمية: " + tempQuery->FieldByName("quantite")->AsString);
                MemoReport->Lines->Add("التاريخ: " + tempQuery->FieldByName("date_movement")->AsString);
                MemoReport->Lines->Add("----------------------------------------");
                
                tempQuery->Next();
            }
        }
        else // تقرير المخزون
        {
            MemoReport->Lines->Add("تقرير المخزون الحالي");
            MemoReport->Lines->Add("----------------------------------------");
            
            tempQuery->SQL->Add("SELECT *, (prix * quantite_stock) AS total_value FROM articles ");
            tempQuery->SQL->Add("ORDER BY quantite_stock DESC");
            tempQuery->Open();
            
            double totalValue = 0;
            
            while (!tempQuery->Eof)
            {
                double itemValue = tempQuery->FieldByName("total_value")->AsFloat;
                totalValue += itemValue;
                
                MemoReport->Lines->Add("");
                MemoReport->Lines->Add("المادة: " + tempQuery->FieldByName("nom_article")->AsString);
                MemoReport->Lines->Add("الكمية المتوفرة: " + tempQuery->FieldByName("quantite_stock")->AsString);
                MemoReport->Lines->Add("السعر: " + FormatFloat("#,##0.00", tempQuery->FieldByName("prix")->AsFloat) + " دج");
                MemoReport->Lines->Add("القيمة الإجمالية: " + FormatFloat("#,##0.00", itemValue) + " دج");
                MemoReport->Lines->Add("----------------------------------------");
                
                tempQuery->Next();
            }
            
            MemoReport->Lines->Add("");
            MemoReport->Lines->Add("========================================");
            MemoReport->Lines->Add("إجمالي قيمة المخزون: " + FormatFloat("#,##0.00", totalValue) + " دج");
            MemoReport->Lines->Add("========================================");
        }
        
        delete tempQuery;
        
        MemoReport->Lines->Add("");
        MemoReport->Lines->Add("تاريخ التقرير: " + DateTimeToStr(Now()));
    }
    catch (Exception &e)
    {
        Application->MessageBox(
            (L"خطأ في إنشاء التقرير: " + e.Message).c_str(),
            L"خطأ",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonExportCSVClick(TObject *Sender)
{
    TSaveDialog *SaveDialog = new TSaveDialog(this);
    SaveDialog->Filter = "CSV Files (*.csv)|*.csv";
    SaveDialog->DefaultExt = "csv";
    SaveDialog->FileName = "report_" + FormatDateTime("yyyymmdd_hhnnss", Now()) + ".csv";
    
    if (SaveDialog->Execute())
    {
        try
        {
            MemoReport->Lines->SaveToFile(SaveDialog->FileName);
            Application->MessageBox(
                (L"تم حفظ التقرير في:\n" + SaveDialog->FileName).c_str(),
                L"نجح",
                MB_OK | MB_ICONINFORMATION
            );
        }
        catch (Exception &e)
        {
            Application->MessageBox(
                (L"خطأ في حفظ الملف: " + e.Message).c_str(),
                L"خطأ",
                MB_OK | MB_ICONERROR
            );
        }
    }
    
    delete SaveDialog;
}
//---------------------------------------------------------------------------

void __fastcall TDashboardForm::ButtonExportPDFClick(TObject *Sender)
{
    Application->MessageBox(
        L"ميزة تصدير PDF ستكون متاحة قريباً\nيمكنك حالياً استخدام تصدير CSV",
        L"قريباً",
        MB_OK | MB_ICONINFORMATION
    );
}
//---------------------------------------------------------------------------

