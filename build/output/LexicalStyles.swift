//--------------------------------------------------------------------------------------------------
//   EDITOR SETTING VIEW
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

struct EditorSettingView : View {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  @State private var mUnused = false

  @AppStorage("FontForSource")
  private var mFont = CustomFont (nsFont: NSFont.monospacedSystemFont (ofSize: 13.0, weight: .regular))

  @AppStorage("LineHeightForSource")
  private var mLineHeight : Int = 12

  @AppStorage("ColorForSource")
  private var mDefaultColor : Color = .black

  @AppStorage("ColorForSource-keywordStyle")
  private var mColorFor_keywordStyle : Color = .black

  @AppStorage("BoldForSource-keywordStyle")
  private var mBoldFor_keywordStyle : Bool = false

  @AppStorage("BackColorForSource-keywordStyle")
  private var mBackColorFor_keywordStyle : Color = .white

  @AppStorage("ItalicForSource-keywordStyle")
  private var mItalicFor_keywordStyle : Bool = false

  @AppStorage("ColorForSource-instructionStyle")
  private var mColorFor_instructionStyle : Color = .black

  @AppStorage("BoldForSource-instructionStyle")
  private var mBoldFor_instructionStyle : Bool = false

  @AppStorage("BackColorForSource-instructionStyle")
  private var mBackColorFor_instructionStyle : Color = .white

  @AppStorage("ItalicForSource-instructionStyle")
  private var mItalicFor_instructionStyle : Bool = false

  @AppStorage("ColorForSource-delimitersStyle")
  private var mColorFor_delimitersStyle : Color = .black

  @AppStorage("BoldForSource-delimitersStyle")
  private var mBoldFor_delimitersStyle : Bool = false

  @AppStorage("BackColorForSource-delimitersStyle")
  private var mBackColorFor_delimitersStyle : Color = .white

  @AppStorage("ItalicForSource-delimitersStyle")
  private var mItalicFor_delimitersStyle : Bool = false

  @AppStorage("ColorForSource-integerStyle")
  private var mColorFor_integerStyle : Color = .black

  @AppStorage("BoldForSource-integerStyle")
  private var mBoldFor_integerStyle : Bool = false

  @AppStorage("BackColorForSource-integerStyle")
  private var mBackColorFor_integerStyle : Color = .white

  @AppStorage("ItalicForSource-integerStyle")
  private var mItalicFor_integerStyle : Bool = false

  @AppStorage("ColorForSource-characterStyle")
  private var mColorFor_characterStyle : Color = .black

  @AppStorage("BoldForSource-characterStyle")
  private var mBoldFor_characterStyle : Bool = false

  @AppStorage("BackColorForSource-characterStyle")
  private var mBackColorFor_characterStyle : Color = .white

  @AppStorage("ItalicForSource-characterStyle")
  private var mItalicFor_characterStyle : Bool = false

  @AppStorage("ColorForSource-stringStyle")
  private var mColorFor_stringStyle : Color = .black

  @AppStorage("BoldForSource-stringStyle")
  private var mBoldFor_stringStyle : Bool = false

  @AppStorage("BackColorForSource-stringStyle")
  private var mBackColorFor_stringStyle : Color = .white

  @AppStorage("ItalicForSource-stringStyle")
  private var mItalicFor_stringStyle : Bool = false

  @AppStorage("ColorForSource-commentStyle")
  private var mColorFor_commentStyle : Color = .black

  @AppStorage("BoldForSource-commentStyle")
  private var mBoldFor_commentStyle : Bool = false

  @AppStorage("BackColorForSource-commentStyle")
  private var mBackColorFor_commentStyle : Color = .white

  @AppStorage("ItalicForSource-commentStyle")
  private var mItalicFor_commentStyle : Bool = false

  @AppStorage("ColorForSource-labelStyle")
  private var mColorFor_labelStyle : Color = .black

  @AppStorage("BoldForSource-labelStyle")
  private var mBoldFor_labelStyle : Bool = false

  @AppStorage("BackColorForSource-labelStyle")
  private var mBackColorFor_labelStyle : Color = .white

  @AppStorage("ItalicForSource-labelStyle")
  private var mItalicFor_labelStyle : Bool = false

  @AppStorage("ColorForSource_lexical_error")
  private var mColorFor_lexical_error : Color = .red

  @AppStorage("BackColorForSource_lexical_error")
  private var mBackColorFor_lexical_error : Color = .white

  @AppStorage("BoldForSource_lexical_error")
  private var mBoldFor_lexical_error : Bool = false

  @AppStorage("ItalicForSource_lexical_error")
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
}

//--------------------------------------------------------------------------------------------------

