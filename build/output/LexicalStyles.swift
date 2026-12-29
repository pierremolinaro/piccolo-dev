//--------------------------------------------------------------------------------------------------
//   EDITOR SETTING VIEW
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

fileprivate let PREFS_FontForSource = "FontForSource"
fileprivate let PREFS_LineHeightForSource = "LineHeightForSource"
fileprivate let PREFS_ColorForSource = "ColorForSource"

fileprivate let PREFS_ColorForSource_keywordStyle = "ColorForSource-keywordStyle"
fileprivate let PREFS_BackColorForSource_keywordStyle = "BackColorForSource-keywordStyle"
fileprivate let PREFS_BoldForSource_keywordStyle = "BoldForSource-keywordStyle"
fileprivate let PREFS_ItalicForSource_keywordStyle = "ItalicForSource-keywordStyle"

fileprivate let PREFS_ColorForSource_instructionStyle = "ColorForSource-instructionStyle"
fileprivate let PREFS_BackColorForSource_instructionStyle = "BackColorForSource-instructionStyle"
fileprivate let PREFS_BoldForSource_instructionStyle = "BoldForSource-instructionStyle"
fileprivate let PREFS_ItalicForSource_instructionStyle = "ItalicForSource-instructionStyle"

fileprivate let PREFS_ColorForSource_delimitersStyle = "ColorForSource-delimitersStyle"
fileprivate let PREFS_BackColorForSource_delimitersStyle = "BackColorForSource-delimitersStyle"
fileprivate let PREFS_BoldForSource_delimitersStyle = "BoldForSource-delimitersStyle"
fileprivate let PREFS_ItalicForSource_delimitersStyle = "ItalicForSource-delimitersStyle"

fileprivate let PREFS_ColorForSource_integerStyle = "ColorForSource-integerStyle"
fileprivate let PREFS_BackColorForSource_integerStyle = "BackColorForSource-integerStyle"
fileprivate let PREFS_BoldForSource_integerStyle = "BoldForSource-integerStyle"
fileprivate let PREFS_ItalicForSource_integerStyle = "ItalicForSource-integerStyle"

fileprivate let PREFS_ColorForSource_characterStyle = "ColorForSource-characterStyle"
fileprivate let PREFS_BackColorForSource_characterStyle = "BackColorForSource-characterStyle"
fileprivate let PREFS_BoldForSource_characterStyle = "BoldForSource-characterStyle"
fileprivate let PREFS_ItalicForSource_characterStyle = "ItalicForSource-characterStyle"

fileprivate let PREFS_ColorForSource_stringStyle = "ColorForSource-stringStyle"
fileprivate let PREFS_BackColorForSource_stringStyle = "BackColorForSource-stringStyle"
fileprivate let PREFS_BoldForSource_stringStyle = "BoldForSource-stringStyle"
fileprivate let PREFS_ItalicForSource_stringStyle = "ItalicForSource-stringStyle"

fileprivate let PREFS_ColorForSource_commentStyle = "ColorForSource-commentStyle"
fileprivate let PREFS_BackColorForSource_commentStyle = "BackColorForSource-commentStyle"
fileprivate let PREFS_BoldForSource_commentStyle = "BoldForSource-commentStyle"
fileprivate let PREFS_ItalicForSource_commentStyle = "ItalicForSource-commentStyle"

fileprivate let PREFS_ColorForSource_labelStyle = "ColorForSource-labelStyle"
fileprivate let PREFS_BackColorForSource_labelStyle = "BackColorForSource-labelStyle"
fileprivate let PREFS_BoldForSource_labelStyle = "BoldForSource-labelStyle"
fileprivate let PREFS_ItalicForSource_labelStyle = "ItalicForSource-labelStyle"


fileprivate let PREFS_ColorForSource_lexical_error = "ColorForSource-lexical-error"
fileprivate let PREFS_BackColorForSource_lexical_error = "BackColorForSource-lexical-error"
fileprivate let PREFS_BoldForSource_lexical_error = "BoldForSource-lexical-error"
fileprivate let PREFS_ItalicForSource_lexical_error = "ItalicForSource-lexical-error"

