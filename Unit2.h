//---------------------------------------------------------------------------
// Dashboard Form Header - لوحة التحكم
//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Grids.hpp>
#include <Vcl.DBGrids.hpp>
#include <Data.DB.hpp>

#include <Data.Win.ADODB.hpp>
#include <Vcl.ComCtrls.hpp>
#include <FireDAC.Comp.Client.hpp>
#include <FireDAC.Comp.DataSet.hpp>
#include <FireDAC.DApt.hpp>
#include <FireDAC.DApt.Intf.hpp>
#include <FireDAC.DatS.hpp>
#include <FireDAC.Phys.hpp>
#include <FireDAC.Phys.Intf.hpp>
#include <FireDAC.Stan.Async.hpp>
#include <FireDAC.Stan.Def.hpp>
#include <FireDAC.Stan.Error.hpp>
#include <FireDAC.Stan.Intf.hpp>
#include <FireDAC.Stan.Option.hpp>
#include <FireDAC.Stan.Param.hpp>
#include <FireDAC.Stan.Pool.hpp>
#include <FireDAC.UI.Intf.hpp>
#include <FireDAC.VCLUI.Wait.hpp>
//---------------------------------------------------------------------------

class TDashboardForm : public TForm
{
__published:	// IDE-managed Components
    TPanel *PanelSidebar;
    TPanel *PanelMain;
    TPanel *PanelHeader;
    TLabel *LabelTitle;
    TButton *ButtonArticles;
    TButton *ButtonMovements;
    TButton *ButtonReports;
    TButton *ButtonLogout;
    TPageControl *PageControl1;
    TTabSheet *TabArticles;
    TTabSheet *TabMovements;
    TTabSheet *TabReports;
    
    // Articles Tab Components
    TPanel *PanelArticlesTop;
    TDBGrid *DBGridArticles;
    TButton *ButtonAddArticle;
    TButton *ButtonEditArticle;
    TButton *ButtonDeleteArticle;
    TButton *ButtonRefreshArticles;
    TEdit *EditSearchArticle;
    TLabel *LabelSearchArticle;
    
    // Article Input Components
    TPanel *PanelArticleInput;
    TLabel *LabelArticleName;
    TLabel *LabelArticleDesc;
    TLabel *LabelArticlePrice;
    TLabel *LabelArticleQty;
    TEdit *EditArticleName;
    TMemo *MemoArticleDesc;
    TEdit *EditArticlePrice;
    TEdit *EditArticleQty;
    TButton *ButtonSaveArticle;
    TButton *ButtonCancelArticle;
    
    // Movements Tab Components
    TPanel *PanelMovementsTop;
    TDBGrid *DBGridMovements;
    TButton *ButtonAddMovement;
    TButton *ButtonRefreshMovements;
    TComboBox *ComboFilterMovement;
    
    // Movement Input Components
    TPanel *PanelMovementInput;
    TLabel *LabelMovementArticle;
    TLabel *LabelMovementType;
    TLabel *LabelMovementQty;
    TComboBox *ComboArticles;
    TComboBox *ComboMovementType;
    TEdit *EditMovementQty;
    TButton *ButtonSaveMovement;
    TButton *ButtonCancelMovement;
    
    // Reports Tab Components
    TPanel *PanelReportsTop;
    TMemo *MemoReport;
    TButton *ButtonGenerateReport;
    TButton *ButtonExportCSV;
    TButton *ButtonExportPDF;
    TComboBox *ComboReportType;
    TLabel *LabelReportType;
    
    // Statistics Panels
    TPanel *PanelStats;
    TPanel *PanelStat1;
    TPanel *PanelStat2;
    TPanel *PanelStat3;
    TLabel *LabelStat1Title;
    TLabel *LabelStat1Value;
    TLabel *LabelStat2Title;
    TLabel *LabelStat2Value;
    TLabel *LabelStat3Title;
    TLabel *LabelStat3Value;
	TFDConnection *FDConnection1;
	TFDQuery *FDQuery1;
    
    void __fastcall FormCreate(TObject *Sender);
    void __fastcall FormClose(TObject *Sender, TCloseAction &Action);
    void __fastcall ButtonArticlesClick(TObject *Sender);
    void __fastcall ButtonMovementsClick(TObject *Sender);
    void __fastcall ButtonReportsClick(TObject *Sender);
    void __fastcall ButtonLogoutClick(TObject *Sender);
    
    // Articles Events
    void __fastcall ButtonAddArticleClick(TObject *Sender);
    void __fastcall ButtonEditArticleClick(TObject *Sender);
    void __fastcall ButtonDeleteArticleClick(TObject *Sender);
    void __fastcall ButtonRefreshArticlesClick(TObject *Sender);
    void __fastcall ButtonSaveArticleClick(TObject *Sender);
    void __fastcall ButtonCancelArticleClick(TObject *Sender);
    void __fastcall EditSearchArticleChange(TObject *Sender);
    
    // Movements Events
    void __fastcall ButtonAddMovementClick(TObject *Sender);
    void __fastcall ButtonRefreshMovementsClick(TObject *Sender);
    void __fastcall ButtonSaveMovementClick(TObject *Sender);
    void __fastcall ButtonCancelMovementClick(TObject *Sender);
    void __fastcall ComboFilterMovementChange(TObject *Sender);
    
    // Reports Events
    void __fastcall ButtonGenerateReportClick(TObject *Sender);
    void __fastcall ButtonExportCSVClick(TObject *Sender);
    void __fastcall ButtonExportPDFClick(TObject *Sender);
    
private:	// User declarations
    bool isEditMode;
    int currentArticleId;
    
    void __fastcall ConnectToDatabase();
    void __fastcall LoadArticles();
    void __fastcall LoadMovements();
    void __fastcall LoadArticlesCombo();
    void __fastcall UpdateStatistics();
    void __fastcall ClearArticleInputs();
    void __fastcall ClearMovementInputs();
    void __fastcall ShowArticleInput(bool show);
    void __fastcall ShowMovementInput(bool show);
    void __fastcall ApplyModernTheme();
    
public:		// User declarations
    __fastcall TDashboardForm(TComponent* Owner);
    
    // Database Components - Manually Managed
    TADOConnection *ADOConnection1;
    TADOQuery *QueryArticles;
    TADOQuery *QueryMovements;
    TADOQuery *QueryReports;
};
//---------------------------------------------------------------------------
extern PACKAGE TDashboardForm *DashboardForm;
//---------------------------------------------------------------------------
#endif
