//---------------------------------------------------------------------------
// نظام إدارة المخزون - Inventory Management System
// Login Form Implementation
//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
#include "Unit2.h"  // Dashboard Form
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm1 *Form1;
//---------------------------------------------------------------------------

__fastcall TForm1::TForm1(TComponent* Owner)
    : TForm(Owner)
{
    // إنشاء مكونات الاتصال يدوياً لضمان عملها
    ADOConnection1 = new TADOConnection(this);
    ADOQuery1 = new TADOQuery(this);
    ADOQuery1->Connection = ADOConnection1;
}
//---------------------------------------------------------------------------

// الاتصال بقاعدة البيانات
void __fastcall TForm1::ConnectToDatabase()
{
    try
    {
        ADOConnection1->Connected = false;
        
        // تكوين سلسلة الاتصال (Connection String) لـ MySQL عبر ODBC
        // ملاحظة: يفترض هذا الكود وجود مشغل "MySQL ODBC 8.0 Unicode Driver"
        // إذا كان لديك إصدار مختلف، قم بتغيير الاسم في السلسلة أدناه
        ADOConnection1->ConnectionString = 
            "Driver={MySQL ODBC 8.0 Unicode Driver};"
            "Server=127.0.0.1;"
            "Port=3306;"
            "Database=stock_management;" // Corrected database name
            "User=root;"
            "Password=;"
            "Option=3;";

        ADOConnection1->LoginPrompt = false;
        ADOConnection1->Connected = true;
        
        LabelFooter->Caption = "✓ Connecté à la base de données (ADO)";
        LabelFooter->Font->Color = clGreen;
    }
    catch (Exception &e)
    {
        LabelFooter->Caption = "✗ Erreur de connexion: " + e.Message;
        LabelFooter->Font->Color = clRed;
        Application->MessageBox(
            L"Vérifiez l'installation de MySQL Connector/ODBC\net que le service MySQL est en cours d'exécution.",
            L"Erreur de connexion",
            MB_OK | MB_ICONERROR
        );
    }
}
//---------------------------------------------------------------------------

// التحقق من بيانات تسجيل الدخول
bool __fastcall TForm1::ValidateLogin(String username, String password)
{
    try
    {
        ADOQuery1->Close();
        ADOQuery1->SQL->Clear();
        // Corrected field names to match setup_database.sql
        ADOQuery1->SQL->Add("SELECT * FROM users WHERE username = :username AND password = :password");
        ADOQuery1->Parameters->ParamByName("username")->Value = username;
        ADOQuery1->Parameters->ParamByName("password")->Value = password;
        ADOQuery1->Open();
        
        return !ADOQuery1->Eof;
    }
    catch (Exception &e)
    {
        ShowMessage("Erreur de vérification: " + e.Message, true);
        return false;
    }
}
//---------------------------------------------------------------------------

// عرض رسالة
void __fastcall TForm1::ShowMessage(String message, bool isError)
{
    Application->MessageBox(
        message.c_str(),
        isError ? L"Erreur" : L"Succès",
        MB_OK | (isError ? MB_ICONERROR : MB_ICONINFORMATION)
    );
}
//---------------------------------------------------------------------------

