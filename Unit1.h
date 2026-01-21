//---------------------------------------------------------------------------
// نظام إدارة المخزون - Inventory Management System
// Login Form Header
//---------------------------------------------------------------------------

#ifndef Unit1H
#define Unit1H
//---------------------------------------------------------------------------

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.pngimage.hpp>
#include <Data.DB.hpp>
#include <Data.DB.hpp>
#include <Data.Win.ADODB.hpp>
//---------------------------------------------------------------------------

class TForm1 : public TForm
{
__published:	// IDE-managed Components
    TPanel *PanelMain;
    TPanel *PanelLeft;
    TPanel *PanelRight;
    TLabel *LabelTitle;
    TLabel *LabelSubtitle;
    TLabel *LabelUsername;
    TLabel *LabelPassword;
    TEdit *EditUsername;
    TEdit *EditPassword;
    TButton *ButtonLogin;
    TButton *ButtonClear;
    TLabel *LabelFooter;
    TImage *ImageLogo;
    TPanel *PanelHeader;
    TLabel *LabelWelcome;
    
    void __fastcall ButtonLoginClick(TObject *Sender);
    void __fastcall ButtonClearClick(TObject *Sender);
    void __fastcall FormCreate(TObject *Sender);
    void __fastcall EditPasswordKeyPress(TObject *Sender, System::WideChar &Key);
    
private:	// User declarations
    void __fastcall ConnectToDatabase();
    bool __fastcall ValidateLogin(String username, String password);
    void __fastcall ShowMessage(String message, bool isError);
    
public:		// User declarations
    __fastcall TForm1(TComponent* Owner);
    TADOConnection *ADOConnection1;
    TADOQuery *ADOQuery1;
};
//---------------------------------------------------------------------------
extern PACKAGE TForm1 *Form1;
//---------------------------------------------------------------------------
#endif