//--------------------------------------------------------------------------------------------------

struct EditorSettingView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State private var mUnused = false

  @AppStorage(PREFS_FontForSource)
  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))

  @AppStorage(PREFS_LineHeightForSource)
  private var mLineHeight : Int = 12

  @AppStorage(PREFS_ColorForSource)
  private var mDefaultColor : Color = .black

  @AppStorage(PREFS_ColorForSource_keywordStyle)
  private var mColorFor_keywordStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_keywordStyle)
  private var mBoldFor_keywordStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_keywordStyle)
  private var mBackColorFor_keywordStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_keywordStyle)
  private var mItalicFor_keywordStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_instructionStyle)
  private var mColorFor_instructionStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_instructionStyle)
  private var mBoldFor_instructionStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_instructionStyle)
  private var mBackColorFor_instructionStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_instructionStyle)
  private var mItalicFor_instructionStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_delimitersStyle)
  private var mColorFor_delimitersStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_delimitersStyle)
  private var mBoldFor_delimitersStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_delimitersStyle)
  private var mBackColorFor_delimitersStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_delimitersStyle)
  private var mItalicFor_delimitersStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_integerStyle)
  private var mColorFor_integerStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_integerStyle)
  private var mBoldFor_integerStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_integerStyle)
  private var mBackColorFor_integerStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_integerStyle)
  private var mItalicFor_integerStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_characterStyle)
  private var mColorFor_characterStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_characterStyle)
  private var mBoldFor_characterStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_characterStyle)
  private var mBackColorFor_characterStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_characterStyle)
  private var mItalicFor_characterStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_stringStyle)
  private var mColorFor_stringStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_stringStyle)
  private var mBoldFor_stringStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_stringStyle)
  private var mBackColorFor_stringStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_stringStyle)
  private var mItalicFor_stringStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_commentStyle)
  private var mColorFor_commentStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_commentStyle)
  private var mBoldFor_commentStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_commentStyle)
  private var mBackColorFor_commentStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_commentStyle)
  private var mItalicFor_commentStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_labelStyle)
  private var mColorFor_labelStyle : Color = .black

  @AppStorage(PREFS_BoldForSource_labelStyle)
  private var mBoldFor_labelStyle : Bool = false

  @AppStorage(PREFS_BackColorForSource_labelStyle)
  private var mBackColorFor_labelStyle : Color = .white

  @AppStorage(PREFS_ItalicForSource_labelStyle)
  private var mItalicFor_labelStyle : Bool = false

  @AppStorage(PREFS_ColorForSource_lexical_error)
  private var mColorFor_lexical_error : Color = .red

  @AppStorage(PREFS_BackColorForSource_lexical_error)
  private var mBackColorFor_lexical_error : Color = .white

  @AppStorage(PREFS_BoldForSource_lexical_error)
  private var mBoldFor_lexical_error : Bool = false

  @AppStorage(PREFS_ItalicForSource_lexical_error)
  private var mItalicFor_lexical_error : Bool = false

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  var body : some View {
    Form {
      LabeledContent ("Font") { CustomFontPicker (fontBinding: self.$mFont) }
      Picker("Line Height", selection: self.$mLineHeight) {
        Text("1.0").tag(10)
        Text("1.1").tag(11)
        Text("1.2").tag(12)
        Text("1.5").tag(15)
        Text("1.7").tag(17)
        Text("2.0").tag(20)
      }.pickerStyle(.automatic)
      LabeledContent ("Default Color") {
        HStack {
          ColorPicker ("", selection: self.$mDefaultColor).labelsHidden ()
          Toggle ("Bold", isOn: self.$mUnused).hidden () // Hidden, unused
          Toggle ("Italic", isOn: self.$mUnused).hidden () // Hidden, unused
        }
      }
      LabeledContent ("Keywords:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_keywordStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_keywordStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_keywordStyle)
          ColorPicker ("", selection: self.$mBackColorFor_keywordStyle).labelsHidden ()
        }
      }
      LabeledContent ("Instructions:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_instructionStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_instructionStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_instructionStyle)
          ColorPicker ("", selection: self.$mBackColorFor_instructionStyle).labelsHidden ()
        }
      }
      LabeledContent ("Delimiters:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_delimitersStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_delimitersStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_delimitersStyle)
          ColorPicker ("", selection: self.$mBackColorFor_delimitersStyle).labelsHidden ()
        }
      }
      LabeledContent ("Integer Constants:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_integerStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_integerStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_integerStyle)
          ColorPicker ("", selection: self.$mBackColorFor_integerStyle).labelsHidden ()
        }
      }
      LabeledContent ("Character Constants:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_characterStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_characterStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_characterStyle)
          ColorPicker ("", selection: self.$mBackColorFor_characterStyle).labelsHidden ()
        }
      }
      LabeledContent ("String Constants:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_stringStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_stringStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_stringStyle)
          ColorPicker ("", selection: self.$mBackColorFor_stringStyle).labelsHidden ()
        }
      }
      LabeledContent ("Comments:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_commentStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_commentStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_commentStyle)
          ColorPicker ("", selection: self.$mBackColorFor_commentStyle).labelsHidden ()
        }
      }
      LabeledContent ("Labels:") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_labelStyle).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_labelStyle)
          Toggle ("Italic", isOn: self.$mItalicFor_labelStyle)
          ColorPicker ("", selection: self.$mBackColorFor_labelStyle).labelsHidden ()
        }
      }
      LabeledContent ("Lexical Error") {
        HStack {
          ColorPicker ("", selection: self.$mColorFor_lexical_error).labelsHidden ()
          Toggle ("Bold", isOn: self.$mBoldFor_lexical_error)
          Toggle ("Italic", isOn: self.$mItalicFor_lexical_error)
          ColorPicker ("", selection: self.$mBackColorFor_lexical_error).labelsHidden ()
        }
      }
    }.padding (20)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------

