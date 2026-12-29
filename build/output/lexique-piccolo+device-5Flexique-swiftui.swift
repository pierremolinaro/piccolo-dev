//--- START OF USER ZONE 1


//--- END OF USER ZONE 1
//--------------------------------------------------------------------------------------------------
//   LEXIQUE piccoloDevice_lexique
//--------------------------------------------------------------------------------------------------

import SwiftUI

//--------------------------------------------------------------------------------------------------

class ScannerFor_piccoloDevice_lexique : AbstractScanner {

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private let mDebug = false
  private let mVerboseDebug = false
  private var mTokenArray = [LexicalToken] ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final override func popUpDefinitionList () -> [[UInt16]] {
    return gPopUpData_piccoloDevice_lexique
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final override func lineComment () -> String? {
    return gLineComment_piccoloDevice_lexique
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func selectionRange (forProposedRange inProposedSelectionRange : NSRange,
                                granularity inGranularity : NSSelectionGranularity,
                                nsTextViewComputedRange inTextViewComputedRange : NSRange) -> NSRange {
    var result = inTextViewComputedRange
    switch inGranularity {
    case .selectByCharacter :
      ()
    case .selectByWord :
      var found = false
      var idx = 0
      while idx < self.mTokenArray.count, !found {
        let token = self.mTokenArray [idx]
        idx += 1
        let tokenRange = token.range
        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)
           && (tokenRange.location <= inProposedSelectionRange.location)
        if found, self.atomicSelectionFor (token: token.tokenCode) {
          result = tokenRange
        }
      }
    case .selectByParagraph :
      var found = false
      var idx = 0
      while idx < self.mTokenArray.count, !found {
        let token = self.mTokenArray [idx]
        idx += 1
        let tokenRange = token.range
        found = ((tokenRange.location + tokenRange.length) > inProposedSelectionRange.location)
           && (tokenRange.location <= inProposedSelectionRange.location)
        if found {
          result = tokenRange
        }
      }
    @unknown default:
      ()
    }
    return result
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //   Scanner
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  private var mLexicalAttribute_charValue : UInt32 = 0
  private var mLexicalAttribute_identifierString : String = ""
  private var mLexicalAttribute_tokenString : String = ""
  private var mLexicalAttribute_uint32value : UInt32 = 0

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func lexiqueIdentifier () -> String { "piccoloDevice_lexique" }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func terminalVocabularyCount () -> Int {
    return 33
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func styleIndexFor (token inTokenIndex : UInt16) -> UInt8 {
    let kTerminalSymbolStyles : [UInt8] = [
      0, // Default
      0, // 1 : piccoloDevice_lexique_1_identifier
      4, // 2 : piccoloDevice_lexique_1_integer
      6, // 3 : piccoloDevice_lexique_1_string
      7, // 4 : piccoloDevice_lexique_1_comment
      1, // 5 : piccoloDevice_lexique_1_controller
      1, // 6 : piccoloDevice_lexique_1_processor
      1, // 7 : piccoloDevice_lexique_1_romsize
      1, // 8 : piccoloDevice_lexique_1_eepromsize
      1, // 9 : piccoloDevice_lexique_1_bank
      1, // 10 : piccoloDevice_lexique_1_unusedregister
      1, // 11 : piccoloDevice_lexique_1_mirrorat
      1, // 12 : piccoloDevice_lexique_1_ram
      1, // 13 : piccoloDevice_lexique_1_register
      1, // 14 : piccoloDevice_lexique_1_at
      1, // 15 : piccoloDevice_lexique_1_to
      1, // 16 : piccoloDevice_lexique_1_configuration
      1, // 17 : piccoloDevice_lexique_1_width
      1, // 18 : piccoloDevice_lexique_1_description
      1, // 19 : piccoloDevice_lexique_1_mask
      1, // 20 : piccoloDevice_lexique_1_illegal
      1, // 21 : piccoloDevice_lexique_1_message
      1, // 22 : piccoloDevice_lexique_1_setting
      3, // 23 : piccoloDevice_lexique_1__3C_
      3, // 24 : piccoloDevice_lexique_1__3E_
      3, // 25 : piccoloDevice_lexique_1__2C_
      3, // 26 : piccoloDevice_lexique_1__2D_
      3, // 27 : piccoloDevice_lexique_1__2F_
      3, // 28 : piccoloDevice_lexique_1__3B_
      3, // 29 : piccoloDevice_lexique_1__3A_
      3, // 30 : piccoloDevice_lexique_1__5B_
      3, // 31 : piccoloDevice_lexique_1__5D_
      3, // 32 : piccoloDevice_lexique_1__7B_
      3, // 33 : piccoloDevice_lexique_1__7D_
      9 // 34 : piccoloDevice_lexique_2_ERROR
    ]
    return kTerminalSymbolStyles [Int (inTokenIndex)]
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func atomicSelectionFor (token inTokenIndex : UInt16) -> Bool {
    let kTerminalAtomicSelection : [Bool] = [
      false, // Default
      true, // 1 : piccoloDevice_lexique_1_identifier
      true, // 2 : piccoloDevice_lexique_1_integer
      true, // 3 : piccoloDevice_lexique_1_string
      true, // 4 : piccoloDevice_lexique_1_comment
      true, // 5 : piccoloDevice_lexique_1_controller
      true, // 6 : piccoloDevice_lexique_1_processor
      true, // 7 : piccoloDevice_lexique_1_romsize
      true, // 8 : piccoloDevice_lexique_1_eepromsize
      true, // 9 : piccoloDevice_lexique_1_bank
      true, // 10 : piccoloDevice_lexique_1_unusedregister
      true, // 11 : piccoloDevice_lexique_1_mirrorat
      true, // 12 : piccoloDevice_lexique_1_ram
      true, // 13 : piccoloDevice_lexique_1_register
      true, // 14 : piccoloDevice_lexique_1_at
      true, // 15 : piccoloDevice_lexique_1_to
      true, // 16 : piccoloDevice_lexique_1_configuration
      true, // 17 : piccoloDevice_lexique_1_width
      true, // 18 : piccoloDevice_lexique_1_description
      true, // 19 : piccoloDevice_lexique_1_mask
      true, // 20 : piccoloDevice_lexique_1_illegal
      true, // 21 : piccoloDevice_lexique_1_message
      true, // 22 : piccoloDevice_lexique_1_setting
      true, // 23 : piccoloDevice_lexique_1__3C_
      true, // 24 : piccoloDevice_lexique_1__3E_
      true, // 25 : piccoloDevice_lexique_1__2C_
      true, // 26 : piccoloDevice_lexique_1__2D_
      true, // 27 : piccoloDevice_lexique_1__2F_
      true, // 28 : piccoloDevice_lexique_1__3B_
      true, // 29 : piccoloDevice_lexique_1__3A_
      true, // 30 : piccoloDevice_lexique_1__5B_
      true, // 31 : piccoloDevice_lexique_1__5D_
      true, // 32 : piccoloDevice_lexique_1__7B_
      true, // 33 : piccoloDevice_lexique_1__7D_
      false // 34 : piccoloDevice_lexique_2_ERROR
    ]
    return kTerminalAtomicSelection [Int (inTokenIndex)]
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func indexingTitles () -> [String] {

    return []
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  final var mLexicalStyleSnapShot = LexicalStyleSnapShot ()

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func performLexicalColoringAfterUserDefaultChange (textStorage inTextStorage : NSTextStorage) {
    if self.mDebug { Swift.print ("performLexicalColoringAfterUserDefaultChange") }
    let start = Date ()
    if self.mLexicalStyleSnapShot.stylesDidChange () {
      let nsString = inTextStorage.string as NSString
      let fullRange = NSRange (location: 0, length: nsString.length)
    //---- Apply default attributes
      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate
      inTextStorage.delegate = nil // NSTextStorageDelegate
      inTextStorage.beginEditing ()
      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont
      inTextStorage.font = defaultFont
      let ps = NSMutableParagraphStyle ()
      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0
      let defaultAttributes : [NSAttributedString.Key : Any] = [
        .font: defaultFont,
        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),
        .paragraphStyle : ps
      ]
      inTextStorage.setAttributes (defaultAttributes, range: fullRange)
    //--- Apply styles
      for token in self.mTokenArray {
        let idx = Int (self.styleIndexFor (token: token.tokenCode))
        if idx > 0, idx < self.mLexicalStyleSnapShot.mAttributeArray.count, // §
           let attributes = self.mLexicalStyleSnapShot.mAttributeArray [idx - 1] {
          inTextStorage.addAttributes (attributes, range: token.range)
        }
      }
      inTextStorage.endEditing ()
      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate
    }
    if self.mDebug { Swift.print ("  done: \(Int (Date ().timeIntervalSince (start) * 1000.0)) ms") }
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  override func performLexicalAnalysisAndColoring (textStorage inTextStorage : NSTextStorage,
                                                   editedRange inEditedRange : NSRange,
                                                   changeInLength inDelta : Int,
                                                   popMenuItems ioPopupMenuItems : inout [IdentifiableAttributedString]) {
    if self.mDebug { Swift.print ("performLexicalAnalysisAndColoring \(inEditedRange), delta \(inDelta), \(self.mTokenArray.count) tokens") }
    let nsString = inTextStorage.string as NSString
  //---
    var savedTokenCount = 0
    var found = false
    while savedTokenCount < self.mTokenArray.count, !found {
      if self.mTokenArray [savedTokenCount].range.upperBound < inEditedRange.location {
        savedTokenCount += 1
      }else{
        found = true
      }
    }
    if self.mDebug { Swift.print ("  savedTokenCount \(savedTokenCount), currently \(self.mTokenArray.count) tokens") }
  //--- Eliminate tokens beyond end of source string
    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {
      if self.mVerboseDebug { Swift.print ("Remove last token \(lastToken.range), beyond end") }
      _ = self.mTokenArray.removeLast ()
    }
    if self.mDebug { Swift.print ("  Eliminate token beyond end: \(self.mTokenArray.count) tokens") }
  //--- Translater les tokens suivants
    var i = savedTokenCount + 1
    while i < self.mTokenArray.count {
      let token = self.mTokenArray [i]
      let newToken = LexicalToken (
        range: NSRange (location: token.range.location + inDelta, length: token.range.length),
        tokenCode: token.tokenCode
      )
      self.mTokenArray [i] = newToken
      i += 1
    }
  //--- Eliminate tokens beyond end of source string
    while let lastToken = self.mTokenArray.last, lastToken.range.upperBound > nsString.length {
      if self.mVerboseDebug { Swift.print ("Remove last token \(lastToken.range), beyond end") }
      _ = self.mTokenArray.removeLast ()
    }
    if self.mDebug { Swift.print ("  Eliminate token beyond end, after delta correction: \(self.mTokenArray.count) tokens") }
  //--- Perform lexical analysis
    let start = Date ()
    if savedTokenCount == 0 {
      self.resetScannerLocation (withString: nsString)
    }else{
      self.resetScanner (
        withString: nsString,
        location: self.mTokenArray [savedTokenCount-1].range.upperBound
      )
    }
    if self.mDebug { Swift.print ("  Scanning start location: \(self.currentLocation)") }
    var stop = false
    var insertionIndex = savedTokenCount
    while self.currentLocation < nsString.length, !stop {
      let token : LexicalToken = self.parseLexicalTokenForLexicalColoring ()
      if token.tokenCode > 0 { // For eliminating separators
        if self.mVerboseDebug { Swift.print ("  -> new token \(token.range) '\(nsString.substring (with: token.range))'") }
      //--- Eliminate previous tokens before new token location
        if insertionIndex < self.mTokenArray.count,
              self.mTokenArray [insertionIndex] == token,
              token.range.location > inEditedRange.upperBound {
          if self.mVerboseDebug { Swift.print ("    stop at \(insertionIndex)") }
          stop = true
        }else{
          while insertionIndex < self.mTokenArray.count,
                self.mTokenArray [insertionIndex].range.lowerBound <= token.range.location {
            if self.mVerboseDebug { Swift.print ("    remove token \(self.mTokenArray [insertionIndex].range) at \(insertionIndex)") }
            self.mTokenArray.remove (at: insertionIndex)
          }
          if insertionIndex == self.mTokenArray.count {
            if self.mVerboseDebug { Swift.print ("    append token \(token.range) at \(insertionIndex)") }
            self.mTokenArray.append (token)
            insertionIndex += 1
          }else{
            if self.mVerboseDebug {  Swift.print ("    insert token \(token.range) at \(insertionIndex)") }
            self.mTokenArray.insert (token, at: insertionIndex)
            insertionIndex += 1
          }
        }
      }
    }
    if self.mDebug { Swift.print ("  Lexical analysis time: \(Int (Date ().timeIntervalSince (start) * 1000.0)) ms") }
  //---- Apply default attributes
    let modificationStart = min (inEditedRange.location, (savedTokenCount == 0)
      ? 0
      : self.mTokenArray [savedTokenCount - 1].range.upperBound)
    let modificationEnd = max (inEditedRange.upperBound, (insertionIndex == self.mTokenArray.count)
       ? nsString.length
       : self.mTokenArray [insertionIndex].range.upperBound
    )
    if self.mDebug { Swift.print ("  Attributes will change from char index \(modificationStart) to \(modificationEnd)") }
    let start2 = Date ()
    if modificationStart < modificationEnd {
      let modifiedRange = NSRange (location: modificationStart, length: modificationEnd - modificationStart)
      let tsDelegate : (any NSTextStorageDelegate)? = inTextStorage.delegate
      inTextStorage.delegate = nil // NSTextStorageDelegate
      inTextStorage.beginEditing ()
      let defaultFont = self.mLexicalStyleSnapShot.mFont.nsFont
      let ps = NSMutableParagraphStyle ()
      ps.lineHeightMultiple = CGFloat (self.mLexicalStyleSnapShot.mLineHeight) / 10.0
      let defaultAttributes : [NSAttributedString.Key : Any] = [
        .font: defaultFont,
        .foregroundColor: NSColor (self.mLexicalStyleSnapShot.mDefaultColor),
        .paragraphStyle : ps
      ]
      if self.mVerboseDebug { Swift.print ("Apply default attributes \(modifiedRange)") }
      inTextStorage.setAttributes (defaultAttributes, range: modifiedRange)
    //--- Apply styles
      var idx = 0
      stop = false
      while idx < self.mTokenArray.count, !stop { // Apply token styles
        let token = self.mTokenArray [idx]
        idx += 1
        if token.range.lowerBound >= modifiedRange.upperBound {
          stop = true
        }else if token.range.upperBound > modifiedRange.lowerBound {
          let styleIndex = Int (self.styleIndexFor (token: token.tokenCode))
          if styleIndex > 0, styleIndex < self.mLexicalStyleSnapShot.mAttributeArray.count, // §
             let attributes = self.mLexicalStyleSnapShot.mAttributeArray [styleIndex - 1] {
            inTextStorage.addAttributes (attributes, range: token.range)
          }
        }
      }
      inTextStorage.endEditing ()
      inTextStorage.delegate = tsDelegate // NSTextStorageDelegate
    }
    if self.mDebug { Swift.print ("  Adding attributes: \(Int (Date ().timeIntervalSince (start2) * 1000.0)) ms") }
    ioPopupMenuItems = self.updateEntryPopUpButtons (self.mTokenArray)
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -
  //   Lexical analysis
  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

  func parseLexicalTokenForLexicalColoring () -> LexicalToken {
    var loop = true
    var scanningOk = true
    self.mLexicalAttribute_charValue = 0
    self.mLexicalAttribute_identifierString = ""
    self.mLexicalAttribute_tokenString = ""
    self.mLexicalAttribute_uint32value = 0
    var tokenCode : UInt16 = 0
    let startLocation = self.currentLocation
    if scanningOk && (self.testForInput (fromChar: 97, toChar:122) || self.testForInput (fromChar: 65, toChar:90)) {
      while (loop && scanningOk) {
        self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_identifierString, self.function_toLower (self.previousChar))
        self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
        if scanningOk && (self.testForInput (fromChar: 97, toChar:122) || self.testForInput (fromChar: 65, toChar:90) || self.testForInputChar (95) || self.testForInput (fromChar: 48, toChar:57)) {
        }else{
          loop = false
        }
      }
      loop = true
      if (tokenCode == 0) {
        tokenCode = search_into_piccoloDevice_5F_lexique_controlKeyWordList (mLexicalAttribute_identifierString) ;
      }
      if tokenCode == 0 {
        tokenCode = piccoloDevice_lexique_1_identifier ;
      }
    }else if scanningOk && (self.testForInputString ("0x", advance: true)) {
      while (loop && scanningOk) {
        if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
          self.routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
        }else if scanningOk && (self.testForInput (fromChar: 97, toChar:102)) {
          self.routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
        }else if scanningOk && (self.testForInput (fromChar: 65, toChar:70)) {
          self.routine_enterHexDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
        }else if scanningOk && (self.testForInputChar (95)) {
        }else{
          loop = false
        }
      }
      loop = true
      tokenCode = piccoloDevice_lexique_1_integer
    }else if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
      self.routine_enterDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
      while (loop && scanningOk) {
        if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
          self.routine_enterDigitIntoU32 (&scanningOk, self.previousChar, &self.mLexicalAttribute_uint32value)
        }else if scanningOk && (self.testForInputChar (95)) {
        }else{
          loop = false
        }
      }
      loop = true
      tokenCode = piccoloDevice_lexique_1_integer
    }else if scanningOk && self.testForInputString ("}", advance: true) {
      tokenCode = piccoloDevice_lexique_1__7D_
    }else if scanningOk && self.testForInputString ("{", advance: true) {
      tokenCode = piccoloDevice_lexique_1__7B_
    }else if scanningOk && self.testForInputString ("]", advance: true) {
      tokenCode = piccoloDevice_lexique_1__5D_
    }else if scanningOk && self.testForInputString ("[", advance: true) {
      tokenCode = piccoloDevice_lexique_1__5B_
    }else if scanningOk && self.testForInputString (">", advance: true) {
      tokenCode = piccoloDevice_lexique_1__3E_
    }else if scanningOk && self.testForInputString ("<", advance: true) {
      tokenCode = piccoloDevice_lexique_1__3C_
    }else if scanningOk && self.testForInputString (";", advance: true) {
      tokenCode = piccoloDevice_lexique_1__3B_
    }else if scanningOk && self.testForInputString (":", advance: true) {
      tokenCode = piccoloDevice_lexique_1__3A_
    }else if scanningOk && self.testForInputString ("/", advance: true) {
      tokenCode = piccoloDevice_lexique_1__2F_
    }else if scanningOk && self.testForInputString ("-", advance: true) {
      tokenCode = piccoloDevice_lexique_1__2D_
    }else if scanningOk && self.testForInputString (",", advance: true) {
      tokenCode = piccoloDevice_lexique_1__2C_
    }else if scanningOk && (self.testForInputChar (34)) {
      while (loop && scanningOk) {
        if scanningOk && (self.testForInputChar (92)) {
          if scanningOk && (self.testForInputChar (102)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 12)
          }else if scanningOk && (self.testForInputChar (110)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 10)
          }else if scanningOk && (self.testForInputChar (114)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 13)
          }else if scanningOk && (self.testForInputChar (116)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 9)
          }else if scanningOk && (self.testForInputChar (118)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 11)
          }else if scanningOk && (self.testForInputChar (92)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 92)
          }else if scanningOk && (self.testForInputChar (48)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 0)
          }else if scanningOk && (self.testForInputChar (34)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 34)
          }else if scanningOk && (self.testForInputChar (39)) {
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, 39)
          }else if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
            while (loop && scanningOk) {
              self.routine_enterHexDigitIntoASCIIcharacter (&scanningOk, &self.mLexicalAttribute_charValue, self.previousChar)
              if scanningOk && (self.testForInput (fromChar: 48, toChar:57)) {
              }else{
                loop = false
              }
            }
            loop = true
            self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, mLexicalAttribute_charValue)
          }else{
            scanningOk = false
          }
        }else if scanningOk && (self.testForInputChar (32) || self.testForInputChar (33) || self.testForInput (fromChar: 35, toChar:126)) {
          self.routine_enterCharacterIntoString (&scanningOk, &self.mLexicalAttribute_tokenString, self.previousChar)
        }else{
          loop = false
        }
      }
      loop = true
      if scanningOk && (self.testForInputChar (34)) {
        tokenCode = piccoloDevice_lexique_1_string
      }else{
        scanningOk = false
      }
    }else if scanningOk && (self.testForInputChar (35)) {
      while (loop && scanningOk) {
        if scanningOk && (self.testForInput (fromChar: 1, toChar:9) || self.testForInputChar (11) || self.testForInputChar (12) || self.testForInput (fromChar: 14, toChar:65533)) {
        }else{
          loop = false
        }
      }
      loop = true
      tokenCode = piccoloDevice_lexique_1_comment
    }else if scanningOk && (self.testForInput (fromChar: 1, toChar:32)) {
    }else if self.testForInputChar (0) { // End of source text ?
      tokenCode = piccoloDevice_lexique_1_ ; // Empty string code
    }else{ // Unknown input character
       self.advance () // ... go throught unknown character §
    }
    return LexicalToken (
      range: NSRange (location: startLocation, length: self.currentLocation - startLocation),
      tokenCode: tokenCode
    )
  }

  // - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - -

}