func stylesDidChange (_ ioLexicalStyleSnapShot : inout LexicalStyleSnapShot) -> Bool {
  var didChange = false
  let ud = UserDefaults.standard
  if let s = ud.string (forKey: "FontForSource"), let v = CustomFont (rawValue: s) {
    if ioLexicalStyleSnapShot.mFont != v {
      ioLexicalStyleSnapShot.mFont = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "LineHeightForSource"), let v = Int (s) {
    if ioLexicalStyleSnapShot.mLineHeight != v {
      ioLexicalStyleSnapShot.mLineHeight = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mDefaultColor != v {
      ioLexicalStyleSnapShot.mDefaultColor = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-keywordStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_keywordStyle != v {
      ioLexicalStyleSnapShot.mColorFor_keywordStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-keywordStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_keywordStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_keywordStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-keywordStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-keywordStyle")
    if ioLexicalStyleSnapShot.mBoldFor_keywordStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_keywordStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-keywordStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-keywordStyle")
    if ioLexicalStyleSnapShot.mItalicFor_keywordStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_keywordStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-instructionStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_instructionStyle != v {
      ioLexicalStyleSnapShot.mColorFor_instructionStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-instructionStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_instructionStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_instructionStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-instructionStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-instructionStyle")
    if ioLexicalStyleSnapShot.mBoldFor_instructionStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_instructionStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-instructionStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-instructionStyle")
    if ioLexicalStyleSnapShot.mItalicFor_instructionStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_instructionStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-delimitersStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_delimitersStyle != v {
      ioLexicalStyleSnapShot.mColorFor_delimitersStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-delimitersStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_delimitersStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_delimitersStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-delimitersStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-delimitersStyle")
    if ioLexicalStyleSnapShot.mBoldFor_delimitersStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_delimitersStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-delimitersStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-delimitersStyle")
    if ioLexicalStyleSnapShot.mItalicFor_delimitersStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_delimitersStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-integerStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_integerStyle != v {
      ioLexicalStyleSnapShot.mColorFor_integerStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-integerStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_integerStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_integerStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-integerStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-integerStyle")
    if ioLexicalStyleSnapShot.mBoldFor_integerStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_integerStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-integerStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-integerStyle")
    if ioLexicalStyleSnapShot.mItalicFor_integerStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_integerStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-characterStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_characterStyle != v {
      ioLexicalStyleSnapShot.mColorFor_characterStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-characterStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_characterStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_characterStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-characterStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-characterStyle")
    if ioLexicalStyleSnapShot.mBoldFor_characterStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_characterStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-characterStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-characterStyle")
    if ioLexicalStyleSnapShot.mItalicFor_characterStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_characterStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-stringStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_stringStyle != v {
      ioLexicalStyleSnapShot.mColorFor_stringStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-stringStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_stringStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_stringStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-stringStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-stringStyle")
    if ioLexicalStyleSnapShot.mBoldFor_stringStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_stringStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-stringStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-stringStyle")
    if ioLexicalStyleSnapShot.mItalicFor_stringStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_stringStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-commentStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_commentStyle != v {
      ioLexicalStyleSnapShot.mColorFor_commentStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-commentStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_commentStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_commentStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-commentStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-commentStyle")
    if ioLexicalStyleSnapShot.mBoldFor_commentStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_commentStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-commentStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-commentStyle")
    if ioLexicalStyleSnapShot.mItalicFor_commentStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_commentStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "ColorForSource-labelStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_labelStyle != v {
      ioLexicalStyleSnapShot.mColorFor_labelStyle = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorForSource-labelStyle"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_labelStyle != v {
      ioLexicalStyleSnapShot.mBackColorFor_labelStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldForSource-labelStyle") != nil {
    let v = ud.bool (forKey: "BoldForSource-labelStyle")
    if ioLexicalStyleSnapShot.mBoldFor_labelStyle != v {
      ioLexicalStyleSnapShot.mBoldFor_labelStyle = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicForSource-labelStyle") != nil {
    let v = ud.bool (forKey: "ItalicForSource-labelStyle")
    if ioLexicalStyleSnapShot.mItalicFor_labelStyle != v {
      ioLexicalStyleSnapShot.mItalicFor_labelStyle = v
      didChange = true
    }
  }
    if let s = ud.string (forKey: "ColorFor_lexical_error"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mColorFor_lexical_error != v {
      ioLexicalStyleSnapShot.mColorFor_lexical_error = v
      didChange = true
    }
  }
  if let s = ud.string (forKey: "BackColorFor_lexical_error"), let v = Color (rawValue: s) {
    if ioLexicalStyleSnapShot.mBackColorFor_lexical_error != v {
      ioLexicalStyleSnapShot.mBackColorFor_lexical_error = v
      didChange = true
    }
  }
  if ud.string (forKey: "BoldFor_lexical_error") != nil {
    let v = ud.bool (forKey: "BoldFor_lexical_error")
    if ioLexicalStyleSnapShot.mBoldFor_lexical_error != v {
      ioLexicalStyleSnapShot.mBoldFor_lexical_error = v
      didChange = true
    }
  }
  if ud.string (forKey: "ItalicFor_lexical_error") != nil {
    let v = ud.bool (forKey: "ItalicFor_lexical_error")
    if ioLexicalStyleSnapShot.mItalicFor_lexical_error != v {
      ioLexicalStyleSnapShot.mItalicFor_lexical_error = v
      didChange = true
    }
  }
//--- Update mAttributeArray ?
  if didChange {
    let fontManager = NSFontManager.shared
    let boldFont = fontManager.convert (ioLexicalStyleSnapShot.mFont.nsFont, toHaveTrait: .boldFontMask)
    let italicFont = fontManager.convert (ioLexicalStyleSnapShot.mFont.nsFont, toHaveTrait: .italicFontMask)
    let boldItalicFont = fontManager.convert (boldFont, toHaveTrait: .italicFontMask)
    ioLexicalStyleSnapShot.mAttributeArray.removeAll (keepingCapacity: true)
    var attributes = [NSAttributedString.Key : Any] ()
  //--- Attributes for keywordStyle
    if ioLexicalStyleSnapShot.mColorFor_keywordStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_keywordStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_keywordStyle)
    if ioLexicalStyleSnapShot.mBoldFor_keywordStyle && ioLexicalStyleSnapShot.mItalicFor_keywordStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_keywordStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_keywordStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for instructionStyle
    if ioLexicalStyleSnapShot.mColorFor_instructionStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_instructionStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_instructionStyle)
    if ioLexicalStyleSnapShot.mBoldFor_instructionStyle && ioLexicalStyleSnapShot.mItalicFor_instructionStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_instructionStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_instructionStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for delimitersStyle
    if ioLexicalStyleSnapShot.mColorFor_delimitersStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_delimitersStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_delimitersStyle)
    if ioLexicalStyleSnapShot.mBoldFor_delimitersStyle && ioLexicalStyleSnapShot.mItalicFor_delimitersStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_delimitersStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_delimitersStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for integerStyle
    if ioLexicalStyleSnapShot.mColorFor_integerStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_integerStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_integerStyle)
    if ioLexicalStyleSnapShot.mBoldFor_integerStyle && ioLexicalStyleSnapShot.mItalicFor_integerStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_integerStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_integerStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for characterStyle
    if ioLexicalStyleSnapShot.mColorFor_characterStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_characterStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_characterStyle)
    if ioLexicalStyleSnapShot.mBoldFor_characterStyle && ioLexicalStyleSnapShot.mItalicFor_characterStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_characterStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_characterStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for stringStyle
    if ioLexicalStyleSnapShot.mColorFor_stringStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_stringStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_stringStyle)
    if ioLexicalStyleSnapShot.mBoldFor_stringStyle && ioLexicalStyleSnapShot.mItalicFor_stringStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_stringStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_stringStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for commentStyle
    if ioLexicalStyleSnapShot.mColorFor_commentStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_commentStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_commentStyle)
    if ioLexicalStyleSnapShot.mBoldFor_commentStyle && ioLexicalStyleSnapShot.mItalicFor_commentStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_commentStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_commentStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Attributes for labelStyle
    if ioLexicalStyleSnapShot.mColorFor_labelStyle != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_labelStyle)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_labelStyle)
    if ioLexicalStyleSnapShot.mBoldFor_labelStyle && ioLexicalStyleSnapShot.mItalicFor_labelStyle {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_labelStyle {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_labelStyle {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
    attributes.removeAll (keepingCapacity: true)
  //--- Lexical error
    if ioLexicalStyleSnapShot.mColorFor_lexical_error != ioLexicalStyleSnapShot.mDefaultColor {
      attributes [.foregroundColor] = NSColor (ioLexicalStyleSnapShot.mColorFor_lexical_error)
    }
    attributes [.backgroundColor] = NSColor (ioLexicalStyleSnapShot.mBackColorFor_lexical_error)
    if ioLexicalStyleSnapShot.mBoldFor_lexical_error && ioLexicalStyleSnapShot.mItalicFor_lexical_error {
      attributes [.font] = boldItalicFont
    }else if ioLexicalStyleSnapShot.mBoldFor_lexical_error {
      attributes [.font] = boldFont
    }else if ioLexicalStyleSnapShot.mItalicFor_lexical_error {
      attributes [.font] = italicFont
    }
    ioLexicalStyleSnapShot.mAttributeArray.append (attributes.isEmpty ? nil : attributes)
  }
//---
  return didChange
}

//--------------------------------------------------------------------------------------------------
