object DashboardForm: TDashboardForm
  Left = 0
  Top = 0
  BiDiMode = bdLeftToRight
  Caption = 'Tableau de Bord - Syst'#195#168'me de Gestion de Stock'
  ClientHeight = 768
  ClientWidth = 1366
  Color = 1973790
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWhite
  Font.Height = -15
  Font.Name = 'Segoe UI'
  Font.Style = []
  ParentBiDiMode = False
  Position = poScreenCenter
  WindowState = wsMaximized
  OnClose = FormClose
  OnCreate = FormCreate
  TextHeight = 20
  object PanelSidebar: TPanel
    Left = 0
    Top = 0
    Width = 200
    Height = 768
    Align = alLeft
    BevelOuter = bvNone
    Color = 1184274
    ParentBackground = False
    TabOrder = 0
    ExplicitHeight = 751
    object ButtonArticles: TButton
      Left = 10
      Top = 120
      Width = 180
      Height = 45
      Caption = 'Articles'
      TabOrder = 0
      OnClick = ButtonArticlesClick
    end
    object ButtonMovements: TButton
      Left = 10
      Top = 175
      Width = 180
      Height = 45
      Caption = 'Mouvements'
      TabOrder = 1
      OnClick = ButtonMovementsClick
    end
    object ButtonReports: TButton
      Left = 10
      Top = 230
      Width = 180
      Height = 45
      Caption = 'Rapports'
      TabOrder = 2
      OnClick = ButtonReportsClick
    end
    object ButtonLogout: TButton
      Left = 10
      Top = 690
      Width = 180
      Height = 45
      Caption = 'Quitter'
      TabOrder = 3
      OnClick = ButtonLogoutClick
    end
  end
  object PanelMain: TPanel
    Left = 200
    Top = 0
    Width = 1166
    Height = 768
    Align = alClient
    BevelOuter = bvNone
    Color = 1973790
    ParentBackground = False
    TabOrder = 1
    ExplicitWidth = 1160
    ExplicitHeight = 751
    object PanelHeader: TPanel
      Left = 0
      Top = 0
      Width = 1166
      Height = 70
      Align = alTop
      BevelOuter = bvNone
      Color = 1579032
      ParentBackground = False
      TabOrder = 0
      ExplicitWidth = 1160
      object LabelTitle: TLabel
        Left = 30
        Top = 20
        Width = 168
        Height = 25
        Caption = 'TABLEAU DE BORD'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWhite
        Font.Height = -19
        Font.Name = 'Segoe UI'
        Font.Style = [fsBold]
        ParentFont = False
      end
    end
    object PanelStats: TPanel
      Left = 0
      Top = 70
      Width = 1166
      Height = 120
      Align = alTop
      BevelOuter = bvNone
      Color = 1973790
      ParentBackground = False
      TabOrder = 1
      ExplicitWidth = 1160
      object PanelStat1: TPanel
        Left = 30
        Top = 20
        Width = 340
        Height = 85
        BevelOuter = bvNone
        Color = 2829099
        ParentBackground = False
        TabOrder = 0
        object LabelStat1Title: TLabel
          Left = 20
          Top = 15
          Width = 86
          Height = 20
          Caption = 'Total Articles'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clSilver
          Font.Height = -15
          Font.Name = 'Segoe UI'
          Font.Style = []
          ParentFont = False
        end
        object LabelStat1Value: TLabel
          Left = 20
          Top = 38
          Width = 14
          Height = 32
          Caption = '0'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clWhite
          Font.Height = -24
          Font.Name = 'Segoe UI'
          Font.Style = [fsBold]
          ParentFont = False
        end
      end
      object PanelStat2: TPanel
        Left = 400
        Top = 20
        Width = 340
        Height = 85
        BevelOuter = bvNone
        Color = 2829099
        ParentBackground = False
        TabOrder = 1
        object LabelStat2Title: TLabel
          Left = 20
          Top = 15
          Width = 81
          Height = 20
          Caption = 'Valeur Stock'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clSilver
          Font.Height = -15
          Font.Name = 'Segoe UI'
          Font.Style = []
          ParentFont = False
        end
        object LabelStat2Value: TLabel
          Left = 20
          Top = 38
          Width = 14
          Height = 32
          Caption = '0'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clWhite
          Font.Height = -24
          Font.Name = 'Segoe UI'
          Font.Style = [fsBold]
          ParentFont = False
        end
      end
      object PanelStat3: TPanel
        Left = 770
        Top = 20
        Width = 340
        Height = 85
        BevelOuter = bvNone
        Color = 2829099
        ParentBackground = False
        TabOrder = 2
        object LabelStat3Title: TLabel
          Left = 20
          Top = 15
          Width = 85
          Height = 20
          Caption = 'Mouvements'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clSilver
          Font.Height = -15
          Font.Name = 'Segoe UI'
          Font.Style = []
          ParentFont = False
        end
        object LabelStat3Value: TLabel
          Left = 20
          Top = 38
          Width = 14
          Height = 32
          Caption = '0'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clWhite
          Font.Height = -24
          Font.Name = 'Segoe UI'
          Font.Style = [fsBold]
          ParentFont = False
        end
      end
    end
    object PageControl1: TPageControl
      Left = 0
      Top = 190
      Width = 1166
      Height = 578
      ActivePage = TabArticles
      Align = alClient
      Style = tsFlatButtons
      TabHeight = 1
      TabOrder = 2
      ExplicitWidth = 1160
      ExplicitHeight = 561
      object TabArticles: TTabSheet
        Caption = 'Articles'
        TabVisible = False
        object PanelArticlesTop: TPanel
          Left = 0
          Top = 0
          Width = 1158
          Height = 70
          Align = alTop
          BevelOuter = bvNone
          Color = 1973790
          ParentBackground = False
          TabOrder = 0
          ExplicitWidth = 1152
          object LabelSearchArticle: TLabel
            Left = 20
            Top = 10
            Width = 68
            Height = 20
            Caption = 'Recherche'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clSilver
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = []
            ParentFont = False
          end
          object EditSearchArticle: TEdit
            Left = 20
            Top = 30
            Width = 250
            Height = 28
            TabOrder = 0
            OnChange = EditSearchArticleChange
          end
          object ButtonAddArticle: TButton
            Left = 280
            Top = 28
            Width = 100
            Height = 30
            Caption = 'Ajouter'
            TabOrder = 1
            OnClick = ButtonAddArticleClick
          end
          object ButtonEditArticle: TButton
            Left = 390
            Top = 28
            Width = 100
            Height = 30
            Caption = 'Modifier'
            TabOrder = 2
            OnClick = ButtonEditArticleClick
          end
          object ButtonDeleteArticle: TButton
            Left = 500
            Top = 28
            Width = 100
            Height = 30
            Caption = 'Supprimer'
            TabOrder = 3
            OnClick = ButtonDeleteArticleClick
          end
          object ButtonRefreshArticles: TButton
            Left = 610
            Top = 28
            Width = 100
            Height = 30
            Caption = 'Actualiser'
            TabOrder = 4
            OnClick = ButtonRefreshArticlesClick
          end
        end
        object DBGridArticles: TDBGrid
          Left = 0
          Top = 70
          Width = 1158
          Height = 498
          Align = alClient
          TabOrder = 1
          TitleFont.Charset = DEFAULT_CHARSET
          TitleFont.Color = clWhite
          TitleFont.Height = -15
          TitleFont.Name = 'Segoe UI'
          TitleFont.Style = []
        end
        object PanelArticleInput: TPanel
          Left = 250
          Top = 50
          Width = 600
          Height = 420
          BevelOuter = bvNone
          Color = 2829099
          ParentBackground = False
          TabOrder = 2
          Visible = False
          object LabelArticleName: TLabel
            Left = 40
            Top = 30
            Width = 111
            Height = 20
            Caption = 'Nom de l'#39'article'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object LabelArticleDesc: TLabel
            Left = 40
            Top = 95
            Width = 80
            Height = 20
            Caption = 'Description'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object LabelArticlePrice: TLabel
            Left = 40
            Top = 230
            Width = 65
            Height = 20
            Caption = 'Prix (DA)'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object LabelArticleQty: TLabel
            Left = 320
            Top = 230
            Width = 61
            Height = 20
            Caption = 'Quantit'#233
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object EditArticleName: TEdit
            Left = 40
            Top = 55
            Width = 520
            Height = 28
            Color = 1579032
            TabOrder = 0
          end
          object MemoArticleDesc: TMemo
            Left = 40
            Top = 120
            Width = 520
            Height = 90
            Color = 1579032
            TabOrder = 1
          end
          object EditArticlePrice: TEdit
            Left = 40
            Top = 255
            Width = 240
            Height = 28
            Color = 1579032
            TabOrder = 2
          end
          object EditArticleQty: TEdit
            Left = 320
            Top = 255
            Width = 240
            Height = 28
            Color = 1579032
            TabOrder = 3
          end
          object ButtonSaveArticle: TButton
            Left = 40
            Top = 320
            Width = 240
            Height = 40
            Caption = 'Enregistrer'
            TabOrder = 4
            OnClick = ButtonSaveArticleClick
          end
          object ButtonCancelArticle: TButton
            Left = 320
            Top = 320
            Width = 240
            Height = 40
            Caption = 'Annuler'
            TabOrder = 5
            OnClick = ButtonCancelArticleClick
          end
        end
      end
      object TabMovements: TTabSheet
        Caption = 'Mouvements'
        ImageIndex = 1
        TabVisible = False
        object PanelMovementsTop: TPanel
          Left = 0
          Top = 0
          Width = 1158
          Height = 70
          Align = alTop
          BevelOuter = bvNone
          Color = 1973790
          ParentBackground = False
          TabOrder = 0
          object ComboFilterMovement: TComboBox
            Left = 20
            Top = 28
            Width = 200
            Height = 28
            TabOrder = 0
            OnChange = ComboFilterMovementChange
          end
          object ButtonAddMovement: TButton
            Left = 240
            Top = 28
            Width = 150
            Height = 30
            Caption = 'Nouveau Mouvement'
            TabOrder = 1
            OnClick = ButtonAddMovementClick
          end
          object ButtonRefreshMovements: TButton
            Left = 410
            Top = 28
            Width = 120
            Height = 30
            Caption = 'Actualiser'
            TabOrder = 2
            OnClick = ButtonRefreshMovementsClick
          end
        end
        object DBGridMovements: TDBGrid
          Left = 0
          Top = 70
          Width = 1158
          Height = 498
          Align = alClient
          TabOrder = 1
          TitleFont.Charset = DEFAULT_CHARSET
          TitleFont.Color = clWhite
          TitleFont.Height = -15
          TitleFont.Name = 'Segoe UI'
          TitleFont.Style = []
        end
        object PanelMovementInput: TPanel
          Left = 250
          Top = 80
          Width = 600
          Height = 320
          BevelOuter = bvNone
          Color = 2829099
          ParentBackground = False
          TabOrder = 2
          Visible = False
          object LabelMovementArticle: TLabel
            Left = 40
            Top = 30
            Width = 46
            Height = 20
            Caption = 'Article'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object LabelMovementType: TLabel
            Left = 40
            Top = 100
            Width = 120
            Height = 20
            Caption = 'Type d'#39'Op'#233'ration'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object LabelMovementQty: TLabel
            Left = 320
            Top = 100
            Width = 61
            Height = 20
            Caption = 'Quantit'#233
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object ComboArticles: TComboBox
            Left = 40
            Top = 55
            Width = 520
            Height = 28
            Color = 1579032
            TabOrder = 0
          end
          object ComboMovementType: TComboBox
            Left = 40
            Top = 125
            Width = 240
            Height = 28
            Color = 1579032
            TabOrder = 1
          end
          object EditMovementQty: TEdit
            Left = 320
            Top = 125
            Width = 240
            Height = 28
            Color = 1579032
            TabOrder = 2
          end
          object ButtonSaveMovement: TButton
            Left = 40
            Top = 210
            Width = 240
            Height = 40
            Caption = 'Enregistrer'
            TabOrder = 3
            OnClick = ButtonSaveMovementClick
          end
          object ButtonCancelMovement: TButton
            Left = 320
            Top = 210
            Width = 240
            Height = 40
            Caption = 'Annuler'
            TabOrder = 4
            OnClick = ButtonCancelMovementClick
          end
        end
      end
      object TabReports: TTabSheet
        Caption = 'Rapports'
        ImageIndex = 2
        TabVisible = False
        object PanelReportsTop: TPanel
          Left = 0
          Top = 0
          Width = 1158
          Height = 80
          Align = alTop
          BevelOuter = bvNone
          TabOrder = 0
          object LabelReportType: TLabel
            Left = 20
            Top = 10
            Width = 115
            Height = 20
            Caption = 'Type de Rapport'
            Font.Charset = DEFAULT_CHARSET
            Font.Color = clWhite
            Font.Height = -15
            Font.Name = 'Segoe UI'
            Font.Style = [fsBold]
            ParentFont = False
          end
          object ComboReportType: TComboBox
            Left = 20
            Top = 30
            Width = 250
            Height = 28
            Color = 1579032
            TabOrder = 0
          end
          object ButtonGenerateReport: TButton
            Left = 290
            Top = 28
            Width = 100
            Height = 30
            Caption = 'G'#233'n'#233'rer'
            TabOrder = 1
            OnClick = ButtonGenerateReportClick
          end
          object ButtonExportCSV: TButton
            Left = 400
            Top = 28
            Width = 100
            Height = 30
            Caption = 'CSV'
            TabOrder = 2
            OnClick = ButtonExportCSVClick
          end
          object ButtonExportPDF: TButton
            Left = 510
            Top = 28
            Width = 100
            Height = 30
            Caption = 'PDF'
            TabOrder = 3
            OnClick = ButtonExportPDFClick
          end
        end
        object MemoReport: TMemo
          Left = 0
          Top = 80
          Width = 1158
          Height = 488
          Align = alClient
          Font.Charset = ARABIC_CHARSET
          Font.Color = clWindowText
          Font.Height = -11
          Font.Name = 'Courier New'
          Font.Style = []
          ParentFont = False
          ScrollBars = ssBoth
          TabOrder = 1
        end
      end
    end
  end
  object FDConnection1: TFDConnection
    Left = 920
    Top = 32
  end
  object FDQuery1: TFDQuery
    Connection = FDConnection1
    Left = 784
    Top = 16
  end
end