struct LexicalStyleSnapShot {
  fileprivate(set) var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))
  fileprivate(set) var mLineHeight : Int = 12
  fileprivate(set) var mDefaultColor : Color = .black
  fileprivate var mColorFor_keywordStyle : Color = .black
  fileprivate var mBackColorFor_keywordStyle : Color = .white
  fileprivate var mBoldFor_keywordStyle : Bool = false
  fileprivate var mItalicFor_keywordStyle : Bool = false
  fileprivate var mColorFor_instructionStyle : Color = .black
  fileprivate var mBackColorFor_instructionStyle : Color = .white
  fileprivate var mBoldFor_instructionStyle : Bool = false
  fileprivate var mItalicFor_instructionStyle : Bool = false
  fileprivate var mColorFor_delimitersStyle : Color = .black
  fileprivate var mBackColorFor_delimitersStyle : Color = .white
  fileprivate var mBoldFor_delimitersStyle : Bool = false
  fileprivate var mItalicFor_delimitersStyle : Bool = false
  fileprivate var mColorFor_integerStyle : Color = .black
  fileprivate var mBackColorFor_integerStyle : Color = .white
  fileprivate var mBoldFor_integerStyle : Bool = false
  fileprivate var mItalicFor_integerStyle : Bool = false
  fileprivate var mColorFor_characterStyle : Color = .black
  fileprivate var mBackColorFor_characterStyle : Color = .white
  fileprivate var mBoldFor_characterStyle : Bool = false
  fileprivate var mItalicFor_characterStyle : Bool = false
  fileprivate var mColorFor_stringStyle : Color = .black
  fileprivate var mBackColorFor_stringStyle : Color = .white
  fileprivate var mBoldFor_stringStyle : Bool = false
  fileprivate var mItalicFor_stringStyle : Bool = false
  fileprivate var mColorFor_commentStyle : Color = .black
  fileprivate var mBackColorFor_commentStyle : Color = .white
  fileprivate var mBoldFor_commentStyle : Bool = false
  fileprivate var mItalicFor_commentStyle : Bool = false
  fileprivate var mColorFor_labelStyle : Color = .black
  fileprivate var mBackColorFor_labelStyle : Color = .white
  fileprivate var mBoldFor_labelStyle : Bool = false
  fileprivate var mItalicFor_labelStyle : Bool = false
  fileprivate var mColorFor_lexical_error : Color = .red
  fileprivate var mBackColorFor_lexical_error : Color = .white
  fileprivate var mBoldFor_lexical_error : Bool = false
  fileprivate var mItalicFor_lexical_error : Bool = false
  fileprivate(set) var mAttributeArray = [[NSAttributedString.Key : Any]?] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  init () {
    _ = self.stylesDidChange ()
    self.buildAttributeArray ()
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  fileprivate mutating func buildAttributeArray () {
    let fontManager = NSFontManager.shared
    let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)
    let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)
    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
    self.mAttributeArray.removeAll (keepingCapacity: true)
    var attributes = [NSAttributedString.Key : Any] ()
  //--- Attributes for keywordStyle
    if self.mColorFor_keywordStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_keywordStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_keywordStyle)
    if self.mBoldFor_keywordStyle && self.mItalicFor_keywordStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_keywordStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_keywordStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for instructionStyle
    if self.mColorFor_instructionStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_instructionStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_instructionStyle)
    if self.mBoldFor_instructionStyle && self.mItalicFor_instructionStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_instructionStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_instructionStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for delimitersStyle
    if self.mColorFor_delimitersStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_delimitersStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_delimitersStyle)
    if self.mBoldFor_delimitersStyle && self.mItalicFor_delimitersStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_delimitersStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_delimitersStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for integerStyle
    if self.mColorFor_integerStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_integerStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_integerStyle)
    if self.mBoldFor_integerStyle && self.mItalicFor_integerStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_integerStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_integerStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for characterStyle
    if self.mColorFor_characterStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_characterStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_characterStyle)
    if self.mBoldFor_characterStyle && self.mItalicFor_characterStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_characterStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_characterStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for stringStyle
    if self.mColorFor_stringStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_stringStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_stringStyle)
    if self.mBoldFor_stringStyle && self.mItalicFor_stringStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_stringStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_stringStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for commentStyle
    if self.mColorFor_commentStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_commentStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_commentStyle)
    if self.mBoldFor_commentStyle && self.mItalicFor_commentStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_commentStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_commentStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for labelStyle
    if self.mColorFor_labelStyle != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_labelStyle)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_labelStyle)
    if self.mBoldFor_labelStyle && self.mItalicFor_labelStyle {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_labelStyle {
      attributes [.font] = boldFont
    }else if self.mItalicFor_labelStyle {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Lexical error
    if self.mColorFor_lexical_error != self.mDefaultColor {
      attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)
    }
    attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)
    if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {
      attributes [.font] = boldItalicFont
    }else if self.mBoldFor_lexical_error {
      attributes [.font] = boldFont
    }else if self.mItalicFor_lexical_error {
      attributes [.font] = italicFont
    }
    self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  mutating func stylesDidChange () -> Bool {
    var didChange = false
    let ud = UserDefaults.standard
    if let s = ud.string (forKey: PREFS_FontForSource), let v = CustomFont (rawValue: s) {
      if self.mFont != v {
        self.mFont = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_LineHeightForSource), let v = Int (s) {
      if self.mLineHeight != v {
        self.mLineHeight = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource), let v = Color (rawValue: s) {
      if self.mDefaultColor != v {
        self.mDefaultColor = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_keywordStyle), let v = Color (rawValue: s) {
      if self.mColorFor_keywordStyle != v {
        self.mColorFor_keywordStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_keywordStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_keywordStyle != v {
        self.mBackColorFor_keywordStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_keywordStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_keywordStyle)
      if self.mBoldFor_keywordStyle != v {
        self.mBoldFor_keywordStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_keywordStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_keywordStyle)
      if self.mItalicFor_keywordStyle != v {
        self.mItalicFor_keywordStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_instructionStyle), let v = Color (rawValue: s) {
      if self.mColorFor_instructionStyle != v {
        self.mColorFor_instructionStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_instructionStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_instructionStyle != v {
        self.mBackColorFor_instructionStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_instructionStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_instructionStyle)
      if self.mBoldFor_instructionStyle != v {
        self.mBoldFor_instructionStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_instructionStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_instructionStyle)
      if self.mItalicFor_instructionStyle != v {
        self.mItalicFor_instructionStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_delimitersStyle), let v = Color (rawValue: s) {
      if self.mColorFor_delimitersStyle != v {
        self.mColorFor_delimitersStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_delimitersStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_delimitersStyle != v {
        self.mBackColorFor_delimitersStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_delimitersStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_delimitersStyle)
      if self.mBoldFor_delimitersStyle != v {
        self.mBoldFor_delimitersStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_delimitersStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_delimitersStyle)
      if self.mItalicFor_delimitersStyle != v {
        self.mItalicFor_delimitersStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_integerStyle), let v = Color (rawValue: s) {
      if self.mColorFor_integerStyle != v {
        self.mColorFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_integerStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_integerStyle != v {
        self.mBackColorFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_integerStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_integerStyle)
      if self.mBoldFor_integerStyle != v {
        self.mBoldFor_integerStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_integerStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_integerStyle)
      if self.mItalicFor_integerStyle != v {
        self.mItalicFor_integerStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_characterStyle), let v = Color (rawValue: s) {
      if self.mColorFor_characterStyle != v {
        self.mColorFor_characterStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_characterStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_characterStyle != v {
        self.mBackColorFor_characterStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_characterStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_characterStyle)
      if self.mBoldFor_characterStyle != v {
        self.mBoldFor_characterStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_characterStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_characterStyle)
      if self.mItalicFor_characterStyle != v {
        self.mItalicFor_characterStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_stringStyle), let v = Color (rawValue: s) {
      if self.mColorFor_stringStyle != v {
        self.mColorFor_stringStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_stringStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_stringStyle != v {
        self.mBackColorFor_stringStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_stringStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_stringStyle)
      if self.mBoldFor_stringStyle != v {
        self.mBoldFor_stringStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_stringStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_stringStyle)
      if self.mItalicFor_stringStyle != v {
        self.mItalicFor_stringStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_commentStyle), let v = Color (rawValue: s) {
      if self.mColorFor_commentStyle != v {
        self.mColorFor_commentStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_commentStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_commentStyle != v {
        self.mBackColorFor_commentStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_commentStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_commentStyle)
      if self.mBoldFor_commentStyle != v {
        self.mBoldFor_commentStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_commentStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_commentStyle)
      if self.mItalicFor_commentStyle != v {
        self.mItalicFor_commentStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_ColorForSource_labelStyle), let v = Color (rawValue: s) {
      if self.mColorFor_labelStyle != v {
        self.mColorFor_labelStyle = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_labelStyle), let v = Color (rawValue: s) {
      if self.mBackColorFor_labelStyle != v {
        self.mBackColorFor_labelStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_labelStyle) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_labelStyle)
      if self.mBoldFor_labelStyle != v {
        self.mBoldFor_labelStyle = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_labelStyle) != nil {
      let v = ud.bool (forKey: PREFS_ItalicForSource_labelStyle)
      if self.mItalicFor_labelStyle != v {
        self.mItalicFor_labelStyle = v
        didChange = true
      }
    }
      if let s = ud.string (forKey: PREFS_ColorForSource_lexical_error), let v = Color (rawValue: s) {
      if self.mColorFor_lexical_error != v {
        self.mColorFor_lexical_error = v
        didChange = true
      }
    }
    if let s = ud.string (forKey: PREFS_BackColorForSource_lexical_error), let v = Color (rawValue: s) {
      if self.mBackColorFor_lexical_error != v {
        self.mBackColorFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_BoldForSource_lexical_error) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)
      if self.mBoldFor_lexical_error != v {
        self.mBoldFor_lexical_error = v
        didChange = true
      }
    }
    if ud.string (forKey: PREFS_ItalicForSource_lexical_error) != nil {
      let v = ud.bool (forKey: PREFS_BoldForSource_lexical_error)
      if self.mItalicFor_lexical_error != v {
        self.mItalicFor_lexical_error = v
        didChange = true
      }
    }
  //--- Update mAttributeArray ?
    if didChange {
      let fontManager = NSFontManager.shared
      let boldFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .boldFontMask)
      let italicFont = fontManager.convert (self.mFont.nsFont, toHaveTrait: .italicFontMask)
      let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
      self.mAttributeArray.removeAll (keepingCapacity: true)
      var attributes = [NSAttributedString.Key : Any] ()
    //--- Attributes for keywordStyle
      if self.mColorFor_keywordStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_keywordStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_keywordStyle)
      if self.mBoldFor_keywordStyle && self.mItalicFor_keywordStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_keywordStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_keywordStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for instructionStyle
      if self.mColorFor_instructionStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_instructionStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_instructionStyle)
      if self.mBoldFor_instructionStyle && self.mItalicFor_instructionStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_instructionStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_instructionStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for delimitersStyle
      if self.mColorFor_delimitersStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_delimitersStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_delimitersStyle)
      if self.mBoldFor_delimitersStyle && self.mItalicFor_delimitersStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_delimitersStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_delimitersStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for integerStyle
      if self.mColorFor_integerStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_integerStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_integerStyle)
      if self.mBoldFor_integerStyle && self.mItalicFor_integerStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_integerStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_integerStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for characterStyle
      if self.mColorFor_characterStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_characterStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_characterStyle)
      if self.mBoldFor_characterStyle && self.mItalicFor_characterStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_characterStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_characterStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for stringStyle
      if self.mColorFor_stringStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_stringStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_stringStyle)
      if self.mBoldFor_stringStyle && self.mItalicFor_stringStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_stringStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_stringStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for commentStyle
      if self.mColorFor_commentStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_commentStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_commentStyle)
      if self.mBoldFor_commentStyle && self.mItalicFor_commentStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_commentStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_commentStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Attributes for labelStyle
      if self.mColorFor_labelStyle != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_labelStyle)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_labelStyle)
      if self.mBoldFor_labelStyle && self.mItalicFor_labelStyle {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_labelStyle {
        attributes [.font] = boldFont
      }else if self.mItalicFor_labelStyle {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
      attributes.removeAll (keepingCapacity: true)
    //--- Lexical error
      if self.mColorFor_lexical_error != self.mDefaultColor {
        attributes [.foregroundColor] = NSColor (self.mColorFor_lexical_error)
      }
      attributes [.backgroundColor] = NSColor (self.mBackColorFor_lexical_error)
      if self.mBoldFor_lexical_error && self.mItalicFor_lexical_error {
        attributes [.font] = boldItalicFont
      }else if self.mBoldFor_lexical_error {
        attributes [.font] = boldFont
      }else if self.mItalicFor_lexical_error {
        attributes [.font] = italicFont
      }
      self.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    }
  //---
    return didChange
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