// حدث إنشاء النموذج
void __fastcall TForm1::FormCreate(TObject *Sender)
{
    // تطبيق التصميم الحديث
    this->Color = (TColor)RGB(15, 23, 42);  // Dark blue background
    
    PanelMain->Color = (TColor)RGB(30, 41, 59);
    PanelMain->BevelOuter = bvNone;
    
    PanelLeft->Color = (TColor)RGB(99, 102, 241);  // Indigo gradient
    PanelLeft->BevelOuter = bvNone;
    
    PanelRight->Color = (TColor)RGB(30, 41, 59);
    PanelRight->BevelOuter = bvNone;
    
    PanelHeader->Color = (TColor)RGB(99, 102, 241);
    PanelHeader->BevelOuter = bvNone;
    
    // تنسيق العناوين
    LabelTitle->Font->Name = "Arial";
    LabelTitle->Font->Charset = DEFAULT_CHARSET;
    LabelTitle->Font->Size = 28;
    LabelTitle->Font->Style = TFontStyles() << fsBold;
    LabelTitle->Font->Color = clWhite;
    LabelTitle->Caption = "Système de Gestion de Stock";
    
    LabelSubtitle->Font->Name = "Arial";
    LabelSubtitle->Font->Charset = DEFAULT_CHARSET;
    LabelSubtitle->Font->Size = 12;
    LabelSubtitle->Font->Color = (TColor)RGB(203, 213, 225);
    LabelSubtitle->Caption = "Inventory Management System";
    
    LabelWelcome->Font->Name = "Arial";
    LabelWelcome->Font->Charset = DEFAULT_CHARSET;
    LabelWelcome->Font->Size = 24;
    LabelWelcome->Font->Style = TFontStyles() << fsBold;
    LabelWelcome->Font->Color = clWhite;
    LabelWelcome->Caption = "Bienvenue";
    
    // تنسيق التسميات
    LabelUsername->Font->Name = "Arial";
    LabelUsername->Font->Charset = DEFAULT_CHARSET;
    LabelUsername->Font->Size = 11;
    LabelUsername->Font->Color = (TColor)RGB(226, 232, 240);
    LabelUsername->Caption = "Nom d'utilisateur";
    
    LabelPassword->Font->Name = "Arial";
    LabelPassword->Font->Charset = DEFAULT_CHARSET;
    LabelPassword->Font->Size = 11;
    LabelPassword->Font->Color = (TColor)RGB(226, 232, 240);
    LabelPassword->Caption = "Mot de passe";
    
    // تنسيق حقول الإدخال
    EditUsername->Font->Name = "Arial";
    EditUsername->Font->Charset = DEFAULT_CHARSET;
    EditUsername->Font->Size = 11;
    EditUsername->Color = (TColor)RGB(51, 65, 85);
    EditUsername->Font->Color = clWhite;
    EditUsername->BorderStyle = bsNone;
    EditUsername->Height = 40;
    
    EditPassword->Font->Name = "Arial";
    EditPassword->Font->Charset = DEFAULT_CHARSET;
    EditPassword->Font->Size = 11;
    EditPassword->Color = (TColor)RGB(51, 65, 85);
    EditPassword->Font->Color = clWhite;
    EditPassword->BorderStyle = bsNone;
    EditPassword->PasswordChar = '*';
    EditPassword->Height = 40;
    
    // تنسيق الأزرار
    ButtonLogin->Font->Name = "Arial";
    ButtonLogin->Font->Charset = DEFAULT_CHARSET;
    ButtonLogin->Font->Size = 12;
    ButtonLogin->Font->Style = TFontStyles() << fsBold;
    ButtonLogin->Font->Color = clWhite;
    ButtonLogin->Caption = "Connexion";
    ButtonLogin->Height = 45;
    
    ButtonClear->Font->Name = "Arial";
    ButtonClear->Font->Charset = DEFAULT_CHARSET;
    ButtonClear->Font->Size = 11;
    ButtonClear->Font->Color = clWhite;
    ButtonClear->Caption = "Effacer";
    ButtonClear->Height = 45;
    
    // تنسيق التذييل
    LabelFooter->Font->Name = "Arial";
    LabelFooter->Font->Charset = DEFAULT_CHARSET;
    LabelFooter->Font->Size = 9;
    LabelFooter->Font->Color = (TColor)RGB(148, 163, 184);
    LabelFooter->Caption = "Connexion à la base de données...";
    
    // الاتصال بقاعدة البيانات (معطل حالياً)
    // ConnectToDatabase();
}
//---------------------------------------------------------------------------

// حدث النقر على زر تسجيل الدخول
void __fastcall TForm1::ButtonLoginClick(TObject *Sender)
{
    String username = EditUsername->Text.Trim();
    String password = EditPassword->Text.Trim();
    
    // التحقق من الحقول الفارغة
    if (username.IsEmpty() || password.IsEmpty())
    {
        ShowMessage("Veuillez entrer le nom d'utilisateur et le mot de passe", true);
        return;
    }
    
    // التحقق من بيانات الاعتماد (وضع تجريبي)
    if (true) // ValidateLogin(username, password)
    {
        ShowMessage("Connexion réussie!", false);
        
        // فتح لوحة التحكم
        try
        {
            TDashboardForm *DashboardForm = new TDashboardForm(this);
            DashboardForm->Show();
            this->Hide();
        }
        catch (Exception &e)
        {
            ShowMessage("Erreur d'ouverture du tableau de bord: " + e.Message, true);
        }
    }
    else
    {
        ShowMessage("Nom d'utilisateur ou mot de passe incorrect", true);
        EditPassword->Clear();
        EditPassword->SetFocus();
    }
}
//---------------------------------------------------------------------------

// حدث النقر على زر المسح
void __fastcall TForm1::ButtonClearClick(TObject *Sender)
{
    EditUsername->Clear();
    EditPassword->Clear();
    EditUsername->SetFocus();
}
//---------------------------------------------------------------------------

// حدث الضغط على مفتاح في حقل كلمة المرور
void __fastcall TForm1::EditPasswordKeyPress(TObject *Sender, System::WideChar &Key)
{
    if (Key == VK_RETURN)
    {
        ButtonLoginClick(Sender);
    }
}
//---------------------------------------------------------------------------