//--------------------------------------------------------------------------------------------------
//             Key words table 'controlKeyWordList'
//--------------------------------------------------------------------------------------------------

fileprivate let kDictionary_piccoloDevice_5F_lexique_controlKeyWordList : [String : UInt16] = [
  "at" : piccoloDevice_lexique_1_at,
  "to" : piccoloDevice_lexique_1_to,
  "ram" : piccoloDevice_lexique_1_ram,
  "bank" : piccoloDevice_lexique_1_bank,
  "mask" : piccoloDevice_lexique_1_mask,
  "width" : piccoloDevice_lexique_1_width,
  "illegal" : piccoloDevice_lexique_1_illegal,
  "message" : piccoloDevice_lexique_1_message,
  "romsize" : piccoloDevice_lexique_1_romsize,
  "setting" : piccoloDevice_lexique_1_setting,
  "mirrorat" : piccoloDevice_lexique_1_mirrorat,
  "register" : piccoloDevice_lexique_1_register,
  "processor" : piccoloDevice_lexique_1_processor,
  "controller" : piccoloDevice_lexique_1_controller,
  "eepromsize" : piccoloDevice_lexique_1_eepromsize,
  "description" : piccoloDevice_lexique_1_description,
  "configuration" : piccoloDevice_lexique_1_configuration,
  "unusedregister" : piccoloDevice_lexique_1_unusedregister
]

