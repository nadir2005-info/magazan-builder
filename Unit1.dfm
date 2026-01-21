object Form1: TForm1
  Left = 0
  Top = 0
  BorderStyle = bsDialog
  Caption = 'Système de Gestion de Stock - Inventory System'
  ClientHeight = 600
  ClientWidth = 1000
  Color = 1184274
  BiDiMode = bdLeftToRight
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWhite
  Font.Height = -15
  Font.Name = 'Segoe UI'
  Font.Style = []
  ParentBiDiMode = False
  Position = poScreenCenter
  TextHeight = 20
  object PanelMain: TPanel
    Left = 0
    Top = 0
    Width = 1000
    Height = 600
    Align = alClient
    BevelOuter = bvNone
    TabOrder = 0
    object PanelLeft: TPanel
      Left = 0
      Top = 0
      Width = 400
      Height = 600
      Align = alLeft
      BevelOuter = bvNone
      ParentBackground = False
      Color = 1184274
      TabOrder = 0
      object ImageLogo: TImage
        Left = 100
        Top = 150
        Width = 200
        Height = 200
        Center = True
        Proportional = True
      end
      object LabelTitle: TLabel
        Left = 20
        Top = 380
        Width = 360
        Height = 37
        Alignment = taCenter
        AutoSize = False
        Caption = 'Gestion de Stock'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = clWhite
        Font.Height = -27
        Font.Name = 'Segoe UI'
        Font.Style = [fsBold]
        ParentFont = False
      end
      object LabelSubtitle: TLabel
        Left = 20
        Top = 425
        Width = 360
        Height = 20
        Alignment = taCenter
        AutoSize = False
        Caption = 'Inventory Management System'
        Font.Charset = DEFAULT_CHARSET
        Font.Color = 12632256
        Font.Height = -13
        Font.Name = 'Segoe UI'
        Font.Style = []
        ParentFont = False
      end
    end
    object PanelRight: TPanel
      Left = 400
      Top = 0
      Width = 600
      Height = 600
      Align = alClient
      BevelOuter = bvNone
      ParentBackground = False
      Color = 1973790
      TabOrder = 1
      object LabelUsername: TLabel
        Left = 100
        Top = 150
        Width = 111
        Height = 20
        Caption = 'Nom d'#39'utilisateur'
        Font.Color = clWhite
      end
      object LabelPassword: TLabel
        Left = 100
        Top = 240
        Width = 83
        Height = 20
        Caption = 'Mot de passe'
        Font.Color = clWhite
      end
      object LabelFooter: TLabel
        Left = 100
        Top = 520
        Width = 400
        Height = 17
        Alignment = taCenter
        AutoSize = False
        Caption = '...Connexion '#224' la base de donn'#233'es'
        Font.Color = 12632256
        Font.Height = -13
      end
      object PanelHeader: TPanel
        Left = 0
        Top = 0
        Width = 600
        Height = 120
        Align = alTop
        BevelOuter = bvNone
        ParentBackground = False
        Color = 1973790
        TabOrder = 0
        object LabelWelcome: TLabel
          Left = 0
          Top = 50
          Width = 600
          Height = 37
          Alignment = taCenter
          AutoSize = False
          Caption = 'Bienvenue'
          Font.Charset = DEFAULT_CHARSET
          Font.Color = clWhite
          Font.Height = -32
          Font.Name = 'Segoe UI'
          Font.Style = [fsBold]
          ParentFont = False
        end
      end
      object EditUsername: TEdit
        Left = 100
        Top = 175
        Width = 400
        Height = 35
        Color = 2829099
        Font.Color = clWhite
        TabOrder = 1
        Text = 'admin'
      end
      object EditPassword: TEdit
        Left = 100
        Top = 265
        Width = 400
        Height = 35
        Color = 2829099
        Font.Color = clWhite
        PasswordChar = '*'
        TabOrder = 2
        Text = 'admin123'
        OnKeyPress = EditPasswordKeyPress
      end
      object ButtonLogin: TButton
        Left = 100
        Top = 350
        Width = 400
        Height = 45
        Caption = 'Connexion'
        TabOrder = 3
        OnClick = ButtonLoginClick
      end
      object ButtonClear: TButton
        Left = 100
        Top = 410
        Width = 400
        Height = 45
        Caption = 'Effacer'
        TabOrder = 4
        OnClick = ButtonClearClick
      end
    end
  end
end