fileprivate func search_into_piccoloDevice_5F_lexique_controlKeyWordList (_ inSearchedString : String) -> UInt16 {
  return kDictionary_piccoloDevice_5F_lexique_controlKeyWordList [inSearchedString, default: piccoloDevice_lexique_1_]
}



//--------------------------------------------------------------------------------------------------
//         T E R M I N A L    S Y M B O L    E N U M E R A T I O N
//--------------------------------------------------------------------------------------------------

let piccoloDevice_lexique_1_ : UInt16 = 0
let piccoloDevice_lexique_1_identifier : UInt16 = 1
let piccoloDevice_lexique_1_integer : UInt16 = 2
let piccoloDevice_lexique_1_string : UInt16 = 3
let piccoloDevice_lexique_1_comment : UInt16 = 4
let piccoloDevice_lexique_1_controller : UInt16 = 5
let piccoloDevice_lexique_1_processor : UInt16 = 6
let piccoloDevice_lexique_1_romsize : UInt16 = 7
let piccoloDevice_lexique_1_eepromsize : UInt16 = 8
let piccoloDevice_lexique_1_bank : UInt16 = 9
let piccoloDevice_lexique_1_unusedregister : UInt16 = 10
let piccoloDevice_lexique_1_mirrorat : UInt16 = 11
let piccoloDevice_lexique_1_ram : UInt16 = 12
let piccoloDevice_lexique_1_register : UInt16 = 13
let piccoloDevice_lexique_1_at : UInt16 = 14
let piccoloDevice_lexique_1_to : UInt16 = 15
let piccoloDevice_lexique_1_configuration : UInt16 = 16
let piccoloDevice_lexique_1_width : UInt16 = 17
let piccoloDevice_lexique_1_description : UInt16 = 18
let piccoloDevice_lexique_1_mask : UInt16 = 19
let piccoloDevice_lexique_1_illegal : UInt16 = 20
let piccoloDevice_lexique_1_message : UInt16 = 21
let piccoloDevice_lexique_1_setting : UInt16 = 22
let piccoloDevice_lexique_1__3C_ : UInt16 = 23
let piccoloDevice_lexique_1__3E_ : UInt16 = 24
let piccoloDevice_lexique_1__2C_ : UInt16 = 25
let piccoloDevice_lexique_1__2D_ : UInt16 = 26
let piccoloDevice_lexique_1__2F_ : UInt16 = 27
let piccoloDevice_lexique_1__3B_ : UInt16 = 28
let piccoloDevice_lexique_1__3A_ : UInt16 = 29
let piccoloDevice_lexique_1__5B_ : UInt16 = 30
let piccoloDevice_lexique_1__5D_ : UInt16 = 31
let piccoloDevice_lexique_1__7B_ : UInt16 = 32
let piccoloDevice_lexique_1__7D_ : UInt16 = 33
let piccoloDevice_lexique_2_ERROR : UInt16 = 34

//--------------------------------------------------------------------------------------------------

//--- START OF USER ZONE 2


//--- END OF USER ZONE 2


