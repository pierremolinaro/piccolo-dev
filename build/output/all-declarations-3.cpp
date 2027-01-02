#include "all-declarations-3.h"
//--------------------------------------------------------------------------------------------------
//  Map type NeededConversionForClusterOrder
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder::GGS_NeededConversionForClusterOrder (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder::~ GGS_NeededConversionForClusterOrder (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder::GGS_NeededConversionForClusterOrder (const GGS_NeededConversionForClusterOrder & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder & GGS_NeededConversionForClusterOrder::operator = (const GGS_NeededConversionForClusterOrder & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder GGS_NeededConversionForClusterOrder::init (LOCATION_ARGS) {
  GGS_NeededConversionForClusterOrder result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_NeededConversionForClusterOrder::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_NeededConversionForClusterOrder::getter_contains (const GGS_String & inKey
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_NeededConversionForClusterOrder::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_NeededConversionForClusterOrder::getter_locationForKey (const GGS_String & inKey,
                                                                         Compiler * inCompiler
                                                                         COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_NeededConversionForClusterOrder::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_NeededConversionForClusterOrder::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_NeededConversionForClusterOrder_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::performInsert (const GGS_NeededConversionForClusterOrder_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_NeededConversionForClusterOrder_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element>
GGS_NeededConversionForClusterOrder::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_NeededConversionForClusterOrder::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element>>
GGS_NeededConversionForClusterOrder::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_NeededConversionForClusterOrder::getter_keySet (Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element_3F_ GGS_NeededConversionForClusterOrder::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_NeededConversionForClusterOrder_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_NeededConversionForClusterOrder_5F_element_3F_::init_nil () ;
    }else{
      GGS_NeededConversionForClusterOrder_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mConversions = info->mProperty_mConversions ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::setter_insertKey (GGS_LocatedString inLKey,
                                                            GGS_U_33__32_ inArgument0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  const GGS_NeededConversionForClusterOrder_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the '%K' key is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::method_searchKey (GGS_LocatedString inLKey,
                                                            GGS_U_33__32_ & outArgument0,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_NeededConversionForClusterOrder_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the '%K' key is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mConversions ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_NeededConversionForClusterOrder::setter_setMConversionsForKey (GGS_U_33__32_ inValue,
                                                                        GGS_String inKey,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_NeededConversionForClusterOrder_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mConversions = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for NeededConversionForClusterOrder
//--------------------------------------------------------------------------------------------------

DownEnumerator_NeededConversionForClusterOrder::DownEnumerator_NeededConversionForClusterOrder (const GGS_NeededConversionForClusterOrder & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element DownEnumerator_NeededConversionForClusterOrder::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_NeededConversionForClusterOrder::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ DownEnumerator_NeededConversionForClusterOrder::current_mConversions (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mConversions ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for NeededConversionForClusterOrder
//--------------------------------------------------------------------------------------------------

UpEnumerator_NeededConversionForClusterOrder::UpEnumerator_NeededConversionForClusterOrder (const GGS_NeededConversionForClusterOrder & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_NeededConversionForClusterOrder_5F_element UpEnumerator_NeededConversionForClusterOrder::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_NeededConversionForClusterOrder::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ UpEnumerator_NeededConversionForClusterOrder::current_mConversions (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mConversions ;
}



//--------------------------------------------------------------------------------------------------
//   Extension func Ipic18SequentialInstruction.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Ipic_31__38_SequentialInstruction::getter_instructionSize (Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ callExtensionGetter_instructionSize (const cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                   Compiler * inCompiler
                                                   COMMA_LOCATION_ARGS) {
  GGS_U_33__32_ result ;
  if (nullptr != inObject) {
    result = inObject->getter_instructionSize (inCompiler COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------
//   Extension proc Ipic18SequentialInstruction.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_Ipic_31__38_SequentialInstruction::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                                const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                                                const GGS_SymbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioConversionCount */,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                GGS_Ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                Compiler * /* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Ipic_31__38_SequentialInstruction temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
}

//--------------------------------------------------------------------------------------------------

void callExtensionMethod_performInstructionRelativeBranchResolution (cPtr_Ipic_31__38_SequentialInstruction * inObject,
                                                                     const GGS_U_33__32_ constin__5F_inAddress,
                                                                     const GGS_String constin__5F_inBlockLabel,
                                                                     const GGS_SymbolTableForRelativesResolution constin__5F_inSymbolTable,
                                                                     GGS_U_33__32_ & io__5F_ioConversionCount,
                                                                     GGS_String & io__5F_ioListFileContents,
                                                                     GGS_Ipic_31__38_SequentialInstruction & out_outModifiedInstruction,
                                                                     Compiler * inCompiler
                                                                     COMMA_LOCATION_ARGS) {
  out_outModifiedInstruction.drop () ;
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Ipic_31__38_SequentialInstruction) ;
    inObject->method_performInstructionRelativeBranchResolution (constin__5F_inAddress, constin__5F_inBlockLabel, constin__5F_inSymbolTable, io__5F_ioConversionCount, io__5F_ioListFileContents, out_outModifiedInstruction, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Extension Getter Pic18InstructionWithNoOperandKind.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_Pic_31__38_InstructionWithNoOperandKind & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Pic_31__38_InstructionWithNoOperandKind temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::invalid:
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_clrwdt:
    {
      result = GGS_String ("CLRWDT") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_daw:
    {
      result = GGS_String ("DAW") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_nop:
    {
      result = GGS_String ("NOP") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_pop:
    {
      result = GGS_String ("POP") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_push:
    {
      result = GGS_String ("PUSH") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_reset:
    {
      result = GGS_String ("RESET") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_sleep:
    {
      result = GGS_String ("SLEEP") ;
    }
    break ;
  }
//---
  return result ;
}



//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_body_i0_ (GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument_interruptDefinitionList,
                                                                         GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument_routineDefinitionList,
                                                                         GGS__5B_Pic_31__38_MacroDefinition_5D_ & ioArgument_ioMacroDefinitionList,
                                                                         GGS__5B_LocatedString_5D_ & ioArgument_unusedRoutineList,
                                                                         GGS__5B_LocatedString_5D_ & ioArgument_inlinedRoutineList,
                                                                         GGS__5B_RamDefinition_5D_ & ioArgument_ramDefinitionList,
                                                                         GGS__5B_LocatedString_5D_ & ioArgument_unusedRegisterList,
                                                                         GGS__5B_ConfigDefinition_5D_ & ioArgument_configDefinitionList,
                                                                         GGS__5B_ConstantDefinition_5D_ & ioArgument_constantDefinitionList,
                                                                         GGS__5B_Checkpic_5D_ & ioArgument_ioCheckpicList,
                                                                         GGS__5B_DataElement_5D_ & ioArgument_dataList,
                                                                         GGS_Bool & ioArgument_needsComputedGoto_32_,
                                                                         GGS_Bool & ioArgument_needsComputedGoto_34_,
                                                                         Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 45)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 46)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_unusedRegister_1301 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 48)) ;
        ioArgument_unusedRegisterList.plusPlusAssignOperation (var_unusedRegister_1301  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 49)) ;
        if (select_pic_31__38__5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 51)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 54)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 55)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        GGS_LocatedString var_unusedRoutine_1476 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 57)) ;
        ioArgument_unusedRoutineList.plusPlusAssignOperation (var_unusedRoutine_1476  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 58)) ;
        if (select_pic_31__38__5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 60)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_inline COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 63)) ;
      bool repeatFlag_3 = true ;
      while (repeatFlag_3) {
        GGS_LocatedString var_inlinedRoutine_1634 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 65)) ;
        ioArgument_inlinedRoutineList.plusPlusAssignOperation (var_inlinedRoutine_1634  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 66)) ;
        if (select_pic_31__38__5F_syntax_3 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 68)) ;
        }else{
          repeatFlag_3 = false ;
        }
      }
    } break ;
    case 5: {
      nt_configuration_5F_definition_ (ioArgument_configDefinitionList, inCompiler) ;
    } break ;
    case 6: {
      nt_ram_5F_definition_ (ioArgument_ramDefinitionList, inCompiler) ;
    } break ;
    case 7: {
      nt_constant_5F_definition_ (ioArgument_constantDefinitionList, inCompiler) ;
    } break ;
    case 8: {
      nt_interrupt_5F_definition_ (ioArgument_interruptDefinitionList, ioArgument_needsComputedGoto_32_, ioArgument_needsComputedGoto_34_, inCompiler) ;
    } break ;
    case 9: {
      nt_routine_5F_definition_ (ioArgument_routineDefinitionList, ioArgument_needsComputedGoto_32_, ioArgument_needsComputedGoto_34_, inCompiler) ;
    } break ;
    case 10: {
      nt_data_5F_definition_ (ioArgument_dataList, inCompiler) ;
    } break ;
    case 11: {
      nt_checkpic_5F_definition_ (ioArgument_ioCheckpicList, inCompiler) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_include COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 91)) ;
      GGS_LocatedString var_includedFilePath_2305 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 92)) ;
      cGrammar_pic_31__38__5F_include_5F_grammar::performSourceFileParsing_ (inCompiler, var_includedFilePath_2305, ioArgument_interruptDefinitionList, ioArgument_routineDefinitionList, ioArgument_ioMacroDefinitionList, ioArgument_unusedRoutineList, ioArgument_inlinedRoutineList, ioArgument_ramDefinitionList, ioArgument_unusedRegisterList, ioArgument_configDefinitionList, ioArgument_constantDefinitionList, ioArgument_ioCheckpicList, ioArgument_dataList, ioArgument_needsComputedGoto_32_, ioArgument_needsComputedGoto_34_  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 93)) ;
    } break ;
    case 13: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_macro COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 109)) ;
      GGS_LocatedString var_macroName_2808 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 110)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 111)) ;
      GGS__5B_LocatedString_5D_ var_constantNameList_2835 = GGS__5B_LocatedString_5D_::init (HERE) ;
      bool repeatFlag_4 = true ;
      while (repeatFlag_4) {
        GGS_LocatedString var_constantName_2912 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 114)) ;
        var_constantNameList_2835.plusPlusAssignOperation (var_constantName_2912  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 115)) ;
        if (select_pic_31__38__5F_syntax_4 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 117)) ;
        }else{
          repeatFlag_4 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 119)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 120)) ;
      GGS_LabelMap var_labelMap_3018 = GGS_LabelMap::init (HERE) ;
      GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_3105 ;
      nt_instruction_5F_list_ (var_instructionList_3105, ioArgument_needsComputedGoto_32_, ioArgument_needsComputedGoto_34_, var_labelMap_3018, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 127)) ;
      ioArgument_ioMacroDefinitionList.plusPlusAssignOperation (GGS_Pic_31__38_MacroDefinition::init_21__21__21_ (var_macroName_2808, var_constantNameList_2835, var_instructionList_3105, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 128)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_body_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 45)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 46)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 48)) ;
        if (select_pic_31__38__5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 51)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 54)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 55)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 57)) ;
        if (select_pic_31__38__5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 60)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_inline COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 63)) ;
      bool repeatFlag_3 = true ;
      while (repeatFlag_3) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 65)) ;
        if (select_pic_31__38__5F_syntax_3 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 68)) ;
        }else{
          repeatFlag_3 = false ;
        }
      }
    } break ;
    case 5: {
      nt_configuration_5F_definition_indexing (inCompiler) ;
    } break ;
    case 6: {
      nt_ram_5F_definition_indexing (inCompiler) ;
    } break ;
    case 7: {
      nt_constant_5F_definition_indexing (inCompiler) ;
    } break ;
    case 8: {
      nt_interrupt_5F_definition_indexing (inCompiler) ;
    } break ;
    case 9: {
      nt_routine_5F_definition_indexing (inCompiler) ;
    } break ;
    case 10: {
      nt_data_5F_definition_indexing (inCompiler) ;
    } break ;
    case 11: {
      nt_checkpic_5F_definition_indexing (inCompiler) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_include COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 91)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 92)) ;
    } break ;
    case 13: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_macro COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 109)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 110)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 111)) ;
      bool repeatFlag_4 = true ;
      while (repeatFlag_4) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 114)) ;
        if (select_pic_31__38__5F_syntax_4 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 117)) ;
        }else{
          repeatFlag_4 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 119)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 120)) ;
      nt_instruction_5F_list_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 127)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_checkpic_5F_definition_i1_ (GGS__5B_Checkpic_5D_ & ioArgument_ioList,
                                                                                           Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checkpic COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 138)) ;
  GGS_Location var_loc_3440 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 139)) ;
  GGS__5B_LocatedString_5D_ var_valueList_3477 = GGS__5B_LocatedString_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_LocatedString var_s_3544 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 142)) ;
    var_valueList_3477.plusPlusAssignOperation (var_s_3544  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 143)) ;
    if (select_pic_31__38__5F_syntax_5 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 145)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  ioArgument_ioList.plusPlusAssignOperation (GGS_Checkpic::init_21__21_ (var_loc_3440, var_valueList_3477, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 147)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_checkpic_5F_definition_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checkpic COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 138)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 142)) ;
    if (select_pic_31__38__5F_syntax_5 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 145)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_data_5F_definition_i2_ (GGS__5B_DataElement_5D_ & ioArgument_ioDataList,
                                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_data COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 154)) ;
    GenericArray <FixItDescription> fixItArray0 ;
    appendFixItActions (fixItArray0, EnumFixItKind::fixItReplace, GGS_String ("data16")) ;
    inCompiler->emitSemanticWarning (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 155)), GGS_String ("obsolete keyword"), fixItArray0  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 155)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_data_31__36_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 157)) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedString var_dataName_3883 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 159)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 160)) ;
  GGS__5B_ImmediatLocatedExpression_5D_ var_valueList_3921 = GGS__5B_ImmediatLocatedExpression_5D_::init (HERE) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    GGS_ImmediatExpression var_expression_4028 ;
    nt_immediate_5F_expression_ (var_expression_4028, inCompiler) ;
    var_valueList_3921.plusPlusAssignOperation (GGS_ImmediatLocatedExpression::init_21__21_ (var_expression_4028, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 164)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 164)) ;
    if (select_pic_31__38__5F_syntax_7 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 166)) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 168)) ;
  ioArgument_ioDataList.plusPlusAssignOperation (GGS_DataElement::init_21__21__21_ (var_dataName_3883, var_valueList_3921, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 169)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_data_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_syntax_6 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_data COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 154)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_data_31__36_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 157)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 159)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 160)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_immediate_5F_expression_indexing (inCompiler) ;
    if (select_pic_31__38__5F_syntax_7 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 166)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 168)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_data_5F_definition_i3_ (GGS__5B_DataElement_5D_ & ioArgument_ioDataList,
                                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_data_38_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 175)) ;
  GGS_LocatedString var_dataName_4310 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 176)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 177)) ;
  GGS__5B_ImmediatLocatedExpression_5D_ var_valueList_4348 = GGS__5B_ImmediatLocatedExpression_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    GGS_ImmediatExpression var_expression_4455 ;
    nt_immediate_5F_expression_ (var_expression_4455, inCompiler) ;
    var_valueList_4348.plusPlusAssignOperation (GGS_ImmediatLocatedExpression::init_21__21_ (var_expression_4455, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 181)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 181)) ;
    if (select_pic_31__38__5F_syntax_8 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 183)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 185)) ;
  ioArgument_ioDataList.plusPlusAssignOperation (GGS_DataElement::init_21__21__21_ (var_dataName_4310, var_valueList_4348, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 186)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_data_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_data_38_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 175)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 176)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 177)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    nt_immediate_5F_expression_indexing (inCompiler) ;
    if (select_pic_31__38__5F_syntax_8 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 183)) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 185)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_instruction_5F_list_i4_ (GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument_outInstructionList,
                                                                                        GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                        GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                        GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                        Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  outArgument_outInstructionList = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_syntax_9 (inCompiler)) {
    case 2: {
      GGS_Pic_31__38_PiccoloSimpleInstruction var_instruction_4950 ;
      nt_simple_5F_instruction_ (var_instruction_4950, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_4950  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 201)) ;
    } break ;
    case 3: {
      GGS_Pic_31__38_PiccoloInstruction var_instruction_5051 ;
      nt_structured_5F_instruction_ (var_instruction_5051, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_5051  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 208)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_instruction_5F_list_i4_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_syntax_9 (inCompiler)) {
    case 2: {
      nt_simple_5F_instruction_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_structured_5F_instruction_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_interrupt_5F_definition_i5_ (GGS__5B_Pic_31__38_InterruptDefinition_5D_ & ioArgument_ioInterruptDefinitionList,
                                                                                            GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                            GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                            Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_interrupt COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 219)) ;
  GGS_LocatedString var_interruptName_5442 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 220)) ;
  GGS_Bool var_isFast_5479 ;
  switch (select_pic_31__38__5F_syntax_10 (inCompiler)) {
  case 1: {
    var_isFast_5479 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_fast COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 225)) ;
    var_isFast_5479 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 228)) ;
  GGS_LabelMap var_labelMap_5573 = GGS_LabelMap::init (HERE) ;
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_5630 ;
  nt_instruction_5F_list_ (var_instructionList_5630, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, var_labelMap_5573, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 235)) ;
  ioArgument_ioInterruptDefinitionList.plusPlusAssignOperation (GGS_Pic_31__38_InterruptDefinition::init_21__21__21__21_ (var_interruptName_5442, var_isFast_5479, var_instructionList_5630, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 236)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 236)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_interrupt_5F_definition_i5_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_interrupt COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 219)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 220)) ;
  switch (select_pic_31__38__5F_syntax_10 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_fast COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 225)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 228)) ;
  nt_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 235)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_routine_5F_definition_i6_ (GGS__5B_Pic_31__38_RoutineDefinition_5D_ & ioArgument_ioRoutineDefinitionList,
                                                                                          GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                          GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_Bool var_noreturn_6032 ;
  switch (select_pic_31__38__5F_syntax_11 (inCompiler)) {
  case 1: {
    var_noreturn_6032 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 249)) ;
    var_noreturn_6032 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 252)) ;
  GGS_LocatedString var_routineName_6157 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 253)) ;
  GGS_LocatedU_33__32_ var_requiredBank_6221 ;
  GGS_LocatedU_33__32_ var_returnedBank_6253 ;
  GGS_Bool var_preservesBank_6285 ;
  switch (select_pic_31__38__5F_syntax_12 (inCompiler)) {
  case 1: {
    var_requiredBank_6221 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_syntax.galgas4", 258)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 258)), inCompiler COMMA_HERE) ;
    var_returnedBank_6253 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_syntax.galgas4", 259)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 259)), inCompiler COMMA_HERE) ;
    var_preservesBank_6285 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 262)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 263)) ;
    switch (select_pic_31__38__5F_syntax_13 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 265)) ;
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = var_noreturn_6032.boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 267)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:preserved\" setting"), fixItArray1  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 267)) ;
        }
      }
      var_preservesBank_6285 = GGS_Bool (true) ;
      var_requiredBank_6221 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_syntax.galgas4", 270)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 270)), inCompiler COMMA_HERE) ;
      var_returnedBank_6253 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_syntax.galgas4", 271)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 271)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 273)) ;
      var_requiredBank_6221 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 274)) ;
      var_preservesBank_6285 = GGS_Bool (false) ;
      switch (select_pic_31__38__5F_syntax_14 (inCompiler)) {
      case 1: {
        var_returnedBank_6253 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_syntax.galgas4", 277)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 277)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 279)) ;
        var_returnedBank_6253 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 280)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_noreturn_6032.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GenericArray <FixItDescription> fixItArray3 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 282)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray3  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 282)) ;
          }
        }
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 286)) ;
      var_returnedBank_6253 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 287)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_noreturn_6032.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 289)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray5  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 289)) ;
        }
      }
      var_preservesBank_6285 = GGS_Bool (false) ;
      var_requiredBank_6221 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_syntax.galgas4", 292)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 292)), inCompiler COMMA_HERE) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 295)) ;
  GGS_LabelMap var_labelMap_7441 = GGS_LabelMap::init (HERE) ;
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_7524 ;
  nt_instruction_5F_list_ (var_instructionList_7524, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, var_labelMap_7441, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 302)) ;
  ioArgument_ioRoutineDefinitionList.plusPlusAssignOperation (GGS_Pic_31__38_RoutineDefinition::init_21__21__21__21__21__21__21_ (var_routineName_6157, var_requiredBank_6221, var_returnedBank_6253, var_preservesBank_6285, var_noreturn_6032, var_instructionList_7524, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 303)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 303)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_routine_5F_definition_i6_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_syntax_11 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 249)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 252)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 253)) ;
  switch (select_pic_31__38__5F_syntax_12 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 262)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 263)) ;
    switch (select_pic_31__38__5F_syntax_13 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 265)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 273)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 274)) ;
      switch (select_pic_31__38__5F_syntax_14 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 279)) ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 280)) ;
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 286)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 287)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 295)) ;
  nt_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 302)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_factor_i7_ (GGS_Pic_31__38_ConditionExpression & outArgument_outCondition,
                                                                                        Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 310)) ;
  GGS_Pic_31__38_ConditionExpression var_condition_7914 ;
  nt_condition_5F_factor_ (var_condition_7914, inCompiler) ;
  outArgument_outCondition = GGS_Pic_31__38_NegateCondition::init_21_ (var_condition_7914, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 310)) ;
  nt_condition_5F_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_factor_i8_ (GGS_Pic_31__38_ConditionExpression & outArgument_outCondition,
                                                                                        Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_condition_5F_expression_ (outArgument_outCondition, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_condition_5F_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_factor_i9_ (GGS_Pic_31__38_ConditionExpression & outArgument_outCondition,
                                                                                        Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  switch (select_pic_31__38__5F_syntax_15 (inCompiler)) {
  case 1: {
    GGS_Bool var_isIncrement_8299 ;
    switch (select_pic_31__38__5F_syntax_16 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 329)) ;
      var_isIncrement_8299 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 331)) ;
      var_isIncrement_8299 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerExpression_8442 ;
    nt_register_5F_parsing_ (var_registerExpression_8442, inCompiler) ;
    GGS_Bool var_w_5F_isdestination_8470 ;
    switch (select_pic_31__38__5F_syntax_17 (inCompiler)) {
    case 1: {
      var_w_5F_isdestination_8470 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 338)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 338)) ;
      var_w_5F_isdestination_8470 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_conditionString_8613 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 340)) ;
    GGS_String var_condition_8654 = var_conditionString_8613.readProperty_string ().getter_uppercased (SOURCE_FILE ("pic18_syntax.galgas4", 341)) ;
    GGS_Bool var_branchIfZero_8717 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, var_condition_8654.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_branchIfZero_8717 = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::equal, var_condition_8654.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          var_branchIfZero_8717 = GGS_Bool (false) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (var_conditionString_8613.readProperty_location (), GGS_String ("invalid '").add_operation (var_conditionString_8613.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 348)).add_operation (GGS_String ("' condition; valid ones are: 'z' and 'nz'"), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 348)), fixItArray2  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 348)) ;
        var_branchIfZero_8717.drop () ; // Release error dropped variable
      }
    }
    outArgument_outCondition = GGS_Pic_31__38_IncDecRegisterInCondition::init_21__21__21__21_ (var_registerExpression_8442, var_isIncrement_8299, var_w_5F_isdestination_8470, var_branchIfZero_8717, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    GGS_RegisterExpression var_registerExpression_9179 ;
    nt_register_5F_parsing_ (var_registerExpression_9179, inCompiler) ;
    GGS_Pic_31__38_RegisterComparison var_comparison_9207 ;
    switch (select_pic_31__38__5F_syntax_18 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 361)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 361)) ;
      var_comparison_9207 = GGS_Pic_31__38_RegisterComparison::class_func_notEqual (SOURCE_FILE ("pic18_syntax.galgas4", 361)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 363)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 363)) ;
      var_comparison_9207 = GGS_Pic_31__38_RegisterComparison::class_func_equal (SOURCE_FILE ("pic18_syntax.galgas4", 363)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 365)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 365)) ;
      var_comparison_9207 = GGS_Pic_31__38_RegisterComparison::class_func_lowerOrEqual (SOURCE_FILE ("pic18_syntax.galgas4", 365)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 367)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 367)) ;
      var_comparison_9207 = GGS_Pic_31__38_RegisterComparison::class_func_greaterOrEqual (SOURCE_FILE ("pic18_syntax.galgas4", 367)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 369)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 369)) ;
      var_comparison_9207 = GGS_Pic_31__38_RegisterComparison::class_func_lower (SOURCE_FILE ("pic18_syntax.galgas4", 369)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 371)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 371)) ;
      var_comparison_9207 = GGS_Pic_31__38_RegisterComparison::class_func_greater (SOURCE_FILE ("pic18_syntax.galgas4", 371)) ;
    } break ;
    default:
      break ;
    }
    outArgument_outCondition = GGS_Pic_31__38_RegisterComparisonCondition::init_21__21_ (var_registerExpression_9179, var_comparison_9207, inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_RegisterExpression var_registerExpression_9827 ;
    nt_register_5F_parsing_ (var_registerExpression_9827, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 378)) ;
    GGS_BitNumberExpression var_bitNumberExpression_9886 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_9886, inCompiler) ;
    outArgument_outCondition = GGS_Pic_31__38_BitTestInStructuredCondition::init_21__21_ (var_registerExpression_9827, var_bitNumberExpression_9886, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_RegisterExpression var_registerName_10054 ;
    nt_register_5F_parsing_ (var_registerName_10054, inCompiler) ;
    GGS_LocatedString var_conditionString_10091 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 386)) ;
    GGS_String var_condition_10132 = var_conditionString_10091.readProperty_string ().getter_uppercased (SOURCE_FILE ("pic18_syntax.galgas4", 387)) ;
    GGS_Bool var_branchIfZero_10195 ;
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::equal, var_condition_10132.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_branchIfZero_10195 = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::equal, var_condition_10132.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          var_branchIfZero_10195 = GGS_Bool (false) ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (var_conditionString_10091.readProperty_location (), GGS_String ("invalid '").add_operation (var_conditionString_10091.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 394)).add_operation (GGS_String ("' condition; valid ones are: 'z' and 'nz'"), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 394)), fixItArray5  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 394)) ;
        var_branchIfZero_10195.drop () ; // Release error dropped variable
      }
    }
    outArgument_outCondition = GGS_Pic_31__38_RegisterTestCondition::init_21__21_ (var_registerName_10054, var_branchIfZero_10195, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    GGS_Conditional_5F_branch var_conditional_5F_branch_10572 ;
    GGS_LocatedString var_conditionString_10635 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 401)) ;
    GGS_String var_condition_10676 = var_conditionString_10635.readProperty_string ().getter_uppercased (SOURCE_FILE ("pic18_syntax.galgas4", 402)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bz (SOURCE_FILE ("pic18_syntax.galgas4", 404)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bnz (SOURCE_FILE ("pic18_syntax.galgas4", 406)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("NN"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bnn (SOURCE_FILE ("pic18_syntax.galgas4", 408)) ;
          }
        }
        if (GalgasBool::boolFalse == test_8) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("N"))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bn (SOURCE_FILE ("pic18_syntax.galgas4", 410)) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_10 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_10) {
              test_10 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("C"))).boolEnum () ;
              if (GalgasBool::boolTrue == test_10) {
                var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bc (SOURCE_FILE ("pic18_syntax.galgas4", 412)) ;
              }
            }
            if (GalgasBool::boolFalse == test_10) {
              GalgasBool test_11 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_11) {
                test_11 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("NC"))).boolEnum () ;
                if (GalgasBool::boolTrue == test_11) {
                  var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bnc (SOURCE_FILE ("pic18_syntax.galgas4", 414)) ;
                }
              }
              if (GalgasBool::boolFalse == test_11) {
                GalgasBool test_12 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_12) {
                  test_12 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("OV"))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_12) {
                    var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bov (SOURCE_FILE ("pic18_syntax.galgas4", 416)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_12) {
                  GalgasBool test_13 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_13) {
                    test_13 = GGS_Bool (ComparisonKind::equal, var_condition_10676.objectCompare (GGS_String ("NOV"))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_13) {
                      var_conditional_5F_branch_10572 = GGS_Conditional_5F_branch::class_func_bnov (SOURCE_FILE ("pic18_syntax.galgas4", 418)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_13) {
                    GenericArray <FixItDescription> fixItArray14 ;
                    inCompiler->emitSemanticError (var_conditionString_10635.readProperty_location (), GGS_String ("invalid '").add_operation (var_conditionString_10635.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 420)).add_operation (GGS_String ("' condition; valid ones are: 'z', 'nz', 'n', 'nn', 'c', 'nc', 'ov' and 'nov'"), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 420)), fixItArray14  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 420)) ;
                    var_conditional_5F_branch_10572.drop () ; // Release error dropped variable
                  }
                }
              }
            }
          }
        }
      }
    }
    outArgument_outCondition = GGS_Pic_31__38_BccInStructuredCondition::init_21__21_ (var_conditionString_10635.readProperty_location (), var_conditional_5F_branch_10572, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_factor_i9_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_syntax_15 (inCompiler)) {
  case 1: {
    switch (select_pic_31__38__5F_syntax_16 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 329)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 331)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_pic_31__38__5F_syntax_17 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 338)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 338)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 340)) ;
  } break ;
  case 2: {
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_pic_31__38__5F_syntax_18 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 361)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 361)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 363)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 363)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 365)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 365)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 367)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 367)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 369)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 369)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 371)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 371)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 3: {
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 378)) ;
    nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 4: {
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 386)) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 401)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_expression_i10_ (GGS_Pic_31__38_ConditionExpression & outArgument_outCondition,
                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 432)) ;
  nt_condition_5F_term_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_pic_31__38__5F_syntax_19 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 436)) ;
      GGS_Pic_31__38_ConditionExpression var_c_11923 ;
      nt_condition_5F_term_ (var_c_11923, inCompiler) ;
      GGS_Pic_31__38_ConditionExpression var_rc_11934 = GGS_Pic_31__38_NegateCondition::init_21_ (var_c_11923, inCompiler COMMA_HERE) ;
      GGS_Pic_31__38_ConditionExpression var_lc_12000 = GGS_Pic_31__38_NegateCondition::init_21_ (outArgument_outCondition, inCompiler COMMA_HERE) ;
      outArgument_outCondition = GGS_Pic_31__38_NegateCondition::init_21_ (GGS_Pic_31__38_AndCondition::init_21__21_ (var_lc_12000, var_rc_11934, inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 442)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_expression_i10_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 432)) ;
  nt_condition_5F_term_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_pic_31__38__5F_syntax_19 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 436)) ;
      nt_condition_5F_term_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 442)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_term_i11_ (GGS_Pic_31__38_ConditionExpression & outArgument_outCondition,
                                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_condition_5F_factor_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_pic_31__38__5F_syntax_20 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 452)) ;
      GGS_Pic_31__38_ConditionExpression var_c_12399 ;
      nt_condition_5F_factor_ (var_c_12399, inCompiler) ;
      outArgument_outCondition = GGS_Pic_31__38_AndCondition::init_21__21_ (outArgument_outCondition, var_c_12399, inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_condition_5F_term_i11_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_condition_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_pic_31__38__5F_syntax_20 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 452)) ;
      nt_condition_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_block_5F_termination_i12_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument_outBlockTermination,
                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBlockTermination.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 462)) ;
  outArgument_outBlockTermination = GGS_ExitBlockTerminationForBlockInstruction::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 463)), inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_block_5F_termination_i12_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 462)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_block_5F_termination_i13_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument_outBlockTermination,
                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBlockTermination.drop () ; // Release 'out' argument
  GGS_LocatedString var_nextBlockName_12890 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 470)) ;
  outArgument_outBlockTermination = GGS_GotoTerminationForBlockInstruction::init_21_ (var_nextBlockName_12890, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_block_5F_termination_i13_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 470)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_block_5F_termination_i14_ (GGS_AbstractBlockTerminationForBlockInstruction & outArgument_outBlockTermination,
                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBlockTermination.drop () ; // Release 'out' argument
  GGS_Location var_location_13162 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 478)) ;
  GGS_Pic_31__38_ConditionExpression var_condition_13255 ;
  nt_condition_5F_expression_ (var_condition_13255, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3F_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 480)) ;
  GGS_AbstractBlockTerminationForBlockInstruction var_terminationIfTrue_13346 ;
  nt_block_5F_termination_ (var_terminationIfTrue_13346, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 482)) ;
  GGS_AbstractBlockTerminationForBlockInstruction var_terminationIfFalse_13445 ;
  nt_block_5F_termination_ (var_terminationIfFalse_13445, inCompiler) ;
  outArgument_outBlockTermination = GGS_TestTerminationForBlockInstruction::init_21__21__21__21_ (var_condition_13255, var_terminationIfTrue_13346, var_terminationIfFalse_13445, var_location_13162, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_block_5F_termination_i14_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_condition_5F_expression_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3F_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 480)) ;
  nt_block_5F_termination_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 482)) ;
  nt_block_5F_termination_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_structured_5F_instruction_i15_ (GGS_Pic_31__38_PiccoloInstruction & outArgument_outInstruction,
                                                                                               GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                               GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                               GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                               Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_pic_31__38__5F_syntax_21 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_switch COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 496)) ;
    GGS_LocatedString var_switchLabel_13849 ;
    switch (select_pic_31__38__5F_syntax_22 (inCompiler)) {
    case 1: {
      var_switchLabel_13849 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 499)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_switchLabel_13849 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 501)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_switchLabel_13849, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 502)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_14016 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 504)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 505)) ;
    GGS__5B_Pic_31__38_SwitchInstructionCase_5D_ var_caseList_14068 = GGS__5B_Pic_31__38_SwitchInstructionCase_5D_::init (HERE) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_case COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 508)) ;
      GGS_LocatedString var_caseLabel_14148 ;
      switch (select_pic_31__38__5F_syntax_24 (inCompiler)) {
      case 1: {
        var_caseLabel_14148 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 511)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        var_caseLabel_14148 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 513)) ;
      } break ;
      default:
        break ;
      }
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::notEqual, var_switchLabel_13849.readProperty_string ().objectCompare (var_caseLabel_14148.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_String temp_2 ;
          const GalgasBool test_3 = GGS_Bool (ComparisonKind::notEqual, var_switchLabel_13849.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            temp_2 = var_switchLabel_13849.readProperty_string () ;
          }else if (GalgasBool::boolFalse == test_3) {
            temp_2 = GGS_String ("empty") ;
          }
          GenericArray <FixItDescription> fixItArray4 ;
          inCompiler->emitSemanticError (var_caseLabel_14148.readProperty_location (), GGS_String ("'case' label does not match 'switch' label, it should be ").add_operation (temp_2, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 516)), fixItArray4  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 516)) ;
        }
      }
      GGS_Location var_caseLocation_14511 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 519)) ;
      GGS__5B_Pic_31__38_AbstractCaseItem_5D_ var_caseExpressionList_14561 = GGS__5B_Pic_31__38_AbstractCaseItem_5D_::init (HERE) ;
      bool repeatFlag_5 = true ;
      while (repeatFlag_5) {
        switch (select_pic_31__38__5F_syntax_26 (inCompiler)) {
        case 1: {
          GGS_ImmediatExpression var_caseExpression_14695 ;
          nt_immediate_5F_expression_ (var_caseExpression_14695, inCompiler) ;
          var_caseExpressionList_14561.plusPlusAssignOperation (GGS_Pic_31__38_SimpleConstantCaseItem::init_21__21_ (var_caseExpression_14695, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 524)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 524)) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 526)) ;
          GGS_ImmediatExpression var_minExpression_14888 ;
          nt_immediate_5F_expression_ (var_minExpression_14888, inCompiler) ;
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 528)) ;
          GGS_ImmediatExpression var_maxExpression_14975 ;
          nt_immediate_5F_expression_ (var_maxExpression_14975, inCompiler) ;
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 530)) ;
          var_caseExpressionList_14561.plusPlusAssignOperation (GGS_Pic_31__38_IntervalCaseItem::init_21__21__21_ (var_minExpression_14888, var_maxExpression_14975, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 531)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 531)) ;
        } break ;
        default:
          break ;
        }
        if (select_pic_31__38__5F_syntax_25 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 534)) ;
        }else{
          repeatFlag_5 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 536)) ;
      GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_15227 ;
      nt_instruction_5F_list_ (var_instructionList_15227, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
      var_caseList_14068.plusPlusAssignOperation (GGS_Pic_31__38_SwitchInstructionCase::init_21__21__21_ (var_caseLocation_14511, var_caseExpressionList_14561, var_instructionList_15227, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 542)) ;
      if (select_pic_31__38__5F_syntax_23 (inCompiler) == 2) {
      }else{
        repeatFlag_0 = false ;
      }
    }
    GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_elseInstructionList_15428 ;
    GGS_Location var_elseLocation_15484 ;
    switch (select_pic_31__38__5F_syntax_27 (inCompiler)) {
    case 1: {
      var_elseLocation_15484 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 548)) ;
      var_elseInstructionList_15428 = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (HERE) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 551)) ;
      GGS_LocatedString var_elseLabel_15641 ;
      switch (select_pic_31__38__5F_syntax_28 (inCompiler)) {
      case 1: {
        var_elseLabel_15641 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 554)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        var_elseLabel_15641 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 556)) ;
      } break ;
      default:
        break ;
      }
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = GGS_Bool (ComparisonKind::notEqual, var_switchLabel_13849.readProperty_string ().objectCompare (var_elseLabel_15641.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GGS_String temp_7 ;
          const GalgasBool test_8 = GGS_Bool (ComparisonKind::notEqual, var_switchLabel_13849.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            temp_7 = var_switchLabel_13849.readProperty_string () ;
          }else if (GalgasBool::boolFalse == test_8) {
            temp_7 = GGS_String ("empty") ;
          }
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (var_elseLabel_15641.readProperty_location (), GGS_String ("'else' label does not match 'switch' label, it should be ").add_operation (temp_7, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 559)), fixItArray9  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 559)) ;
        }
      }
      var_elseLocation_15484 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 562)) ;
      nt_instruction_5F_list_ (var_elseInstructionList_15428, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_switch::init_21__21__21__21_ (var_instructionLocation_14016, var_caseList_14068, var_elseLocation_15484, var_elseInstructionList_15428, inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 574)) ;
    GGS_LocatedString var_endSwitchLabel_16334 ;
    switch (select_pic_31__38__5F_syntax_29 (inCompiler)) {
    case 1: {
      var_endSwitchLabel_16334 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 577)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endSwitchLabel_16334 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 579)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_Bool (ComparisonKind::notEqual, var_switchLabel_13849.readProperty_string ().objectCompare (var_endSwitchLabel_16334.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GGS_String temp_11 ;
        const GalgasBool test_12 = GGS_Bool (ComparisonKind::notEqual, var_switchLabel_13849.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          temp_11 = var_switchLabel_13849.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_12) {
          temp_11 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (var_switchLabel_13849.readProperty_location (), GGS_String ("'end' label does not match 'switch' label, it should be ").add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 582)), fixItArray13  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 582)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_block COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 586)) ;
    GGS_Location var_instructionLocation_16715 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 587)) ;
    GGS_LocatedString var_startBlockName_16785 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 588)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 589)) ;
    GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ var_blockList_16833 = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (HERE) ;
    bool repeatFlag_14 = true ;
    while (repeatFlag_14) {
      GGS_LocatedString var_blockName_16913 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 592)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 593)) ;
      GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_17015 ;
      nt_instruction_5F_list_ (var_instructionList_17015, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 599)) ;
      GGS_Location var_endOfBlock_17138 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 600)) ;
      GGS_AbstractBlockTerminationForBlockInstruction var_blockTermination_17252 ;
      nt_block_5F_termination_ (var_blockTermination_17252, inCompiler) ;
      var_blockList_16833.plusPlusAssignOperation (GGS_Pic_31__38_BlockInstructionBlock::init_21__21__21__21_ (var_blockName_16913, var_instructionList_17015, var_blockTermination_17252, var_endOfBlock_17138, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 602)) ;
      if (select_pic_31__38__5F_syntax_30 (inCompiler) == 2) {
      }else{
        repeatFlag_14 = false ;
      }
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_block::init_21__21__21__21_ (var_instructionLocation_16715, var_startBlockName_16785, var_blockList_16833, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 609)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 610)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 612)) ;
    GGS_LocatedString var_doLabel_17533 ;
    switch (select_pic_31__38__5F_syntax_31 (inCompiler)) {
    case 1: {
      var_doLabel_17533 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 615)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_17533 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 617)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_17533, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 618)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_17684 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 620)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 621)) ;
    GGS_LocatedString var_constantName_17751 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 622)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 623)) ;
    GGS_ImmediatExpression var_lowBoundExpression_17825 ;
    nt_immediate_5F_expression_ (var_lowBoundExpression_17825, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 625)) ;
    GGS_ImmediatExpression var_highBoundExpression_17907 ;
    nt_immediate_5F_expression_ (var_highBoundExpression_17907, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 627)) ;
    GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_17997 ;
    nt_instruction_5F_list_ (var_instructionList_17997, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_repetitionStatique::init_21__21__21__21__21__21_ (var_instructionLocation_17684, var_constantName_17751, var_lowBoundExpression_17825, var_highBoundExpression_17907, var_instructionList_17997, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 639)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 641)) ;
    GGS_LocatedString var_endDoLabel_18320 ;
    switch (select_pic_31__38__5F_syntax_32 (inCompiler)) {
    case 1: {
      var_endDoLabel_18320 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 644)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_18320 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 646)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      test_15 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_17533.readProperty_string ().objectCompare (var_endDoLabel_18320.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        GGS_String temp_16 ;
        const GalgasBool test_17 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_17533.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          temp_16 = var_doLabel_17533.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_17) {
          temp_16 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray18 ;
        inCompiler->emitSemanticError (var_endDoLabel_18320.readProperty_location (), GGS_String ("'end' label does not match 'do' label, it should be ").add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 649)), fixItArray18  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 649)) ;
      }
    }
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checkbank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 653)) ;
    GGS_LocatedU_33__32_ var_bankIndex_18684 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 654)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_checkbank::init_21__21_ (var_bankIndex_18684.readProperty_location (), var_bankIndex_18684.readProperty_u_33__32_ (), inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checknobank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 657)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_checknobank::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 658)), inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    switch (select_pic_31__38__5F_syntax_33 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ldataptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 661)) ;
      GenericArray <FixItDescription> fixItArray19 ;
      appendFixItActions (fixItArray19, EnumFixItKind::fixItReplace, GGS_String ("ldata16ptr")) ;
      inCompiler->emitSemanticWarning (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 662)), GGS_String ("obsolete keyword"), fixItArray19  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 662)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ldata_31__36_ptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 664)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_19029 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 666)) ;
    GGS_LocatedString var_dataName_19091 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 667)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 668)) ;
    GGS_LocatedU_33__32_ var_dataIndex_19145 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 669)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 670)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::init_21__21__21_ (var_instructionLocation_19029, var_dataName_19091, var_dataIndex_19145, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ldata_38_ptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 673)) ;
    GGS_Location var_instructionLocation_19299 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 674)) ;
    GGS_LocatedString var_dataName_19361 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 675)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 676)) ;
    GGS_LocatedU_33__32_ var_dataIndex_19415 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 677)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 678)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::init_21__21__21_ (var_instructionLocation_19299, var_dataName_19361, var_dataIndex_19415, inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ltblptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 681)) ;
    GGS_Location var_instructionLocation_19566 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 682)) ;
    GGS_ImmediatExpression var_expression_19665 ;
    nt_immediate_5F_expression_ (var_expression_19665, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_LTBLPTR::init_21__21_ (var_instructionLocation_19566, var_expression_19665, inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 686)) ;
    GGS_Location var_instructionLocation_19785 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 687)) ;
    GGS_LocatedU_33__32_ var_bank_19852 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 688)) ;
    GGS_Bool var_warningOnUselessBanksel_19879 ;
    switch (select_pic_31__38__5F_syntax_34 (inCompiler)) {
    case 1: {
      var_warningOnUselessBanksel_19879 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 693)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 694)) ;
      var_warningOnUselessBanksel_19879 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_banksel::init_21__21__21_ (var_instructionLocation_19785, var_bank_19852, var_warningOnUselessBanksel_19879, inCompiler COMMA_HERE) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 699)) ;
    GGS_Location var_instructionLocation_20159 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 700)) ;
    GGS_RegisterExpression var_register_20254 ;
    nt_register_5F_parsing_ (var_register_20254, inCompiler) ;
    GGS_Bool var_warningOnUselessBanksel_20272 ;
    switch (select_pic_31__38__5F_syntax_35 (inCompiler)) {
    case 1: {
      var_warningOnUselessBanksel_20272 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 706)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 707)) ;
      var_warningOnUselessBanksel_20272 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_banksel_5F_register::init_21__21__21_ (var_instructionLocation_20159, var_register_20254, var_warningOnUselessBanksel_20272, inCompiler COMMA_HERE) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nobank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 712)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_nobanksel::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 713)), inCompiler COMMA_HERE) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksave COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 715)) ;
    GGS_Location var_instructionLocation_20648 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 716)) ;
    GGS_RegisterExpression var_register_20743 ;
    nt_register_5F_parsing_ (var_register_20743, inCompiler) ;
    GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_20814 ;
    nt_instruction_5F_list_ (var_instructionList_20814, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 723)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_savebank::init_21__21__21__21_ (var_instructionLocation_20648, var_register_20743, var_instructionList_20814, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 728)), inCompiler COMMA_HERE) ;
  } break ;
  case 13: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_computed COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 731)) ;
    GGS_Location var_instructionLocation_21090 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 732)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 733)) ;
    GGS_ImmediatExpression var_sizeExpression_21178 ;
    nt_immediate_5F_expression_ (var_sizeExpression_21178, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 735)) ;
    switch (select_pic_31__38__5F_syntax_36 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_retlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 737)) ;
      GGS__5B_ImmediatLocatedExpression_5D_ var_argumentList_21237 = GGS__5B_ImmediatLocatedExpression_5D_::init (HERE) ;
      bool repeatFlag_20 = true ;
      while (repeatFlag_20) {
        GGS_ImmediatExpression var_expression_21332 ;
        nt_immediate_5F_expression_ (var_expression_21332, inCompiler) ;
        var_argumentList_21237.plusPlusAssignOperation (GGS_ImmediatLocatedExpression::init_21__21_ (var_expression_21332, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 741)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 741)) ;
        if (select_pic_31__38__5F_syntax_37 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 743)) ;
        }else{
          repeatFlag_20 = false ;
        }
      }
      outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::init_21__21__21__21_ (var_instructionLocation_21090, var_sizeExpression_21178, var_argumentList_21237, GGS_Bool (true), inCompiler COMMA_HERE) ;
      ioArgument_ioNeedsComputedGoto_32_ = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bra COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 752)) ;
      GGS__5B_LocatedString_5D_ var_argumentList_21641 = GGS__5B_LocatedString_5D_::init (HERE) ;
      bool repeatFlag_21 = true ;
      while (repeatFlag_21) {
        GGS_LocatedString var_targetRoutine_21714 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 755)) ;
        var_argumentList_21641.plusPlusAssignOperation (var_targetRoutine_21714  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 756)) ;
        if (select_pic_31__38__5F_syntax_38 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 758)) ;
        }else{
          repeatFlag_21 = false ;
        }
      }
      outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_computed_5F_bra::init_21__21__21__21_ (var_instructionLocation_21090, var_sizeExpression_21178, var_argumentList_21641, GGS_Bool (true), inCompiler COMMA_HERE) ;
      ioArgument_ioNeedsComputedGoto_32_ = GGS_Bool (true) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 767)) ;
      GGS__5B_LocatedString_5D_ var_argumentList_22049 = GGS__5B_LocatedString_5D_::init (HERE) ;
      bool repeatFlag_22 = true ;
      while (repeatFlag_22) {
        GGS_LocatedString var_targetRoutine_22122 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 770)) ;
        var_argumentList_22049.plusPlusAssignOperation (var_targetRoutine_22122  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 771)) ;
        if (select_pic_31__38__5F_syntax_39 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 773)) ;
        }else{
          repeatFlag_22 = false ;
        }
      }
      outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_computed_5F_goto::init_21__21__21__21_ (var_instructionLocation_21090, var_sizeExpression_21178, var_argumentList_22049, GGS_Bool (true), inCompiler COMMA_HERE) ;
      ioArgument_ioNeedsComputedGoto_34_ = GGS_Bool (true) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rcall COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 782)) ;
      GGS__5B_LocatedString_5D_ var_argumentList_22459 = GGS__5B_LocatedString_5D_::init (HERE) ;
      bool repeatFlag_23 = true ;
      while (repeatFlag_23) {
        GGS_LocatedString var_targetRoutine_22532 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 785)) ;
        var_argumentList_22459.plusPlusAssignOperation (var_targetRoutine_22532  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 786)) ;
        if (select_pic_31__38__5F_syntax_40 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 788)) ;
        }else{
          repeatFlag_23 = false ;
        }
      }
      outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::init_21__21__21__21_ (var_instructionLocation_21090, var_sizeExpression_21178, var_argumentList_22459, GGS_Bool (true), inCompiler COMMA_HERE) ;
      ioArgument_ioNeedsComputedGoto_34_ = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 14: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 798)) ;
    GGS_LocatedString var_foreverLabel_22874 ;
    switch (select_pic_31__38__5F_syntax_41 (inCompiler)) {
    case 1: {
      var_foreverLabel_22874 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 801)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_foreverLabel_22874 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 803)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_foreverLabel_22874, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 804)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_23045 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 806)) ;
    GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_23116 ;
    nt_instruction_5F_list_ (var_instructionList_23116, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 812)) ;
    GGS_LocatedString var_endForeverLabel_23231 ;
    switch (select_pic_31__38__5F_syntax_42 (inCompiler)) {
    case 1: {
      var_endForeverLabel_23231 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 815)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endForeverLabel_23231 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 817)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_24 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_24) {
      test_24 = GGS_Bool (ComparisonKind::notEqual, var_foreverLabel_22874.readProperty_string ().objectCompare (var_endForeverLabel_23231.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_24) {
        GGS_String temp_25 ;
        const GalgasBool test_26 = GGS_Bool (ComparisonKind::notEqual, var_foreverLabel_22874.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_26) {
          temp_25 = var_foreverLabel_22874.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_26) {
          temp_25 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray27 ;
        inCompiler->emitSemanticError (var_endForeverLabel_23231.readProperty_location (), GGS_String ("'end' label does not match 'fovever' label, it should be ").add_operation (temp_25, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 820)), fixItArray27  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 820)) ;
      }
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_FOREVER::init_21__21__21_ (var_instructionLocation_23045, var_instructionList_23116, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 826)), inCompiler COMMA_HERE) ;
  } break ;
  case 15: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 829)) ;
    GGS_Location var_instructionLocation_23745 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 830)) ;
    GGS_RegisterExpression var_registerName_23821 ;
    nt_register_5F_parsing_ (var_registerName_23821, inCompiler) ;
    GGS_If_5F_semi_5F_colon_5F_op var_opCode_23843 ;
    switch (select_pic_31__38__5F_syntax_43 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 834)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 834)) ;
      var_opCode_23843 = GGS_If_5F_semi_5F_colon_5F_op::class_func_cpfseq (SOURCE_FILE ("pic18_syntax.galgas4", 834)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 836)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 836)) ;
      var_opCode_23843 = GGS_If_5F_semi_5F_colon_5F_op::class_func_cpfsgt (SOURCE_FILE ("pic18_syntax.galgas4", 836)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 838)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 838)) ;
      var_opCode_23843 = GGS_If_5F_semi_5F_colon_5F_op::class_func_cpfslt (SOURCE_FILE ("pic18_syntax.galgas4", 838)) ;
    } break ;
    case 4: {
      GGS_LocatedString var_conditionString_24085 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 840)) ;
      GGS_String var_condition_24128 = var_conditionString_24085.readProperty_string ().getter_uppercased (SOURCE_FILE ("pic18_syntax.galgas4", 841)) ;
      GalgasBool test_28 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_28) {
        test_28 = GGS_Bool (ComparisonKind::notEqual, var_condition_24128.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_28) {
          GenericArray <FixItDescription> fixItArray29 ;
          inCompiler->emitSemanticError (var_conditionString_24085.readProperty_location (), GGS_String ("invalid '").add_operation (var_condition_24128, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 843)).add_operation (GGS_String ("' condition; it should be 'nz'"), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 843)), fixItArray29  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 843)) ;
        }
      }
      var_opCode_23843 = GGS_If_5F_semi_5F_colon_5F_op::class_func_tstfsz (SOURCE_FILE ("pic18_syntax.galgas4", 845)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 847)) ;
    GGS_Pic_31__38_PiccoloSimpleInstruction var_instruction_24431 ;
    nt_simple_5F_instruction_ (var_instruction_24431, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::init_21__21__21__21_ (var_instructionLocation_23745, var_instruction_24431, var_opCode_23843, var_registerName_23821, inCompiler COMMA_HERE) ;
  } break ;
  case 16: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 855)) ;
    GGS_Location var_instructionLocation_24603 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 856)) ;
    GGS_RegisterExpression var_registerName_24658 ;
    GGS_BitNumberExpression var_bitNumber_24700 ;
    GGS_Bool var_skipIfSet_24740 ;
    switch (select_pic_31__38__5F_syntax_44 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 861)) ;
      nt_register_5F_parsing_ (var_registerName_24658, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 863)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumber_24700, inCompiler) ;
      var_skipIfSet_24740 = GGS_Bool (true) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_ (var_registerName_24658, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 868)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumber_24700, inCompiler) ;
      var_skipIfSet_24740 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 872)) ;
    GGS_Pic_31__38_PiccoloSimpleInstruction var_instruction_25091 ;
    nt_simple_5F_instruction_ (var_instruction_25091, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_IF_5F_BitTest::init_21__21__21__21__21_ (var_instructionLocation_24603, var_instruction_25091, var_skipIfSet_24740, var_registerName_24658, var_bitNumber_24700, inCompiler COMMA_HERE) ;
  } break ;
  case 17: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 882)) ;
    GGS_Location var_instructionLocation_25282 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 883)) ;
    GGS_Bool var_increment_25337 ;
    switch (select_pic_31__38__5F_syntax_45 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 886)) ;
      var_increment_25337 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 888)) ;
      var_increment_25337 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerName_25474 ;
    nt_register_5F_parsing_ (var_registerName_25474, inCompiler) ;
    GGS_Bool var_w_5F_isTarget_25496 ;
    switch (select_pic_31__38__5F_syntax_46 (inCompiler)) {
    case 1: {
      var_w_5F_isTarget_25496 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 895)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 895)) ;
      var_w_5F_isTarget_25496 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_Bool var_skipIfZero_25609 ;
    GGS_LocatedString var_conditionString_25650 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 898)) ;
    GGS_String var_condition_25691 = var_conditionString_25650.readProperty_string ().getter_uppercased (SOURCE_FILE ("pic18_syntax.galgas4", 899)) ;
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = GGS_Bool (ComparisonKind::equal, var_condition_25691.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
        var_skipIfZero_25609 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_30) {
      GalgasBool test_31 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_31) {
        test_31 = GGS_Bool (ComparisonKind::equal, var_condition_25691.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_31) {
          var_skipIfZero_25609 = GGS_Bool (true) ;
        }
      }
      if (GalgasBool::boolFalse == test_31) {
        GenericArray <FixItDescription> fixItArray32 ;
        inCompiler->emitSemanticError (var_conditionString_25650.readProperty_location (), GGS_String ("invalid '").add_operation (var_condition_25691, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 905)).add_operation (GGS_String ("' condition; it should be 'z' or 'nz'"), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 905)), fixItArray32  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 905)) ;
        var_skipIfZero_25609.drop () ; // Release error dropped variable
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 907)) ;
    GGS_Pic_31__38_PiccoloSimpleInstruction var_instruction_26054 ;
    nt_simple_5F_instruction_ (var_instruction_26054, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_IF_5F_IncDec::init_21__21__21__21__21__21_ (var_instructionLocation_25282, var_instruction_26054, var_increment_25337, var_skipIfZero_25609, var_registerName_25474, var_w_5F_isTarget_25496, inCompiler COMMA_HERE) ;
  } break ;
  case 18: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 917)) ;
    GGS_LocatedString var_ifLabel_26258 ;
    switch (select_pic_31__38__5F_syntax_47 (inCompiler)) {
    case 1: {
      var_ifLabel_26258 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 920)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_ifLabel_26258 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 922)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_ifLabel_26258, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 923)) ;
      }
    } break ;
    default:
      break ;
    }
    nt_structured_5F_if_5F_instruction_ (var_ifLabel_26258, outArgument_outInstruction, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 931)) ;
    GGS_LocatedString var_endIfLabel_26570 ;
    switch (select_pic_31__38__5F_syntax_48 (inCompiler)) {
    case 1: {
      var_endIfLabel_26570 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 934)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endIfLabel_26570 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 936)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_33 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_33) {
      test_33 = GGS_Bool (ComparisonKind::notEqual, var_ifLabel_26258.readProperty_string ().objectCompare (var_endIfLabel_26570.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
        GGS_String temp_34 ;
        const GalgasBool test_35 = GGS_Bool (ComparisonKind::notEqual, var_ifLabel_26258.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_35) {
          temp_34 = var_ifLabel_26258.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_35) {
          temp_34 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray36 ;
        inCompiler->emitSemanticError (var_endIfLabel_26570.readProperty_location (), GGS_String ("'end' label does not match 'if' label, it should be ").add_operation (temp_34, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 939)), fixItArray36  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 939)) ;
      }
    }
  } break ;
  case 19: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 943)) ;
    GGS_LocatedString var_doLabel_26915 ;
    switch (select_pic_31__38__5F_syntax_49 (inCompiler)) {
    case 1: {
      var_doLabel_26915 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 946)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_26915 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 948)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_26915, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 949)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_27066 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 951)) ;
    GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_repeatedInstructionList_27148 ;
    nt_instruction_5F_list_ (var_repeatedInstructionList_27148, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    GGS_Location var_endOfRepeatedInstructionList_27261 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 957)) ;
    GGS__5B_Pic_31__38_DoWhilePart_5D_ var_whilePartList_27314 = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (HERE) ;
    bool repeatFlag_37 = true ;
    while (repeatFlag_37) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 960)) ;
      GGS_LocatedString var_whileLabel_27387 ;
      switch (select_pic_31__38__5F_syntax_51 (inCompiler)) {
      case 1: {
        var_whileLabel_27387 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 963)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        var_whileLabel_27387 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 965)) ;
      } break ;
      default:
        break ;
      }
      GalgasBool test_38 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_38) {
        test_38 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_26915.readProperty_string ().objectCompare (var_whileLabel_27387.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_38) {
          GGS_String temp_39 ;
          const GalgasBool test_40 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_26915.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_40) {
            temp_39 = var_doLabel_26915.readProperty_string () ;
          }else if (GalgasBool::boolFalse == test_40) {
            temp_39 = GGS_String ("empty") ;
          }
          GenericArray <FixItDescription> fixItArray41 ;
          inCompiler->emitSemanticError (var_whileLabel_27387.readProperty_location (), GGS_String ("'while' label does not match 'do' label, it should be ").add_operation (temp_39, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 968)), fixItArray41  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 968)) ;
        }
      }
      GGS_Pic_31__38_ConditionExpression var_whileCondition_27765 ;
      nt_condition_5F_expression_ (var_whileCondition_27765, inCompiler) ;
      GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_instructionList_27820 ;
      nt_instruction_5F_list_ (var_instructionList_27820, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
      var_whilePartList_27314.plusPlusAssignOperation (GGS_Pic_31__38_DoWhilePart::init_21__21__21_ (var_whileCondition_27765, var_instructionList_27820, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 977)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 977)) ;
      if (select_pic_31__38__5F_syntax_50 (inCompiler) == 2) {
      }else{
        repeatFlag_37 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 980)) ;
    GGS_LocatedString var_endDoLabel_28033 ;
    switch (select_pic_31__38__5F_syntax_52 (inCompiler)) {
    case 1: {
      var_endDoLabel_28033 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 983)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_28033 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 985)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_42 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_42) {
      test_42 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_26915.readProperty_string ().objectCompare (var_endDoLabel_28033.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_42) {
        GGS_String temp_43 ;
        const GalgasBool test_44 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_26915.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_44) {
          temp_43 = var_doLabel_26915.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_44) {
          temp_43 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray45 ;
        inCompiler->emitSemanticError (var_endDoLabel_28033.readProperty_location (), GGS_String ("'end' label does not match 'do' label, it should be ").add_operation (temp_43, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 988)), fixItArray45  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 988)) ;
      }
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_do_5F_while::init_21__21__21__21_ (var_instructionLocation_27066, var_repeatedInstructionList_27148, var_endOfRepeatedInstructionList_27261, var_whilePartList_27314, inCompiler COMMA_HERE) ;
  } break ;
  case 20: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 998)) ;
    GGS_Location var_instructionLocation_28549 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 999)) ;
    GGS_LocatedU_33__32_ var_occurrenceFactor_28616 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1000)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_MNOP::init_21__21_ (var_instructionLocation_28549, var_occurrenceFactor_28616, inCompiler COMMA_HERE) ;
  } break ;
  case 21: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nopbra COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1003)) ;
    GGS_Location var_instructionLocation_28757 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1004)) ;
    GGS_LocatedU_33__32_ var_occurrenceFactor_28813 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1005)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_NOPBRA::init_21__21_ (var_instructionLocation_28757, var_occurrenceFactor_28813, inCompiler COMMA_HERE) ;
  } break ;
  case 22: {
    GGS_Conditional_5F_branch var_condition_28942 ;
    switch (select_pic_31__38__5F_syntax_53 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bc COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1010)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bc (SOURCE_FILE ("pic18_syntax.galgas4", 1010)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnc COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1012)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bnc (SOURCE_FILE ("pic18_syntax.galgas4", 1012)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bn COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1014)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bn (SOURCE_FILE ("pic18_syntax.galgas4", 1014)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnn COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1016)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bnn (SOURCE_FILE ("pic18_syntax.galgas4", 1016)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bov COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1018)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bov (SOURCE_FILE ("pic18_syntax.galgas4", 1018)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnov COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1020)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bnov (SOURCE_FILE ("pic18_syntax.galgas4", 1020)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bz COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1022)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bz (SOURCE_FILE ("pic18_syntax.galgas4", 1022)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnz COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1024)) ;
      var_condition_28942 = GGS_Conditional_5F_branch::class_func_bnz (SOURCE_FILE ("pic18_syntax.galgas4", 1024)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_29445 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1026)) ;
    GGS_LocatedString var_targetLabelName_29515 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1027)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JUMPCC::init_21__21__21__21_ (var_instructionLocation_29445, var_targetLabelName_29515, var_condition_28942, GGS_Bool (true), inCompiler COMMA_HERE) ;
  } break ;
  case 23: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1034)) ;
    GGS_Location var_instructionLocation_29721 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1035)) ;
    GGS_Conditional_5F_branch var_conditional_5F_branch_29776 ;
    GGS_LocatedString var_conditionString_29839 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1037)) ;
    GGS_String var_condition_29880 = var_conditionString_29839.readProperty_string ().getter_uppercased (SOURCE_FILE ("pic18_syntax.galgas4", 1038)) ;
    GalgasBool test_46 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_46) {
      test_46 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_46) {
        var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bz (SOURCE_FILE ("pic18_syntax.galgas4", 1040)) ;
      }
    }
    if (GalgasBool::boolFalse == test_46) {
      GalgasBool test_47 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_47) {
        test_47 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_47) {
          var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bnz (SOURCE_FILE ("pic18_syntax.galgas4", 1042)) ;
        }
      }
      if (GalgasBool::boolFalse == test_47) {
        GalgasBool test_48 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_48) {
          test_48 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("NN"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_48) {
            var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bnn (SOURCE_FILE ("pic18_syntax.galgas4", 1044)) ;
          }
        }
        if (GalgasBool::boolFalse == test_48) {
          GalgasBool test_49 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_49) {
            test_49 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("N"))).boolEnum () ;
            if (GalgasBool::boolTrue == test_49) {
              var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bn (SOURCE_FILE ("pic18_syntax.galgas4", 1046)) ;
            }
          }
          if (GalgasBool::boolFalse == test_49) {
            GalgasBool test_50 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_50) {
              test_50 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("C"))).boolEnum () ;
              if (GalgasBool::boolTrue == test_50) {
                var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bc (SOURCE_FILE ("pic18_syntax.galgas4", 1048)) ;
              }
            }
            if (GalgasBool::boolFalse == test_50) {
              GalgasBool test_51 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_51) {
                test_51 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("NC"))).boolEnum () ;
                if (GalgasBool::boolTrue == test_51) {
                  var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bnc (SOURCE_FILE ("pic18_syntax.galgas4", 1050)) ;
                }
              }
              if (GalgasBool::boolFalse == test_51) {
                GalgasBool test_52 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_52) {
                  test_52 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("OV"))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_52) {
                    var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bov (SOURCE_FILE ("pic18_syntax.galgas4", 1052)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_52) {
                  GalgasBool test_53 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_53) {
                    test_53 = GGS_Bool (ComparisonKind::equal, var_condition_29880.objectCompare (GGS_String ("NOV"))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_53) {
                      var_conditional_5F_branch_29776 = GGS_Conditional_5F_branch::class_func_bnov (SOURCE_FILE ("pic18_syntax.galgas4", 1054)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_53) {
                    GenericArray <FixItDescription> fixItArray54 ;
                    inCompiler->emitSemanticError (var_conditionString_29839.readProperty_location (), GGS_String ("invalid '").add_operation (var_conditionString_29839.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1056)).add_operation (GGS_String ("' condition; valid ones are: 'z', 'nz', 'n', 'nn', 'c', 'nc', 'ov' and 'nov'"), inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1056)), fixItArray54  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1056)) ;
                    var_conditional_5F_branch_29776.drop () ; // Release error dropped variable
                  }
                }
              }
            }
          }
        }
      }
    }
    GGS_LocatedString var_targetLabelName_30817 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1060)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JUMPCC::init_21__21__21__21_ (var_instructionLocation_29721, var_targetLabelName_30817, var_conditional_5F_branch_29776, GGS_Bool (false), inCompiler COMMA_HERE) ;
  } break ;
  case 24: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1067)) ;
    GGS_Location var_instructionLocation_31033 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1068)) ;
    GGS_LocatedString var_targetLabelName_31103 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1069)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JUMP::init_21__21__21_ (var_instructionLocation_31033, var_targetLabelName_31103, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("pic18_syntax.galgas4", 1073)), inCompiler COMMA_HERE) ;
  } break ;
  case 25: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1075)) ;
    GGS_Location var_instructionLocation_31319 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1076)) ;
    GGS_LocatedString var_targetLabelName_31389 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1077)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JUMP::init_21__21__21_ (var_instructionLocation_31319, var_targetLabelName_31389, GGS_JumpInstructionKind::class_func_absolute (SOURCE_FILE ("pic18_syntax.galgas4", 1081)), inCompiler COMMA_HERE) ;
  } break ;
  case 26: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bra COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1083)) ;
    GGS_Location var_instructionLocation_31600 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1084)) ;
    GGS_LocatedString var_targetLabelName_31659 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1085)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JUMP::init_21__21__21_ (var_instructionLocation_31600, var_targetLabelName_31659, GGS_JumpInstructionKind::class_func_relative (SOURCE_FILE ("pic18_syntax.galgas4", 1089)), inCompiler COMMA_HERE) ;
  } break ;
  case 27: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_macro COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1092)) ;
    GGS_LocatedString var_macroName_31891 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1093)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1094)) ;
    GGS__5B_ImmediatLocatedExpression_5D_ var_immediatExpressionList_31918 = GGS__5B_ImmediatLocatedExpression_5D_::init (HERE) ;
    bool repeatFlag_55 = true ;
    while (repeatFlag_55) {
      GGS_ImmediatExpression var_constantExpression_32042 ;
      nt_immediate_5F_expression_ (var_constantExpression_32042, inCompiler) ;
      var_immediatExpressionList_31918.plusPlusAssignOperation (GGS_ImmediatLocatedExpression::init_21__21_ (var_constantExpression_32042, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1098)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1098)) ;
      if (select_pic_31__38__5F_syntax_54 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1100)) ;
      }else{
        repeatFlag_55 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1102)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_macro::init_21__21__21_ (var_macroName_31891.readProperty_location (), var_macroName_31891, var_immediatExpressionList_31918, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_structured_5F_instruction_i15_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_syntax_21 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_switch COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 496)) ;
    switch (select_pic_31__38__5F_syntax_22 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 501)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 505)) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_case COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 508)) ;
      switch (select_pic_31__38__5F_syntax_24 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 513)) ;
      } break ;
      default:
        break ;
      }
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        switch (select_pic_31__38__5F_syntax_26 (inCompiler)) {
        case 1: {
          nt_immediate_5F_expression_indexing (inCompiler) ;
        } break ;
        case 2: {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 526)) ;
          nt_immediate_5F_expression_indexing (inCompiler) ;
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 528)) ;
          nt_immediate_5F_expression_indexing (inCompiler) ;
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 530)) ;
        } break ;
        default:
          break ;
        }
        if (select_pic_31__38__5F_syntax_25 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 534)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 536)) ;
      nt_instruction_5F_list_indexing (inCompiler) ;
      if (select_pic_31__38__5F_syntax_23 (inCompiler) == 2) {
      }else{
        repeatFlag_0 = false ;
      }
    }
    switch (select_pic_31__38__5F_syntax_27 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 551)) ;
      switch (select_pic_31__38__5F_syntax_28 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 556)) ;
      } break ;
      default:
        break ;
      }
      nt_instruction_5F_list_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 574)) ;
    switch (select_pic_31__38__5F_syntax_29 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 579)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_block COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 586)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 588)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 589)) ;
    bool repeatFlag_2 = true ;
    while (repeatFlag_2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 592)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 593)) ;
      nt_instruction_5F_list_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 599)) ;
      nt_block_5F_termination_indexing (inCompiler) ;
      if (select_pic_31__38__5F_syntax_30 (inCompiler) == 2) {
      }else{
        repeatFlag_2 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 610)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 612)) ;
    switch (select_pic_31__38__5F_syntax_31 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 617)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 621)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 622)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 623)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 625)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 627)) ;
    nt_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 641)) ;
    switch (select_pic_31__38__5F_syntax_32 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 646)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checkbank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 653)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 654)) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checknobank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 657)) ;
  } break ;
  case 6: {
    switch (select_pic_31__38__5F_syntax_33 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ldataptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 661)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ldata_31__36_ptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 664)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 667)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 668)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 669)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 670)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ldata_38_ptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 673)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 675)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 676)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 677)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 678)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ltblptr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 681)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 686)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 688)) ;
    switch (select_pic_31__38__5F_syntax_34 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 693)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 694)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 699)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_pic_31__38__5F_syntax_35 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 706)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 707)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nobank COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 712)) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksave COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 715)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
    nt_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 723)) ;
  } break ;
  case 13: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_computed COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 731)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 733)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__5D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 735)) ;
    switch (select_pic_31__38__5F_syntax_36 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_retlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 737)) ;
      bool repeatFlag_3 = true ;
      while (repeatFlag_3) {
        nt_immediate_5F_expression_indexing (inCompiler) ;
        if (select_pic_31__38__5F_syntax_37 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 743)) ;
        }else{
          repeatFlag_3 = false ;
        }
      }
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bra COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 752)) ;
      bool repeatFlag_4 = true ;
      while (repeatFlag_4) {
        inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 755)) ;
        if (select_pic_31__38__5F_syntax_38 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 758)) ;
        }else{
          repeatFlag_4 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 767)) ;
      bool repeatFlag_5 = true ;
      while (repeatFlag_5) {
        inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 770)) ;
        if (select_pic_31__38__5F_syntax_39 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 773)) ;
        }else{
          repeatFlag_5 = false ;
        }
      }
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rcall COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 782)) ;
      bool repeatFlag_6 = true ;
      while (repeatFlag_6) {
        inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 785)) ;
        if (select_pic_31__38__5F_syntax_40 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 788)) ;
        }else{
          repeatFlag_6 = false ;
        }
      }
    } break ;
    default:
      break ;
    }
  } break ;
  case 14: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 798)) ;
    switch (select_pic_31__38__5F_syntax_41 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 803)) ;
    } break ;
    default:
      break ;
    }
    nt_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 812)) ;
    switch (select_pic_31__38__5F_syntax_42 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 817)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 15: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 829)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_pic_31__38__5F_syntax_43 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 834)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 834)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3C__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 836)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 836)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3E__3D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 838)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 838)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 840)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 847)) ;
    nt_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 16: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 855)) ;
    switch (select_pic_31__38__5F_syntax_44 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 861)) ;
      nt_register_5F_parsing_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 863)) ;
      nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 868)) ;
      nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 872)) ;
    nt_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 17: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 882)) ;
    switch (select_pic_31__38__5F_syntax_45 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 886)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 888)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_pic_31__38__5F_syntax_46 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 895)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 895)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 898)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 907)) ;
    nt_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 18: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 917)) ;
    switch (select_pic_31__38__5F_syntax_47 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 922)) ;
    } break ;
    default:
      break ;
    }
    nt_structured_5F_if_5F_instruction_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 931)) ;
    switch (select_pic_31__38__5F_syntax_48 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 936)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 19: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 943)) ;
    switch (select_pic_31__38__5F_syntax_49 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 948)) ;
    } break ;
    default:
      break ;
    }
    nt_instruction_5F_list_indexing (inCompiler) ;
    bool repeatFlag_7 = true ;
    while (repeatFlag_7) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 960)) ;
      switch (select_pic_31__38__5F_syntax_51 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 965)) ;
      } break ;
      default:
        break ;
      }
      nt_condition_5F_expression_indexing (inCompiler) ;
      nt_instruction_5F_list_indexing (inCompiler) ;
      if (select_pic_31__38__5F_syntax_50 (inCompiler) == 2) {
      }else{
        repeatFlag_7 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 980)) ;
    switch (select_pic_31__38__5F_syntax_52 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 985)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 20: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 998)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1000)) ;
  } break ;
  case 21: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nopbra COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1003)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1005)) ;
  } break ;
  case 22: {
    switch (select_pic_31__38__5F_syntax_53 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bc COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1010)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnc COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1012)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bn COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1014)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnn COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1016)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bov COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1018)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnov COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1020)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bz COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1022)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bnz COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1024)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1027)) ;
  } break ;
  case 23: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1034)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1037)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1060)) ;
  } break ;
  case 24: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1067)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1069)) ;
  } break ;
  case 25: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1075)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1077)) ;
  } break ;
  case 26: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bra COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1083)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1085)) ;
  } break ;
  case 27: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_macro COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1092)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1093)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1094)) ;
    bool repeatFlag_8 = true ;
    while (repeatFlag_8) {
      nt_immediate_5F_expression_indexing (inCompiler) ;
      if (select_pic_31__38__5F_syntax_54 (inCompiler) == 2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1100)) ;
      }else{
        repeatFlag_8 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1102)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_structured_5F_if_5F_instruction_i16_ (const GGS_LocatedString constinArgument_ifLabel,
                                                                                                     GGS_Pic_31__38_PiccoloInstruction & outArgument_outInstruction,
                                                                                                     GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                                     GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                                     GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                                     Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_32562 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1120)) ;
  GGS_Pic_31__38_ConditionExpression var_structured_5F_if_5F_condition_32640 ;
  nt_condition_5F_expression_ (var_structured_5F_if_5F_condition_32640, inCompiler) ;
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_thenInstructionList_32696 ;
  nt_instruction_5F_list_ (var_thenInstructionList_32696, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
  GGS__5B_Pic_31__38_PiccoloInstruction_5D_ var_elseInstructionList_32797 ;
  switch (select_pic_31__38__5F_syntax_55 (inCompiler)) {
  case 1: {
    var_elseInstructionList_32797 = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1131)) ;
    GGS_LocatedString var_elsifIfLabel_32934 ;
    switch (select_pic_31__38__5F_syntax_56 (inCompiler)) {
    case 1: {
      var_elsifIfLabel_32934 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1134)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elsifIfLabel_32934 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1136)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elsifIfLabel_32934.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_elsifIfLabel_32934.readProperty_location (), GGS_String ("'elsif' label does not match 'if' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1139)), fixItArray3  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1139)) ;
      }
    }
    GGS_Pic_31__38_PiccoloInstruction var_elsifPartInstruction_33328 ;
    nt_structured_5F_if_5F_instruction_ (constinArgument_ifLabel, var_elsifPartInstruction_33328, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    var_elseInstructionList_32797 = GGS__5B_Pic_31__38_PiccoloInstruction_5D_::init (HERE) ;
    var_elseInstructionList_32797.plusPlusAssignOperation (var_elsifPartInstruction_33328  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1149)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1151)) ;
    GGS_LocatedString var_elsifLabel_33558 ;
    switch (select_pic_31__38__5F_syntax_57 (inCompiler)) {
    case 1: {
      var_elsifLabel_33558 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1154)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elsifLabel_33558 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1156)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elsifLabel_33558.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_elsifLabel_33558.readProperty_location (), GGS_String ("'else' label does not match 'if' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1159)), fixItArray7  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1159)) ;
      }
    }
    nt_instruction_5F_list_ (var_elseInstructionList_32797, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfElsePartLocation_34026 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1168)) ;
  outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_structured_5F_if::init_21__21__21__21__21_ (var_instructionLocation_32562, var_structured_5F_if_5F_condition_32640, var_thenInstructionList_32696, var_elseInstructionList_32797, var_endOfElsePartLocation_34026, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_structured_5F_if_5F_instruction_i16_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_condition_5F_expression_indexing (inCompiler) ;
  nt_instruction_5F_list_indexing (inCompiler) ;
  switch (select_pic_31__38__5F_syntax_55 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1131)) ;
    switch (select_pic_31__38__5F_syntax_56 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1136)) ;
    } break ;
    default:
      break ;
    }
    nt_structured_5F_if_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1151)) ;
    switch (select_pic_31__38__5F_syntax_57 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1156)) ;
    } break ;
    default:
      break ;
    }
    nt_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_simple_5F_instruction_i17_ (GGS_Pic_31__38_PiccoloSimpleInstruction & outArgument_outInstruction,
                                                                                           Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_pic_31__38__5F_syntax_58 (inCompiler)) {
  case 1: {
    GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST var_baseCode_34414 ;
    switch (select_pic_31__38__5F_syntax_59 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1183)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwf (SOURCE_FILE ("pic18_syntax.galgas4", 1184)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwfc COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1186)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwfc (SOURCE_FILE ("pic18_syntax.galgas4", 1187)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1189)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_andwf (SOURCE_FILE ("pic18_syntax.galgas4", 1190)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1192)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_comf (SOURCE_FILE ("pic18_syntax.galgas4", 1193)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1195)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_decf (SOURCE_FILE ("pic18_syntax.galgas4", 1196)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1198)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_incf (SOURCE_FILE ("pic18_syntax.galgas4", 1199)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1201)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_iorwf (SOURCE_FILE ("pic18_syntax.galgas4", 1202)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1204)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_movf (SOURCE_FILE ("pic18_syntax.galgas4", 1205)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlcf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1207)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rlcf (SOURCE_FILE ("pic18_syntax.galgas4", 1208)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlncf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1210)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rlncf (SOURCE_FILE ("pic18_syntax.galgas4", 1211)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrcf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1213)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rrcf (SOURCE_FILE ("pic18_syntax.galgas4", 1214)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrncf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1216)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_rrncf (SOURCE_FILE ("pic18_syntax.galgas4", 1217)) ;
    } break ;
    case 13: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subfwb COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1219)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_subfwb (SOURCE_FILE ("pic18_syntax.galgas4", 1220)) ;
    } break ;
    case 14: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1222)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_subwf (SOURCE_FILE ("pic18_syntax.galgas4", 1223)) ;
    } break ;
    case 15: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwfb COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1225)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_subwfb (SOURCE_FILE ("pic18_syntax.galgas4", 1226)) ;
    } break ;
    case 16: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1228)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_swapf (SOURCE_FILE ("pic18_syntax.galgas4", 1229)) ;
    } break ;
    case 17: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1231)) ;
      var_baseCode_34414 = GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_xorwf (SOURCE_FILE ("pic18_syntax.galgas4", 1232)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_35239 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1234)) ;
    GGS_RegisterExpression var_registerName_35307 ;
    nt_register_5F_parsing_ (var_registerName_35307, inCompiler) ;
    GGS_Bool var_w_5F_isdestination_35352 ;
    nt_optional_5F_w_5F_as_5F_dest_ (var_w_5F_isdestination_35352, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_FDA::init_21__21__21__21_ (var_instructionLocation_35239, var_baseCode_34414, var_registerName_35307, var_w_5F_isdestination_35352, inCompiler COMMA_HERE) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_Bool test_1 = GGS_Bool (ComparisonKind::equal, var_baseCode_34414.objectCompare (GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_movf (SOURCE_FILE ("pic18_syntax.galgas4", 1244)))) ;
      if (GalgasBool::boolTrue == test_1.boolEnum ()) {
        test_1 = var_w_5F_isdestination_35352.operator_not (SOURCE_FILE ("pic18_syntax.galgas4", 1244)) ;
      }
      test_0 = test_1.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticWarning (var_instructionLocation_35239, GGS_String ("This instruction does not move data, it only sets flags. Use 'movf *, reg' instead of 'movf reg' to suppress this warning"), fixItArray2  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1245)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1249)) ;
    GGS_Location var_instructionLocation_35836 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1250)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1251)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1252)) ;
    GGS_RegisterExpression var_registerName_35920 ;
    nt_register_5F_parsing_ (var_registerName_35920, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_FDA::init_21__21__21__21_ (var_instructionLocation_35836, GGS_Pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_movf (SOURCE_FILE ("pic18_syntax.galgas4", 1256)), var_registerName_35920, GGS_Bool (false), inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_FA_5F_instruction_5F_base_5F_code var_fainstruction_36093 ;
    switch (select_pic_31__38__5F_syntax_60 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1263)) ;
      var_fainstruction_36093 = GGS_FA_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("pic18_syntax.galgas4", 1264)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1266)) ;
      var_fainstruction_36093 = GGS_FA_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("pic18_syntax.galgas4", 1267)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mulwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1269)) ;
      var_fainstruction_36093 = GGS_FA_5F_instruction_5F_base_5F_code::class_func_mulwf (SOURCE_FILE ("pic18_syntax.galgas4", 1270)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_negf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1272)) ;
      var_fainstruction_36093 = GGS_FA_5F_instruction_5F_base_5F_code::class_func_negf (SOURCE_FILE ("pic18_syntax.galgas4", 1273)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_setf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1275)) ;
      var_fainstruction_36093 = GGS_FA_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("pic18_syntax.galgas4", 1276)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_36523 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1278)) ;
    GGS_RegisterExpression var_registerName_36599 ;
    nt_register_5F_parsing_ (var_registerName_36599, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_FA::init_21__21__21_ (var_instructionLocation_36523, var_fainstruction_36093, var_registerName_36599, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movff COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1285)) ;
    GGS_Location var_instructionLocation_36749 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1286)) ;
    GGS_RegisterExpression var_sourceRegisterName_36825 ;
    nt_register_5F_parsing_ (var_sourceRegisterName_36825, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1288)) ;
    GGS_RegisterExpression var_destinationRegisterName_36882 ;
    nt_register_5F_parsing_ (var_destinationRegisterName_36882, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_MOVFF::init_21__21__21_ (var_instructionLocation_36749, var_sourceRegisterName_36825, var_destinationRegisterName_36882, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    GGS_Bit_5F_oriented_5F_op var_bitOrientedOp_37050 ;
    switch (select_pic_31__38__5F_syntax_61 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1297)) ;
      var_bitOrientedOp_37050 = GGS_Bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("pic18_syntax.galgas4", 1297)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1299)) ;
      var_bitOrientedOp_37050 = GGS_Bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("pic18_syntax.galgas4", 1299)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_btg COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1301)) ;
      var_bitOrientedOp_37050 = GGS_Bit_5F_oriented_5F_op::class_func_btg (SOURCE_FILE ("pic18_syntax.galgas4", 1301)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_37276 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1303)) ;
    GGS_RegisterExpression var_registerName_37371 ;
    nt_register_5F_parsing_ (var_registerName_37371, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1305)) ;
    GGS_BitNumberExpression var_bitNumber_37444 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumber_37444, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_FBA::init_21__21__21__21_ (var_instructionLocation_37276, var_bitOrientedOp_37050, var_registerName_37371, var_bitNumber_37444, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1314)) ;
    GGS_Location var_instructionLocation_37612 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1315)) ;
    GGS_LocatedString var_targetLabelName_37682 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1316)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JSR::init_21__21__21_ (var_instructionLocation_37612, var_targetLabelName_37682, GGS_JumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("pic18_syntax.galgas4", 1320)), inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1322)) ;
    GGS_Location var_instructionLocation_37897 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1323)) ;
    GGS_LocatedString var_targetLabelName_37967 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1324)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JSR::init_21__21__21_ (var_instructionLocation_37897, var_targetLabelName_37967, GGS_JumpInstructionKind::class_func_absolute (SOURCE_FILE ("pic18_syntax.galgas4", 1328)), inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rcall COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1330)) ;
    GGS_Location var_instructionLocation_38179 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1331)) ;
    GGS_LocatedString var_targetLabelName_38249 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1332)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_JSR::init_21__21__21_ (var_instructionLocation_38179, var_targetLabelName_38249, GGS_JumpInstructionKind::class_func_relative (SOURCE_FILE ("pic18_syntax.galgas4", 1336)), inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1338)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1339)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_clrwdt (SOURCE_FILE ("pic18_syntax.galgas4", 1339)), inCompiler COMMA_HERE) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_daw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1341)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1342)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_daw (SOURCE_FILE ("pic18_syntax.galgas4", 1342)), inCompiler COMMA_HERE) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1344)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1345)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_nop (SOURCE_FILE ("pic18_syntax.galgas4", 1345)), inCompiler COMMA_HERE) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1347)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1348)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_pop (SOURCE_FILE ("pic18_syntax.galgas4", 1348)), inCompiler COMMA_HERE) ;
  } break ;
  case 13: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_push COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1350)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1351)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_push (SOURCE_FILE ("pic18_syntax.galgas4", 1351)), inCompiler COMMA_HERE) ;
  } break ;
  case 14: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_reset COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1353)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1354)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_reset (SOURCE_FILE ("pic18_syntax.galgas4", 1354)), inCompiler COMMA_HERE) ;
  } break ;
  case 15: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1356)) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_withNoOperand::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1357)), GGS_Pic_31__38_InstructionWithNoOperandKind::class_func_sleep (SOURCE_FILE ("pic18_syntax.galgas4", 1357)), inCompiler COMMA_HERE) ;
  } break ;
  case 16: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_fnop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1359)) ;
    GGS_Location var_instructionLocation_39344 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1360)) ;
    GGS_ImmediatExpression var_expression_39443 ;
    nt_immediate_5F_expression_ (var_expression_39443, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_fnop::init_21__21_ (var_instructionLocation_39344, var_expression_39443, inCompiler COMMA_HERE) ;
  } break ;
  case 17: {
    GGS_Literal_5F_instruction_5F_opcode var_literalInstruction_39558 ;
    switch (select_pic_31__38__5F_syntax_62 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1368)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_addlw (SOURCE_FILE ("pic18_syntax.galgas4", 1368)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1370)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_andlw (SOURCE_FILE ("pic18_syntax.galgas4", 1370)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1372)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_iorlw (SOURCE_FILE ("pic18_syntax.galgas4", 1372)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1374)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("pic18_syntax.galgas4", 1374)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mullw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1376)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_mullw (SOURCE_FILE ("pic18_syntax.galgas4", 1376)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sublw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1378)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_sublw (SOURCE_FILE ("pic18_syntax.galgas4", 1378)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1380)) ;
      var_literalInstruction_39558 = GGS_Literal_5F_instruction_5F_opcode::class_func_xorlw (SOURCE_FILE ("pic18_syntax.galgas4", 1380)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_40172 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1382)) ;
    GGS_ImmediatExpression var_expression_40271 ;
    nt_immediate_5F_expression_ (var_expression_40271, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_literalOperation::init_21__21__21_ (var_instructionLocation_40172, var_literalInstruction_39558, var_expression_40271, inCompiler COMMA_HERE) ;
  } break ;
  case 18: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_lfsr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1389)) ;
    GGS_Location var_instructionLocation_40435 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1390)) ;
    GGS_LocatedU_33__32_ var_fsrindex_40502 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1391)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1392)) ;
    GGS_ImmediatExpression var_expression_40566 ;
    nt_immediate_5F_expression_ (var_expression_40566, inCompiler) ;
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_LFSR::init_21__21__21_ (var_instructionLocation_40435, var_fsrindex_40502, var_expression_40566, inCompiler COMMA_HERE) ;
  } break ;
  case 19: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tblrd COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1396)) ;
    GGS_Location var_instructionLocation_40691 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1397)) ;
    GGS_TableAccessOption var_accessOption_40746 ;
    switch (select_pic_31__38__5F_syntax_63 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1400)) ;
      var_accessOption_40746 = GGS_TableAccessOption::class_func_simpleAccess (SOURCE_FILE ("pic18_syntax.galgas4", 1401)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1403)) ;
      var_accessOption_40746 = GGS_TableAccessOption::class_func_postIncrement (SOURCE_FILE ("pic18_syntax.galgas4", 1404)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1406)) ;
      var_accessOption_40746 = GGS_TableAccessOption::class_func_postDecrement (SOURCE_FILE ("pic18_syntax.galgas4", 1407)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1409)) ;
      var_accessOption_40746 = GGS_TableAccessOption::class_func_preIncrement (SOURCE_FILE ("pic18_syntax.galgas4", 1410)) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_TBLRD::init_21__21_ (var_instructionLocation_40691, var_accessOption_40746, inCompiler COMMA_HERE) ;
  } break ;
  case 20: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tblwt COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1414)) ;
    GGS_Location var_instructionLocation_41182 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1415)) ;
    GGS_TableAccessOption var_accessOption_41237 ;
    switch (select_pic_31__38__5F_syntax_64 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1418)) ;
      var_accessOption_41237 = GGS_TableAccessOption::class_func_simpleAccess (SOURCE_FILE ("pic18_syntax.galgas4", 1419)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1421)) ;
      var_accessOption_41237 = GGS_TableAccessOption::class_func_postIncrement (SOURCE_FILE ("pic18_syntax.galgas4", 1422)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1424)) ;
      var_accessOption_41237 = GGS_TableAccessOption::class_func_postDecrement (SOURCE_FILE ("pic18_syntax.galgas4", 1425)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1427)) ;
      var_accessOption_41237 = GGS_TableAccessOption::class_func_preIncrement (SOURCE_FILE ("pic18_syntax.galgas4", 1428)) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Pic_31__38_Instruction_5F_TBLWT::init_21__21_ (var_instructionLocation_41182, var_accessOption_41237, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_syntax::rule_pic_31__38__5F_syntax_simple_5F_instruction_i17_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_syntax_58 (inCompiler)) {
  case 1: {
    switch (select_pic_31__38__5F_syntax_59 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1183)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwfc COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1186)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1189)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1192)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1195)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1198)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1201)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1204)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlcf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1207)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlncf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1210)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrcf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1213)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrncf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1216)) ;
    } break ;
    case 13: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subfwb COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1219)) ;
    } break ;
    case 14: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1222)) ;
    } break ;
    case 15: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwfb COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1225)) ;
    } break ;
    case 16: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1228)) ;
    } break ;
    case 17: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1231)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    nt_optional_5F_w_5F_as_5F_dest_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1249)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1251)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1252)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 3: {
    switch (select_pic_31__38__5F_syntax_60 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1263)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1266)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mulwf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1269)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_negf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1272)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_setf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1275)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movff COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1285)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1288)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 5: {
    switch (select_pic_31__38__5F_syntax_61 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1297)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1299)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_btg COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1301)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1305)) ;
    nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1314)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1316)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1322)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1324)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rcall COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1330)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1332)) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1338)) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_daw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1341)) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1344)) ;
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1347)) ;
  } break ;
  case 13: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_push COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1350)) ;
  } break ;
  case 14: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_reset COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1353)) ;
  } break ;
  case 15: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1356)) ;
  } break ;
  case 16: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_fnop COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1359)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
  } break ;
  case 17: {
    switch (select_pic_31__38__5F_syntax_62 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1368)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1370)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1372)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1374)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mullw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1376)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sublw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1378)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1380)) ;
    } break ;
    default:
      break ;
    }
    nt_immediate_5F_expression_indexing (inCompiler) ;
  } break ;
  case 18: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_lfsr COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1389)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1391)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1392)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
  } break ;
  case 19: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tblrd COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1396)) ;
    switch (select_pic_31__38__5F_syntax_63 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1400)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1403)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1406)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1409)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 20: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_tblwt COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1414)) ;
    switch (select_pic_31__38__5F_syntax_64 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1418)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2B_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1421)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A__2D_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1424)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2B__2A_ COMMA_SOURCE_FILE ("pic18_syntax.galgas4", 1427)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_start_5F_symbol::rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 24)) ;
  GGS_LocatedString var_programName_785 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 25)) ;
  GGS_LocatedString var_deviceNameOrBootloaderReference_820 ;
  GGS_ProgramKind var_programKind_874 ;
  switch (select_pic_31__38__5F_start_5F_symbol_0 (inCompiler)) {
  case 1: {
    var_programKind_874 = GGS_ProgramKind::class_func_regularProgram (SOURCE_FILE ("pic18_start_symbol.galgas4", 29)) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_implements COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 32)) ;
    var_programKind_874 = GGS_ProgramKind::class_func_bootloaderProgram (SOURCE_FILE ("pic18_start_symbol.galgas4", 33)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_uses COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 35)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 36)) ;
    var_programKind_874 = GGS_ProgramKind::class_func_userProgram (SOURCE_FILE ("pic18_start_symbol.galgas4", 37)) ;
  } break ;
  default:
    break ;
  }
  var_deviceNameOrBootloaderReference_820 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 40)) ;
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ var_interruptDefinitionList_1192 = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (HERE) ;
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ var_routineDefinitionList_1254 = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (HERE) ;
  GGS__5B_Pic_31__38_MacroDefinition_5D_ var_macroDefinitionList_1312 = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_unusedRoutineList_1369 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_RamDefinition_5D_ var_ramDefinitionList_1413 = GGS__5B_RamDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_unusedRegisterList_1457 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_ConfigDefinition_5D_ var_configDefinitionList_1502 = GGS__5B_ConfigDefinition_5D_::init (HERE) ;
  GGS__5B_ConstantDefinition_5D_ var_constantDefinitionList_1552 = GGS__5B_ConstantDefinition_5D_::init (HERE) ;
  GGS__5B_DataElement_5D_ var_dataList_1606 = GGS__5B_DataElement_5D_::init (HERE) ;
  GGS__5B_Checkpic_5D_ var_checkpicList_1640 = GGS__5B_Checkpic_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_inlinedRoutineList_1675 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS_Bool var_needsComputedGoto_32__1720 = GGS_Bool (false) ;
  GGS_Bool var_needsComputedGoto_34__1760 = GGS_Bool (false) ;
  nt_body_ (var_interruptDefinitionList_1192, var_routineDefinitionList_1254, var_macroDefinitionList_1312, var_unusedRoutineList_1369, var_inlinedRoutineList_1675, var_ramDefinitionList_1413, var_unusedRegisterList_1457, var_configDefinitionList_1502, var_constantDefinitionList_1552, var_checkpicList_1640, var_dataList_1606, var_needsComputedGoto_32__1720, var_needsComputedGoto_34__1760, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 68)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("pic18_start_symbol.galgas4", 70)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_Pic_31__38_AST var_piccoloModel_2218 = GGS_Pic_31__38_AST::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (var_programName_785, var_programKind_874, var_deviceNameOrBootloaderReference_820, var_configDefinitionList_1502, var_ramDefinitionList_1413, var_unusedRegisterList_1457, var_checkpicList_1640, var_dataList_1606, var_interruptDefinitionList_1192, var_constantDefinitionList_1552, var_routineDefinitionList_1254, var_macroDefinitionList_1312, var_unusedRoutineList_1369, var_inlinedRoutineList_1675, var_needsComputedGoto_32__1720, var_needsComputedGoto_34__1760, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 88)), inCompiler COMMA_HERE) ;
      {
      routine_pic_31__38__5F_analyze_3F__3F_ (var_piccoloModel_2218, GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 90)), inCompiler  COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 90)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_hexDestinationFile_2763 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 92)).getter_deletingPathExtension (SOURCE_FILE ("pic18_start_symbol.galgas4", 92)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 92)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_hexDestinationFile_2763.getter_fileExists (SOURCE_FILE ("pic18_start_symbol.galgas4", 93)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        GGS_String::class_method_deleteFile (var_hexDestinationFile_2763, inCompiler COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 94)) ;
        }
      }
    }
    GGS_String var_asmDestinationFile_2959 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 96)).getter_deletingPathExtension (SOURCE_FILE ("pic18_start_symbol.galgas4", 96)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 96)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_asmDestinationFile_2959.getter_fileExists (SOURCE_FILE ("pic18_start_symbol.galgas4", 97)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        {
        GGS_String::class_method_deleteFile (var_asmDestinationFile_2959, inCompiler COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 98)) ;
        }
      }
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_start_5F_symbol::rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                                                   GGS_String & outArgument_outDeviceName,
                                                                                                                                   GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                                                   GGS_RamBankTable & outArgument_outRamBank,
                                                                                                                                   GGS_RegisterTable & outArgument_outRegisterTable,
                                                                                                                                   GGS_BootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                                                   GGS__5B_RoutineDeclaration_5D_ & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                                                   GGS__5B_RoutineDeclaration_5D_ & outArgument_outUserRoutineDeclarationList,
                                                                                                                                   GGS_LocatedU_33__32_ & outArgument_outBootloaderReservedROMsize,
                                                                                                                                   Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedROMsize.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 112)) ;
  GGS_LocatedString var_programName_3627 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 113)) ;
  GenericArray <FixItDescription> fixItArray0 ;
  inCompiler->emitSemanticError (var_programName_3627.readProperty_location (), GGS_String ("this file does not define a bootloader specification"), fixItArray0  COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 114)) ;
  outArgument_outPiccoloDeviceModel.drop () ; // Release error dropped variable
  outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
  outArgument_outRamBank.drop () ; // Release error dropped variable
  outArgument_outRegisterTable.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release error dropped variable
  outArgument_outDeviceName.drop () ; // Release error dropped variable
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outUserRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedROMsize.drop () ; // Release error dropped variable
  switch (select_pic_31__38__5F_start_5F_symbol_0 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_implements COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 122)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 123)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_uses COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 125)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 126)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 128)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 129)) ;
  GGS__5B_Pic_31__38_InterruptDefinition_5D_ joker_4113 = GGS__5B_Pic_31__38_InterruptDefinition_5D_::init (HERE) ;
  GGS__5B_Pic_31__38_RoutineDefinition_5D_ joker_4126 = GGS__5B_Pic_31__38_RoutineDefinition_5D_::init (HERE) ;
  GGS__5B_Pic_31__38_MacroDefinition_5D_ joker_4139 = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ joker_4152 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ joker_4165 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_RamDefinition_5D_ joker_4178 = GGS__5B_RamDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ joker_4191 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_ConfigDefinition_5D_ joker_4204 = GGS__5B_ConfigDefinition_5D_::init (HERE) ;
  GGS__5B_ConstantDefinition_5D_ joker_4217 = GGS__5B_ConstantDefinition_5D_::init (HERE) ;
  GGS__5B_Checkpic_5D_ joker_4230 = GGS__5B_Checkpic_5D_::init (HERE) ;
  GGS__5B_DataElement_5D_ joker_4243 = GGS__5B_DataElement_5D_::init (HERE) ;
  GGS_Bool joker_4256 = GGS_Bool (false) ;
  GGS_Bool joker_4271 = GGS_Bool (false) ;
  nt_body_ (joker_4113, joker_4126, joker_4139, joker_4152, joker_4165, joker_4178, joker_4191, joker_4204, joker_4217, joker_4230, joker_4243, joker_4256, joker_4271, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 131)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_start_5F_symbol::rule_pic_31__38__5F_start_5F_symbol_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 24)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 25)) ;
  switch (select_pic_31__38__5F_start_5F_symbol_0 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_implements COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 31)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 32)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_uses COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 35)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 36)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 40)) ;
  nt_body_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("pic18_start_symbol.galgas4", 68)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_midrange COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 32)) ;
  GGS_LocatedString var_programName_783 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 33)) ;
  GGS_LocatedString var_deviceName_837 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 34)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 35)) ;
  GGS__5B_Midrange_5F_interruptDefinition_5D_ var_interruptDefinitionList_877 = GGS__5B_Midrange_5F_interruptDefinition_5D_::init (HERE) ;
  GGS__5B_Midrange_5F_routineDefinition_5D_ var_routineDefinitionList_943 = GGS__5B_Midrange_5F_routineDefinition_5D_::init (HERE) ;
  GGS__5B_RamDefinition_5D_ var_ramDefinitionList_1005 = GGS__5B_RamDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_unusedRegisterList_1049 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_unusedRoutineList_1094 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_ConfigDefinition_5D_ var_configDefinitionList_1138 = GGS__5B_ConfigDefinition_5D_::init (HERE) ;
  GGS__5B_ConstantDefinition_5D_ var_constantDefinitionList_1188 = GGS__5B_ConstantDefinition_5D_::init (HERE) ;
  GGS_Bool var_needsComputedGoto_32__1242 = GGS_Bool (false) ;
  GGS_Bool var_needsComputedGoto_34__1282 = GGS_Bool (false) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_midrange_5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 47)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 48)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        GGS_LocatedString var_unusedRegister_1393 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 50)) ;
        var_unusedRegisterList_1049.plusPlusAssignOperation (var_unusedRegister_1393  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 51)) ;
        if (select_midrange_5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 53)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 56)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 57)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        GGS_LocatedString var_unusedRoutine_1568 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 59)) ;
        var_unusedRoutineList_1094.plusPlusAssignOperation (var_unusedRoutine_1568  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 60)) ;
        if (select_midrange_5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 62)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      nt_configuration_5F_definition_ (var_configDefinitionList_1138, inCompiler) ;
    } break ;
    case 5: {
      nt_ram_5F_definition_ (var_ramDefinitionList_1005, inCompiler) ;
    } break ;
    case 6: {
      nt_constant_5F_definition_ (var_constantDefinitionList_1188, inCompiler) ;
    } break ;
    case 7: {
      nt_midrange_5F_interrupt_5F_definition_ (var_interruptDefinitionList_877, var_needsComputedGoto_32__1242, var_needsComputedGoto_34__1282, inCompiler) ;
    } break ;
    case 8: {
      nt_midrange_5F_routine_5F_definition_ (var_routineDefinitionList_943, var_needsComputedGoto_32__1242, var_needsComputedGoto_34__1282, inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 81)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_syntax.galgas4", 83)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GGS_Midrange_5F_model var_piccoloModel_2193 = GGS_Midrange_5F_model::init_21__21__21__21__21__21__21__21__21__21__21__21_ (var_programName_783, var_deviceName_837, var_configDefinitionList_1138, var_ramDefinitionList_1005, var_unusedRegisterList_1049, var_interruptDefinitionList_877, var_constantDefinitionList_1188, var_routineDefinitionList_943, var_unusedRoutineList_1094, var_needsComputedGoto_32__1242, var_needsComputedGoto_34__1282, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 96)), inCompiler COMMA_HERE) ;
      {
      routine_midrange_5F_analyze_3F__3F_ (var_piccoloModel_2193, GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 98)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GGS_String var_hexDestinationFile_2621 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 100)).getter_deletingPathExtension (SOURCE_FILE ("midrange_syntax.galgas4", 100)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 100)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_hexDestinationFile_2621.getter_fileExists (SOURCE_FILE ("midrange_syntax.galgas4", 101)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        {
        GGS_String::class_method_deleteFile (var_hexDestinationFile_2621, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 102)) ;
        }
      }
    }
    GGS_String var_asmDestinationFile_2817 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 104)).getter_deletingPathExtension (SOURCE_FILE ("midrange_syntax.galgas4", 104)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 104)) ;
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_asmDestinationFile_2817.getter_fileExists (SOURCE_FILE ("midrange_syntax.galgas4", 105)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        {
        GGS_String::class_method_deleteFile (var_asmDestinationFile_2817, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 106)) ;
        }
      }
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_start_5F_symbol_i0_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                           GGS_String & outArgument_outDeviceName,
                                                                                                           GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                           GGS_RamBankTable & outArgument_outRamBank,
                                                                                                           GGS_RegisterTable & outArgument_outRegisterTable,
                                                                                                           GGS_BootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                           GGS__5B_RoutineDeclaration_5D_ & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                           GGS__5B_RoutineDeclaration_5D_ & outArgument_outUserRoutineDeclarationList,
                                                                                                           GGS_LocatedU_33__32_ & outArgument_outBootloaderReservedROMsize,
                                                                                                           Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedROMsize.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_midrange COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 120)) ;
  GGS_LocatedString var_programName_3488 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 121)) ;
  GenericArray <FixItDescription> fixItArray0 ;
  inCompiler->emitSemanticError (var_programName_3488.readProperty_location (), GGS_String ("this file does not define a bootloader specification"), fixItArray0  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 122)) ;
  outArgument_outPiccoloDeviceModel.drop () ; // Release error dropped variable
  outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
  outArgument_outRamBank.drop () ; // Release error dropped variable
  outArgument_outRegisterTable.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release error dropped variable
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outUserRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outDeviceName.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedROMsize.drop () ; // Release error dropped variable
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 127)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 128)) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    switch (select_midrange_5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 131)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 132)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 134)) ;
        if (select_midrange_5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 136)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 139)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 140)) ;
      bool repeatFlag_3 = true ;
      while (repeatFlag_3) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 142)) ;
        if (select_midrange_5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 144)) ;
        }else{
          repeatFlag_3 = false ;
        }
      }
    } break ;
    case 4: {
      GGS__5B_ConfigDefinition_5D_ joker_4152 = GGS__5B_ConfigDefinition_5D_::init (HERE) ;
      nt_configuration_5F_definition_ (joker_4152, inCompiler) ;
    } break ;
    case 5: {
      GGS__5B_RamDefinition_5D_ joker_4223 = GGS__5B_RamDefinition_5D_::init (HERE) ;
      nt_ram_5F_definition_ (joker_4223, inCompiler) ;
    } break ;
    case 6: {
      GGS__5B_ConstantDefinition_5D_ joker_4304 = GGS__5B_ConstantDefinition_5D_::init (HERE) ;
      nt_constant_5F_definition_ (joker_4304, inCompiler) ;
    } break ;
    case 7: {
      GGS__5B_Midrange_5F_interruptDefinition_5D_ joker_4405 = GGS__5B_Midrange_5F_interruptDefinition_5D_::init (HERE) ;
      GGS_Bool joker_4418 = GGS_Bool (false) ;
      GGS_Bool joker_4433 = GGS_Bool (false) ;
      nt_midrange_5F_interrupt_5F_definition_ (joker_4405, joker_4418, joker_4433, inCompiler) ;
    } break ;
    case 8: {
      GGS__5B_Midrange_5F_routineDefinition_5D_ joker_4532 = GGS__5B_Midrange_5F_routineDefinition_5D_::init (HERE) ;
      GGS_Bool joker_4545 = GGS_Bool (false) ;
      GGS_Bool joker_4560 = GGS_Bool (false) ;
      nt_midrange_5F_routine_5F_definition_ (joker_4532, joker_4545, joker_4560, inCompiler) ;
    } break ;
    default:
      repeatFlag_1 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 162)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_midrange COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 32)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 33)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 34)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 35)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_midrange_5F_syntax_0 (inCompiler)) {
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 47)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_byte COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 48)) ;
      bool repeatFlag_1 = true ;
      while (repeatFlag_1) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 50)) ;
        if (select_midrange_5F_syntax_1 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 53)) ;
        }else{
          repeatFlag_1 = false ;
        }
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_unused COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 56)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 57)) ;
      bool repeatFlag_2 = true ;
      while (repeatFlag_2) {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 59)) ;
        if (select_midrange_5F_syntax_2 (inCompiler) == 2) {
          inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 62)) ;
        }else{
          repeatFlag_2 = false ;
        }
      }
    } break ;
    case 4: {
      nt_configuration_5F_definition_indexing (inCompiler) ;
    } break ;
    case 5: {
      nt_ram_5F_definition_indexing (inCompiler) ;
    } break ;
    case 6: {
      nt_constant_5F_definition_indexing (inCompiler) ;
    } break ;
    case 7: {
      nt_midrange_5F_interrupt_5F_definition_indexing (inCompiler) ;
    } break ;
    case 8: {
      nt_midrange_5F_routine_5F_definition_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 81)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_instruction_5F_list_i1_ (GGS__5B_Midrange_5F_instruction_5D_ & outArgument_outInstructionList,
                                                                                              GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                              GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                              GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  outArgument_outInstructionList = GGS__5B_Midrange_5F_instruction_5D_::init (HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_midrange_5F_syntax_3 (inCompiler)) {
    case 2: {
      GGS_Midrange_5F_instruction var_instruction_4935 ;
      nt_midrange_5F_simple_5F_instruction_ (var_instruction_4935, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_4935  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 177)) ;
    } break ;
    case 3: {
      GGS_Midrange_5F_instruction var_instruction_5045 ;
      nt_midrange_5F_structured_5F_instruction_ (var_instruction_5045, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
      outArgument_outInstructionList.plusPlusAssignOperation (var_instruction_5045  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 184)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_instruction_5F_list_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_midrange_5F_syntax_3 (inCompiler)) {
    case 2: {
      nt_midrange_5F_simple_5F_instruction_indexing (inCompiler) ;
    } break ;
    case 3: {
      nt_midrange_5F_structured_5F_instruction_indexing (inCompiler) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_interrupt_5F_definition_i2_ (GGS__5B_Midrange_5F_interruptDefinition_5D_ & ioArgument_ioInterruptDefinitionList,
                                                                                                  GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                                  GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                                  Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_interrupt COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 194)) ;
  GGS_Location var_interruptionLocation_5434 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 195)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_contextsave COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 196)) ;
  GGS_LocatedString var_firstSaveRegister_5519 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 197)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 198)) ;
  GGS_LocatedString var_secondSaveRegister_5581 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 199)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 200)) ;
  GGS_LabelMap var_labelMap_5629 = GGS_LabelMap::init (HERE) ;
  GGS__5B_Midrange_5F_instruction_5D_ var_instructionList_5695 ;
  nt_midrange_5F_instruction_5F_list_ (var_instructionList_5695, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, var_labelMap_5629, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 207)) ;
  ioArgument_ioInterruptDefinitionList.plusPlusAssignOperation (GGS_Midrange_5F_interruptDefinition::init_21__21__21__21__21_ (var_interruptionLocation_5434, var_instructionList_5695, var_firstSaveRegister_5519, var_secondSaveRegister_5581, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 213)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 208)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_interrupt_5F_definition_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_interrupt COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 194)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_contextsave COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 196)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 197)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 198)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 199)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 200)) ;
  nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 207)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_routine_5F_definition_i3_ (GGS__5B_Midrange_5F_routineDefinition_5D_ & ioArgument_ioRoutineDefinitionList,
                                                                                                GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                                GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_Bool var_noreturn_6156 ;
  switch (select_midrange_5F_syntax_4 (inCompiler)) {
  case 1: {
    var_noreturn_6156 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 227)) ;
    var_noreturn_6156 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 230)) ;
  GGS_LocatedString var_routineName_6281 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 231)) ;
  GGS_LocatedU_33__32_ var_page_6356 ;
  switch (select_midrange_5F_syntax_5 (inCompiler)) {
  case 1: {
    var_page_6356 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 235)), inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_page COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 237)) ;
    var_page_6356 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 238)) ;
  } break ;
  default:
    break ;
  }
  GGS_LocatedU_33__32_ var_requiredBank_6487 ;
  GGS_LocatedU_33__32_ var_returnedBank_6519 ;
  GGS_Bool var_preservesBank_6551 ;
  switch (select_midrange_5F_syntax_6 (inCompiler)) {
  case 1: {
    var_requiredBank_6487 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_syntax.galgas4", 245)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 245)), inCompiler COMMA_HERE) ;
    var_returnedBank_6519 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_syntax.galgas4", 246)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 246)), inCompiler COMMA_HERE) ;
    var_preservesBank_6551 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 249)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 250)) ;
    switch (select_midrange_5F_syntax_7 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 252)) ;
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = var_noreturn_6156.boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 254)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:preserved\" setting"), fixItArray1  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 254)) ;
        }
      }
      var_preservesBank_6551 = GGS_Bool (true) ;
      var_requiredBank_6487 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_syntax.galgas4", 257)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 257)), inCompiler COMMA_HERE) ;
      var_returnedBank_6519 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_syntax.galgas4", 258)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 258)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 260)) ;
      var_requiredBank_6487 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 261)) ;
      var_preservesBank_6551 = GGS_Bool (false) ;
      switch (select_midrange_5F_syntax_8 (inCompiler)) {
      case 1: {
        var_returnedBank_6519 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_syntax.galgas4", 264)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 264)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 266)) ;
        var_returnedBank_6519 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 267)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_noreturn_6156.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GenericArray <FixItDescription> fixItArray3 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 269)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray3  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 269)) ;
          }
        }
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 273)) ;
      var_returnedBank_6519 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 274)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_noreturn_6156.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 276)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray5  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 276)) ;
        }
      }
      var_preservesBank_6551 = GGS_Bool (false) ;
      var_requiredBank_6487 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_syntax.galgas4", 279)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 279)), inCompiler COMMA_HERE) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 282)) ;
  GGS_LabelMap var_labelMap_7707 = GGS_LabelMap::init (HERE) ;
  GGS__5B_Midrange_5F_instruction_5D_ var_instructionList_7773 ;
  nt_midrange_5F_instruction_5F_list_ (var_instructionList_7773, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, var_labelMap_7707, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 289)) ;
  ioArgument_ioRoutineDefinitionList.plusPlusAssignOperation (GGS_Midrange_5F_routineDefinition::init_21__21__21__21__21__21__21__21_ (var_routineName_6281, var_page_6356, var_requiredBank_6487, var_returnedBank_6519, var_preservesBank_6551, var_noreturn_6156, var_instructionList_7773, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 298)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 290)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_routine_5F_definition_i3_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_midrange_5F_syntax_4 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 227)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 230)) ;
  inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineDefinition, "") ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 231)) ;
  switch (select_midrange_5F_syntax_5 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_page COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 237)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 238)) ;
  } break ;
  default:
    break ;
  }
  switch (select_midrange_5F_syntax_6 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 249)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 250)) ;
    switch (select_midrange_5F_syntax_7 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 252)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 260)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 261)) ;
      switch (select_midrange_5F_syntax_8 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 266)) ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 267)) ;
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 273)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 274)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 282)) ;
  nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 289)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_structured_5F_instruction_i4_ (GGS_Midrange_5F_instruction & outArgument_outInstruction,
                                                                                                    GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                                    GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                                    GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_midrange_5F_syntax_9 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 310)) ;
    GGS_LocatedString var_doLabel_8302 ;
    switch (select_midrange_5F_syntax_10 (inCompiler)) {
    case 1: {
      var_doLabel_8302 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 313)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_8302 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 315)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_8302, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 316)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_8453 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 318)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 319)) ;
    GGS_LocatedString var_constantName_8520 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 320)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 321)) ;
    GGS_ImmediatExpression var_lowBoundExpression_8594 ;
    nt_immediate_5F_expression_ (var_lowBoundExpression_8594, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 323)) ;
    GGS_ImmediatExpression var_highBoundExpression_8676 ;
    nt_immediate_5F_expression_ (var_highBoundExpression_8676, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 325)) ;
    GGS__5B_Midrange_5F_instruction_5D_ var_instructionList_8772 ;
    nt_midrange_5F_instruction_5F_list_ (var_instructionList_8772, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT::init_21__21__21__21__21__21_ (var_instructionLocation_8453, var_constantName_8520, var_lowBoundExpression_8594, var_highBoundExpression_8676, var_instructionList_8772, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 337)), inCompiler COMMA_HERE) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 338)) ;
    GGS_LocatedString var_endDoLabel_9089 ;
    switch (select_midrange_5F_syntax_11 (inCompiler)) {
    case 1: {
      var_endDoLabel_9089 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 341)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_9089 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 343)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_8302.readProperty_string ().objectCompare (var_endDoLabel_9089.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_8302.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = var_doLabel_8302.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_endDoLabel_9089.readProperty_location (), GGS_String ("'end' label does not match 'do' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 346)), fixItArray3  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 346)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checkbank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 350)) ;
    GGS_LocatedU_33__32_ var_bankIndex_9453 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 351)) ;
    outArgument_outInstruction = GGS_MidrangeInstruction_5F_checkbank::init_21__21_ (var_bankIndex_9453.readProperty_location (), var_bankIndex_9453.readProperty_u_33__32_ (), inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checknobank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 354)) ;
    outArgument_outInstruction = GGS_MidrangeInstruction_5F_checknobank::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 355)), inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 357)) ;
    GGS_Location var_instructionLocation_9685 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 358)) ;
    GGS_RegisterExpression var_register_9780 ;
    nt_register_5F_parsing_ (var_register_9780, inCompiler) ;
    GGS_Bool var_warningOnUselessBanksel_9798 ;
    switch (select_midrange_5F_syntax_12 (inCompiler)) {
    case 1: {
      var_warningOnUselessBanksel_9798 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 364)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 365)) ;
      var_warningOnUselessBanksel_9798 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_banksel_5F_register::init_21__21__21_ (var_instructionLocation_9685, var_register_9780, var_warningOnUselessBanksel_9798, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 370)) ;
    GGS_Location var_instructionLocation_10094 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 371)) ;
    GGS_LocatedU_33__32_ var_bank_10161 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 372)) ;
    GGS_Bool var_warningOnUselessBanksel_10188 ;
    switch (select_midrange_5F_syntax_13 (inCompiler)) {
    case 1: {
      var_warningOnUselessBanksel_10188 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 377)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 378)) ;
      var_warningOnUselessBanksel_10188 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_banksel::init_21__21__21_ (var_instructionLocation_10094, var_bank_10161, var_warningOnUselessBanksel_10188, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksave COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 383)) ;
    GGS_Location var_instructionLocation_10472 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 384)) ;
    GGS_RegisterExpression var_register_10567 ;
    nt_register_5F_parsing_ (var_register_10567, inCompiler) ;
    GGS__5B_Midrange_5F_instruction_5D_ var_instructionList_10621 ;
    nt_midrange_5F_instruction_5F_list_ (var_instructionList_10621, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 391)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_savebank::init_21__21__21__21_ (var_instructionLocation_10472, var_register_10567, var_instructionList_10621, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 396)), inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nobank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 398)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_nobanksel::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 399)), inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 401)) ;
    GGS_LocatedString var_foreverLabel_10982 ;
    switch (select_midrange_5F_syntax_14 (inCompiler)) {
    case 1: {
      var_foreverLabel_10982 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 404)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_foreverLabel_10982 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 406)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_foreverLabel_10982, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 407)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_11153 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 409)) ;
    GGS__5B_Midrange_5F_instruction_5D_ var_instructionList_11244 ;
    nt_midrange_5F_instruction_5F_list_ (var_instructionList_11244, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 415)) ;
    GGS_LocatedString var_endForeverLabel_11359 ;
    switch (select_midrange_5F_syntax_15 (inCompiler)) {
    case 1: {
      var_endForeverLabel_11359 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 418)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endForeverLabel_11359 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 420)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, var_foreverLabel_10982.readProperty_string ().objectCompare (var_endForeverLabel_11359.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, var_foreverLabel_10982.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = var_foreverLabel_10982.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_endForeverLabel_11359.readProperty_location (), GGS_String ("'end' label does not match 'fovever' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 423)), fixItArray7  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 423)) ;
      }
    }
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_FOREVER::init_21__21__21_ (var_instructionLocation_11153, var_instructionList_11244, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 429)), inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 431)) ;
    GGS_Location var_instructionLocation_11872 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 432)) ;
    GGS_RegisterExpression var_registerExpression_11927 ;
    GGS_BitNumberExpression var_bitNumberExpression_11975 ;
    GGS_Bool var_skipIfSet_12025 ;
    switch (select_midrange_5F_syntax_16 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 437)) ;
      nt_register_5F_parsing_ (var_registerExpression_11927, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 439)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_11975, inCompiler) ;
      var_skipIfSet_12025 = GGS_Bool (true) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_ (var_registerExpression_11927, inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 444)) ;
      nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_11975, inCompiler) ;
      var_skipIfSet_12025 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 448)) ;
    GGS_Midrange_5F_instruction var_instruction_12391 ;
    nt_midrange_5F_simple_5F_instruction_ (var_instruction_12391, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_IF_5F_BitTest::init_21__21__21__21__21_ (var_instructionLocation_11872, var_instruction_12391, var_skipIfSet_12025, var_registerExpression_11927, var_bitNumberExpression_11975, inCompiler COMMA_HERE) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 457)) ;
    GGS_Location var_instructionLocation_12597 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 458)) ;
    GGS_Bool var_increment_12652 ;
    switch (select_midrange_5F_syntax_17 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 461)) ;
      var_increment_12652 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 463)) ;
      var_increment_12652 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerExpression_12789 ;
    nt_register_5F_parsing_ (var_registerExpression_12789, inCompiler) ;
    GGS_Bool var_w_5F_isTarget_12817 ;
    switch (select_midrange_5F_syntax_18 (inCompiler)) {
    case 1: {
      var_w_5F_isTarget_12817 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 470)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 470)) ;
      var_w_5F_isTarget_12817 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_conditionString_12945 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 472)) ;
    GGS_String var_condition_12986 = var_conditionString_12945.readProperty_string ().getter_uppercased (SOURCE_FILE ("midrange_syntax.galgas4", 473)) ;
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::notEqual, var_condition_12986.objectCompare (GGS_String ("NZ"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (var_conditionString_12945.readProperty_location (), GGS_String ("invalid '").add_operation (var_condition_12986, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 475)).add_operation (GGS_String ("' condition; it should be 'nz'"), inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 475)), fixItArray9  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 475)) ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 477)) ;
    GGS_Midrange_5F_instruction var_instruction_13214 ;
    nt_midrange_5F_simple_5F_instruction_ (var_instruction_13214, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_IF_5F_IncDec::init_21__21__21__21__21_ (var_instructionLocation_12597, var_instruction_13214, var_increment_12652, var_registerExpression_12789, var_w_5F_isTarget_12817, inCompiler COMMA_HERE) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 487)) ;
    GGS_LocatedString var_ifLabel_13415 ;
    switch (select_midrange_5F_syntax_19 (inCompiler)) {
    case 1: {
      var_ifLabel_13415 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 490)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_ifLabel_13415 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 492)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_ifLabel_13415, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 493)) ;
      }
    } break ;
    default:
      break ;
    }
    nt_midrange_5F_structured_5F_if_5F_instruction_ (var_ifLabel_13415, outArgument_outInstruction, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 501)) ;
    GGS_LocatedString var_endIfLabel_13736 ;
    switch (select_midrange_5F_syntax_20 (inCompiler)) {
    case 1: {
      var_endIfLabel_13736 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 504)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endIfLabel_13736 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 506)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_Bool (ComparisonKind::notEqual, var_ifLabel_13415.readProperty_string ().objectCompare (var_endIfLabel_13736.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GGS_String temp_11 ;
        const GalgasBool test_12 = GGS_Bool (ComparisonKind::notEqual, var_ifLabel_13415.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          temp_11 = var_ifLabel_13415.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_12) {
          temp_11 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (var_endIfLabel_13736.readProperty_location (), GGS_String ("'end' label does not match 'if' label, it should be ").add_operation (temp_11, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 509)), fixItArray13  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 509)) ;
      }
    }
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 513)) ;
    GGS_LocatedString var_doLabel_14081 ;
    switch (select_midrange_5F_syntax_21 (inCompiler)) {
    case 1: {
      var_doLabel_14081 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 516)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_doLabel_14081 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 518)) ;
      {
      ioArgument_ioLabelMap.setter_insertKey (var_doLabel_14081, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 519)) ;
      }
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_14232 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 521)) ;
    GGS__5B_Midrange_5F_instruction_5D_ var_repeatedInstructionList_14323 ;
    nt_midrange_5F_instruction_5F_list_ (var_repeatedInstructionList_14323, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    GGS_Location var_endOfRepeatedInstructionList_14436 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 527)) ;
    GGS__5B_Midrange_5F_part_5D_ var_whilePartList_14500 = GGS__5B_Midrange_5F_part_5D_::init (HERE) ;
    bool repeatFlag_14 = true ;
    while (repeatFlag_14) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 530)) ;
      GGS_LocatedString var_whileLabel_14570 ;
      switch (select_midrange_5F_syntax_23 (inCompiler)) {
      case 1: {
        var_whileLabel_14570 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 533)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        var_whileLabel_14570 = inCompiler->synthetizedAttribute_tokenString () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 535)) ;
      } break ;
      default:
        break ;
      }
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_14081.readProperty_string ().objectCompare (var_whileLabel_14570.readProperty_string ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          GGS_String temp_16 ;
          const GalgasBool test_17 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_14081.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_doLabel_14081.readProperty_string () ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = GGS_String ("empty") ;
          }
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (var_whileLabel_14570.readProperty_location (), GGS_String ("'while' label does not match 'do' label, it should be ").add_operation (temp_16, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 538)), fixItArray18  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 538)) ;
        }
      }
      GGS_Midrange_5F_conditionExpression var_whileCondition_14957 ;
      nt_midrange_5F_condition_5F_expression_ (var_whileCondition_14957, inCompiler) ;
      GGS__5B_Midrange_5F_instruction_5D_ var_instructionList_15021 ;
      nt_midrange_5F_instruction_5F_list_ (var_instructionList_15021, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
      var_whilePartList_14500.plusPlusAssignOperation (GGS_Midrange_5F_part::init_21__21__21_ (var_whileCondition_14957, var_instructionList_15021, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 547)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 547)) ;
      if (select_midrange_5F_syntax_22 (inCompiler) == 2) {
      }else{
        repeatFlag_14 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 550)) ;
    GGS_LocatedString var_endDoLabel_15232 ;
    switch (select_midrange_5F_syntax_24 (inCompiler)) {
    case 1: {
      var_endDoLabel_15232 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 553)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_endDoLabel_15232 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 555)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_14081.readProperty_string ().objectCompare (var_endDoLabel_15232.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GGS_String temp_20 ;
        const GalgasBool test_21 = GGS_Bool (ComparisonKind::notEqual, var_doLabel_14081.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_21) {
          temp_20 = var_doLabel_14081.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_21) {
          temp_20 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray22 ;
        inCompiler->emitSemanticError (var_endDoLabel_15232.readProperty_location (), GGS_String ("'end' label does not match 'do' label, it should be ").add_operation (temp_20, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 558)), fixItArray22  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 558)) ;
      }
    }
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_do_5F_while::init_21__21__21__21_ (var_instructionLocation_14232, var_repeatedInstructionList_14323, var_endOfRepeatedInstructionList_14436, var_whilePartList_14500, inCompiler COMMA_HERE) ;
  } break ;
  case 13: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 567)) ;
    GGS_Location var_instructionLocation_15747 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 568)) ;
    GGS_LocatedU_33__32_ var_occurrenceFactor_15814 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 569)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_MNOP::init_21__21_ (var_instructionLocation_15747, var_occurrenceFactor_15814, inCompiler COMMA_HERE) ;
  } break ;
  case 14: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 572)) ;
    GGS_Location var_instructionLocation_15956 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 573)) ;
    GGS_LocatedString var_targetLabelName_16026 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 574)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_JSR::init_21__21_ (var_instructionLocation_15956, var_targetLabelName_16026, inCompiler COMMA_HERE) ;
  } break ;
  case 15: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 579)) ;
    GGS_Location var_instructionLocation_16181 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 580)) ;
    GGS_LocatedString var_targetLabelName_16251 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 581)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_JUMP::init_21__21_ (var_instructionLocation_16181, var_targetLabelName_16251, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_structured_5F_instruction_i4_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_midrange_5F_syntax_9 (inCompiler)) {
  case 1: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 310)) ;
    switch (select_midrange_5F_syntax_10 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 315)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 319)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 320)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 321)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E__2E__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 323)) ;
    nt_immediate_5F_expression_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 325)) ;
    nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 338)) ;
    switch (select_midrange_5F_syntax_11 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 343)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checkbank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 350)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 351)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_checknobank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 354)) ;
  } break ;
  case 4: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 357)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_midrange_5F_syntax_12 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 364)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 365)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksel COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 370)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 372)) ;
    switch (select_midrange_5F_syntax_13 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 377)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 378)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_banksave COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 383)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
    nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 391)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nobank COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 398)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_forever COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 401)) ;
    switch (select_midrange_5F_syntax_14 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 406)) ;
    } break ;
    default:
      break ;
    }
    nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 415)) ;
    switch (select_midrange_5F_syntax_15 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 420)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 431)) ;
    switch (select_midrange_5F_syntax_16 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 437)) ;
      nt_register_5F_parsing_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 439)) ;
      nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
    } break ;
    case 2: {
      nt_register_5F_parsing_indexing (inCompiler) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 444)) ;
      nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 448)) ;
    nt_midrange_5F_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 457)) ;
    switch (select_midrange_5F_syntax_17 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 461)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 463)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_midrange_5F_syntax_18 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 470)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 470)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 472)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 477)) ;
    nt_midrange_5F_simple_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 11: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_if COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 487)) ;
    switch (select_midrange_5F_syntax_19 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 492)) ;
    } break ;
    default:
      break ;
    }
    nt_midrange_5F_structured_5F_if_5F_instruction_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 501)) ;
    switch (select_midrange_5F_syntax_20 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 506)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 12: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_do COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 513)) ;
    switch (select_midrange_5F_syntax_21 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 518)) ;
    } break ;
    default:
      break ;
    }
    nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
    bool repeatFlag_0 = true ;
    while (repeatFlag_0) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_while COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 530)) ;
      switch (select_midrange_5F_syntax_23 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 535)) ;
      } break ;
      default:
        break ;
      }
      nt_midrange_5F_condition_5F_expression_indexing (inCompiler) ;
      nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
      if (select_midrange_5F_syntax_22 (inCompiler) == 2) {
      }else{
        repeatFlag_0 = false ;
      }
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 550)) ;
    switch (select_midrange_5F_syntax_24 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 555)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  case 13: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_mnop COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 567)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 569)) ;
  } break ;
  case 14: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jsr COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 572)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 574)) ;
  } break ;
  case 15: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_jump COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 579)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 581)) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_structured_5F_if_5F_instruction_i5_ (const GGS_LocatedString constinArgument_ifLabel,
                                                                                                          GGS_Midrange_5F_instruction & outArgument_outInstruction,
                                                                                                          GGS_Bool & ioArgument_ioNeedsComputedGoto_32_,
                                                                                                          GGS_Bool & ioArgument_ioNeedsComputedGoto_34_,
                                                                                                          GGS_LabelMap & ioArgument_ioLabelMap,
                                                                                                          Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  GGS_Location var_instructionLocation_16668 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 598)) ;
  GGS_Midrange_5F_conditionExpression var_structured_5F_if_5F_condition_16755 ;
  nt_midrange_5F_condition_5F_expression_ (var_structured_5F_if_5F_condition_16755, inCompiler) ;
  GGS__5B_Midrange_5F_instruction_5D_ var_thenInstructionList_16820 ;
  nt_midrange_5F_instruction_5F_list_ (var_thenInstructionList_16820, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
  GGS__5B_Midrange_5F_instruction_5D_ var_elseInstructionList_16921 ;
  switch (select_midrange_5F_syntax_25 (inCompiler)) {
  case 1: {
    var_elseInstructionList_16921 = GGS__5B_Midrange_5F_instruction_5D_::init (HERE) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 609)) ;
    GGS_LocatedString var_elsifIfLabel_17052 ;
    switch (select_midrange_5F_syntax_26 (inCompiler)) {
    case 1: {
      var_elsifIfLabel_17052 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 612)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elsifIfLabel_17052 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 614)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elsifIfLabel_17052.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String temp_1 ;
        const GalgasBool test_2 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          temp_1 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_2) {
          temp_1 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (var_elsifIfLabel_17052.readProperty_location (), GGS_String ("'elsif' label does not match 'if' label, it should be ").add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 617)), fixItArray3  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 617)) ;
      }
    }
    GGS_Midrange_5F_instruction var_elsifPartInstruction_17455 ;
    nt_midrange_5F_structured_5F_if_5F_instruction_ (constinArgument_ifLabel, var_elsifPartInstruction_17455, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
    var_elseInstructionList_16921 = GGS__5B_Midrange_5F_instruction_5D_::init (HERE) ;
    var_elseInstructionList_16921.plusPlusAssignOperation (var_elsifPartInstruction_17455  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 627)) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 629)) ;
    GGS_LocatedString var_elseLabel_17682 ;
    switch (select_midrange_5F_syntax_27 (inCompiler)) {
    case 1: {
      var_elseLabel_17682 = GGS_LocatedString::init_21__21_ (GGS_String::makeEmptyString (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 632)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      var_elseLabel_17682 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 634)) ;
    } break ;
    default:
      break ;
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (var_elseLabel_17682.readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GGS_String temp_5 ;
        const GalgasBool test_6 = GGS_Bool (ComparisonKind::notEqual, constinArgument_ifLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          temp_5 = constinArgument_ifLabel.readProperty_string () ;
        }else if (GalgasBool::boolFalse == test_6) {
          temp_5 = GGS_String ("empty") ;
        }
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (var_elseLabel_17682.readProperty_location (), GGS_String ("'else' label does not match 'if' label, it should be ").add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 637)), fixItArray7  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 637)) ;
      }
    }
    nt_midrange_5F_instruction_5F_list_ (var_elseInstructionList_16921, ioArgument_ioNeedsComputedGoto_32_, ioArgument_ioNeedsComputedGoto_34_, ioArgument_ioLabelMap, inCompiler) ;
  } break ;
  default:
    break ;
  }
  GGS_Location var_endOfElsePartLocation_18154 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 646)) ;
  outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_structured_5F_if::init_21__21__21__21__21_ (var_instructionLocation_16668, var_structured_5F_if_5F_condition_16755, var_thenInstructionList_16820, var_elseInstructionList_16921, var_endOfElsePartLocation_18154, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_structured_5F_if_5F_instruction_i5_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_midrange_5F_condition_5F_expression_indexing (inCompiler) ;
  nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
  switch (select_midrange_5F_syntax_25 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_elsif COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 609)) ;
    switch (select_midrange_5F_syntax_26 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 614)) ;
    } break ;
    default:
      break ;
    }
    nt_midrange_5F_structured_5F_if_5F_instruction_indexing (inCompiler) ;
  } break ;
  case 3: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_else COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 629)) ;
    switch (select_midrange_5F_syntax_27 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_label COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 634)) ;
    } break ;
    default:
      break ;
    }
    nt_midrange_5F_instruction_5F_list_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_simple_5F_instruction_i6_ (GGS_Midrange_5F_instruction & outArgument_outInstruction,
                                                                                                Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outInstruction.drop () ; // Release 'out' argument
  switch (select_midrange_5F_syntax_28 (inCompiler)) {
  case 1: {
    GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_18546 ;
    switch (select_midrange_5F_syntax_29 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 661)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_addwf (SOURCE_FILE ("midrange_syntax.galgas4", 662)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 664)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_andwf (SOURCE_FILE ("midrange_syntax.galgas4", 665)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 667)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_comf (SOURCE_FILE ("midrange_syntax.galgas4", 668)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 670)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_decf (SOURCE_FILE ("midrange_syntax.galgas4", 671)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 673)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_incf (SOURCE_FILE ("midrange_syntax.galgas4", 674)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 676)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_iorwf (SOURCE_FILE ("midrange_syntax.galgas4", 677)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 679)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_syntax.galgas4", 680)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 682)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_rlf (SOURCE_FILE ("midrange_syntax.galgas4", 683)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 685)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_rrf (SOURCE_FILE ("midrange_syntax.galgas4", 686)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 688)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_subwf (SOURCE_FILE ("midrange_syntax.galgas4", 689)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 691)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_syntax.galgas4", 692)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 694)) ;
      var_baseCode_18546 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_xorwf (SOURCE_FILE ("midrange_syntax.galgas4", 695)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_19135 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 697)) ;
    GGS_RegisterExpression var_registerExpression_19200 ;
    nt_register_5F_parsing_ (var_registerExpression_19200, inCompiler) ;
    GGS_Bool var_w_5F_isdestination_19251 ;
    nt_optional_5F_w_5F_as_5F_dest_ (var_w_5F_isdestination_19251, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_FD::init_21__21__21__21_ (var_instructionLocation_19135, var_baseCode_18546, var_registerExpression_19200, var_w_5F_isdestination_19251, inCompiler COMMA_HERE) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_Bool test_1 = GGS_Bool (ComparisonKind::equal, var_baseCode_18546.objectCompare (GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_syntax.galgas4", 707)))) ;
      if (GalgasBool::boolTrue == test_1.boolEnum ()) {
        test_1 = var_w_5F_isdestination_19251.operator_not (SOURCE_FILE ("midrange_syntax.galgas4", 707)) ;
      }
      test_0 = test_1.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticWarning (var_instructionLocation_19135, GGS_String ("This instruction does not move data, it only sets flags. Use 'movf *, reg' instead of 'movf reg' to suppress this warning"), fixItArray2  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 708)) ;
      }
    }
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 712)) ;
    GGS_Location var_instructionLocation_19744 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 713)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 714)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 715)) ;
    GGS_RegisterExpression var_registerName_19828 ;
    nt_register_5F_parsing_ (var_registerName_19828, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_FD::init_21__21__21__21_ (var_instructionLocation_19744, GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_syntax.galgas4", 719)), var_registerName_19828, GGS_Bool (false), inCompiler COMMA_HERE) ;
  } break ;
  case 3: {
    GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code var_fainstruction_20004 ;
    switch (select_midrange_5F_syntax_30 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 726)) ;
      var_fainstruction_20004 = GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_syntax.galgas4", 727)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 729)) ;
      var_fainstruction_20004 = GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_syntax.galgas4", 730)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_20237 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 732)) ;
    GGS_RegisterExpression var_registerExpression_20313 ;
    nt_register_5F_parsing_ (var_registerExpression_20313, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_F::init_21__21__21_ (var_instructionLocation_20237, var_fainstruction_20004, var_registerExpression_20313, inCompiler COMMA_HERE) ;
  } break ;
  case 4: {
    GGS_Midrange_5F_bit_5F_oriented_5F_op var_bitOrientedOp_20466 ;
    switch (select_midrange_5F_syntax_31 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 741)) ;
      var_bitOrientedOp_20466 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_syntax.galgas4", 741)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 743)) ;
      var_bitOrientedOp_20466 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_syntax.galgas4", 743)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_20661 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 745)) ;
    GGS_RegisterExpression var_registerExpression_20737 ;
    nt_register_5F_parsing_ (var_registerExpression_20737, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 747)) ;
    GGS_BitNumberExpression var_bitNumberExpression_20796 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_20796, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_FB::init_21__21__21__21_ (var_instructionLocation_20661, var_bitOrientedOp_20466, var_registerExpression_20737, var_bitNumberExpression_20796, inCompiler COMMA_HERE) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 755)) ;
    GGS_Location var_instructionLocation_20989 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 756)) ;
    GGS_LocatedString var_targetLabelName_21059 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 757)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_GOTO::init_21__21_ (var_instructionLocation_20989, var_targetLabelName_21059, inCompiler COMMA_HERE) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 762)) ;
    GGS_Location var_instructionLocation_21238 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 763)) ;
    GGS_LocatedString var_targetLabelName_21308 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 764)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_CALL::init_21__21_ (var_instructionLocation_21238, var_targetLabelName_21308, inCompiler COMMA_HERE) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 769)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_CLRW::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 770)), inCompiler COMMA_HERE) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 772)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_CLRWDT::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 773)), inCompiler COMMA_HERE) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 775)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_NOP::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 776)), inCompiler COMMA_HERE) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 778)) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_SLEEP::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 779)), inCompiler COMMA_HERE) ;
  } break ;
  case 11: {
    GGS_Midrange_5F_literal_5F_instruction_5F_opcode var_literalInstruction_21800 ;
    switch (select_midrange_5F_syntax_32 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 783)) ;
      var_literalInstruction_21800 = GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_addlw (SOURCE_FILE ("midrange_syntax.galgas4", 783)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 785)) ;
      var_literalInstruction_21800 = GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_andlw (SOURCE_FILE ("midrange_syntax.galgas4", 785)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 787)) ;
      var_literalInstruction_21800 = GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_iorlw (SOURCE_FILE ("midrange_syntax.galgas4", 787)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 789)) ;
      var_literalInstruction_21800 = GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("midrange_syntax.galgas4", 789)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sublw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 791)) ;
      var_literalInstruction_21800 = GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_sublw (SOURCE_FILE ("midrange_syntax.galgas4", 791)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 793)) ;
      var_literalInstruction_21800 = GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_xorlw (SOURCE_FILE ("midrange_syntax.galgas4", 793)) ;
    } break ;
    default:
      break ;
    }
    GGS_Location var_instructionLocation_22399 = GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 795)) ;
    GGS_ImmediatExpression var_expression_22479 ;
    nt_immediate_5F_expression_ (var_expression_22479, inCompiler) ;
    outArgument_outInstruction = GGS_Midrange_5F_instruction_5F_literalOperation::init_21__21__21_ (var_instructionLocation_22399, var_literalInstruction_21800, var_expression_22479, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_simple_5F_instruction_i6_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_midrange_5F_syntax_28 (inCompiler)) {
  case 1: {
    switch (select_midrange_5F_syntax_29 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 661)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 664)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_comf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 667)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 670)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 673)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 676)) ;
    } break ;
    case 7: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 679)) ;
    } break ;
    case 8: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rlf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 682)) ;
    } break ;
    case 9: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rrf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 685)) ;
    } break ;
    case 10: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_subwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 688)) ;
    } break ;
    case 11: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_swapf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 691)) ;
    } break ;
    case 12: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 694)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    nt_optional_5F_w_5F_as_5F_dest_indexing (inCompiler) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 712)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2A_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 714)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 715)) ;
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 3: {
    switch (select_midrange_5F_syntax_30 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 726)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movwf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 729)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 4: {
    switch (select_midrange_5F_syntax_31 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bcf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 741)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bsf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 743)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 747)) ;
    nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
  } break ;
  case 5: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_goto COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 755)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 757)) ;
  } break ;
  case 6: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_call COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 762)) ;
    inCompiler->enterIndexing (Lexique_piccolo_5F_lexique::kIndexing_routineCall, "") ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 764)) ;
  } break ;
  case 7: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 769)) ;
  } break ;
  case 8: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_clrwdt COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 772)) ;
  } break ;
  case 9: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_nop COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 775)) ;
  } break ;
  case 10: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sleep COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 778)) ;
  } break ;
  case 11: {
    switch (select_midrange_5F_syntax_32 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_addlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 783)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_andlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 785)) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_iorlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 787)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_movlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 789)) ;
    } break ;
    case 5: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_sublw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 791)) ;
    } break ;
    case 6: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_xorlw COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 793)) ;
    } break ;
    default:
      break ;
    }
    nt_immediate_5F_expression_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i7_ (GGS_Midrange_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 808)) ;
  GGS_Midrange_5F_conditionExpression var_condition_22816 ;
  nt_midrange_5F_condition_5F_factor_ (var_condition_22816, inCompiler) ;
  outArgument_outCondition = GGS_Midrange_5F_negateCondition::init_21_ (var_condition_22816, inCompiler COMMA_HERE) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i7_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__21_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 808)) ;
  nt_midrange_5F_condition_5F_factor_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i8_ (GGS_Midrange_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_midrange_5F_condition_5F_expression_ (outArgument_outCondition, inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i8_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_midrange_5F_condition_5F_expression_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i9_ (GGS_Midrange_5F_conditionExpression & outArgument_outCondition,
                                                                                              Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  switch (select_midrange_5F_syntax_33 (inCompiler)) {
  case 1: {
    GGS_Bool var_isIncrement_23240 ;
    switch (select_midrange_5F_syntax_34 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 827)) ;
      var_isIncrement_23240 = GGS_Bool (true) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 829)) ;
      var_isIncrement_23240 = GGS_Bool (false) ;
    } break ;
    default:
      break ;
    }
    GGS_RegisterExpression var_registerExpression_23383 ;
    nt_register_5F_parsing_ (var_registerExpression_23383, inCompiler) ;
    GGS_Bool var_w_5F_isdestination_23411 ;
    switch (select_midrange_5F_syntax_35 (inCompiler)) {
    case 1: {
      var_w_5F_isdestination_23411 = GGS_Bool (false) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 836)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 836)) ;
      var_w_5F_isdestination_23411 = GGS_Bool (true) ;
    } break ;
    default:
      break ;
    }
    GGS_LocatedString var_conditionString_23554 = inCompiler->synthetizedAttribute_tokenString () ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 838)) ;
    GGS_String var_condition_23595 = var_conditionString_23554.readProperty_string ().getter_uppercased (SOURCE_FILE ("midrange_syntax.galgas4", 839)) ;
    GGS_Bool var_branchIfZero_23658 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, var_condition_23595.objectCompare (GGS_String ("Z"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_branchIfZero_23658 = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::equal, var_condition_23595.objectCompare (GGS_String ("NZ"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          var_branchIfZero_23658 = GGS_Bool (false) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (var_conditionString_23554.readProperty_location (), GGS_String ("invalid '").add_operation (var_conditionString_23554.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 846)).add_operation (GGS_String ("' condition; valid ones are: 'z' and 'nz'"), inCompiler COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 846)), fixItArray2  COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 846)) ;
        var_branchIfZero_23658.drop () ; // Release error dropped variable
      }
    }
    outArgument_outCondition = GGS_Midrange_5F_incDecRegisterInCondition::init_21__21__21__21_ (var_registerExpression_23383, var_isIncrement_23240, var_w_5F_isdestination_23411, var_branchIfZero_23658, inCompiler COMMA_HERE) ;
  } break ;
  case 2: {
    GGS_RegisterExpression var_registerExpression_24124 ;
    nt_register_5F_parsing_ (var_registerExpression_24124, inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 857)) ;
    GGS_BitNumberExpression var_bitNumberExpression_24183 ;
    nt_bit_5F_number_5F_parsing_ (var_bitNumberExpression_24183, inCompiler) ;
    outArgument_outCondition = GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::init_21__21_ (var_registerExpression_24124, var_bitNumberExpression_24183, inCompiler COMMA_HERE) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_factor_i9_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_midrange_5F_syntax_33 (inCompiler)) {
  case 1: {
    switch (select_midrange_5F_syntax_34 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_incf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 827)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_decf COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 829)) ;
    } break ;
    default:
      break ;
    }
    nt_register_5F_parsing_indexing (inCompiler) ;
    switch (select_midrange_5F_syntax_35 (inCompiler)) {
    case 1: {
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 836)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_w COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 836)) ;
    } break ;
    default:
      break ;
    }
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 838)) ;
  } break ;
  case 2: {
    nt_register_5F_parsing_indexing (inCompiler) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__2E_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 857)) ;
    nt_bit_5F_number_5F_parsing_indexing (inCompiler) ;
  } break ;
  default:
    break ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_expression_i10_ (GGS_Midrange_5F_conditionExpression & outArgument_outCondition,
                                                                                                   Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 870)) ;
  nt_midrange_5F_condition_5F_term_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_midrange_5F_syntax_36 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 874)) ;
      GGS_Midrange_5F_conditionExpression var_c_24594 ;
      nt_midrange_5F_condition_5F_term_ (var_c_24594, inCompiler) ;
      GGS_Midrange_5F_conditionExpression var_rc_24605 = GGS_Midrange_5F_negateCondition::init_21_ (var_c_24594, inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_conditionExpression var_lc_24679 = GGS_Midrange_5F_negateCondition::init_21_ (outArgument_outCondition, inCompiler COMMA_HERE) ;
      outArgument_outCondition = GGS_Midrange_5F_negateCondition::init_21_ (GGS_Midrange_5F_andCondition::init_21__21_ (var_lc_24679, var_rc_24605, inCompiler COMMA_HERE), inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 880)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_expression_i10_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__28_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 870)) ;
  nt_midrange_5F_condition_5F_term_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_midrange_5F_syntax_36 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7C_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 874)) ;
      nt_midrange_5F_condition_5F_term_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__29_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 880)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_term_i11_ (GGS_Midrange_5F_conditionExpression & outArgument_outCondition,
                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outCondition.drop () ; // Release 'out' argument
  nt_midrange_5F_condition_5F_factor_ (outArgument_outCondition, inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_midrange_5F_syntax_37 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 890)) ;
      GGS_Midrange_5F_conditionExpression var_c_25100 ;
      nt_midrange_5F_condition_5F_factor_ (var_c_25100, inCompiler) ;
      outArgument_outCondition = GGS_Midrange_5F_andCondition::init_21__21_ (outArgument_outCondition, var_c_25100, inCompiler COMMA_HERE) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_midrange_5F_syntax::rule_midrange_5F_syntax_midrange_5F_condition_5F_term_i11_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_midrange_5F_condition_5F_factor_indexing (inCompiler) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    if (select_midrange_5F_syntax_37 (inCompiler) == 2) {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__26_ COMMA_SOURCE_FILE ("midrange_syntax.galgas4", 890)) ;
      nt_midrange_5F_condition_5F_factor_indexing (inCompiler) ;
    }else{
      repeatFlag_0 = false ;
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_program::rule_baseline_5F_program_start_5F_symbol_i0_ (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_baseline COMMA_SOURCE_FILE ("baseline_program.galgas4", 16)) ;
  GGS_LocatedString var_programName_530 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_program.galgas4", 17)) ;
  GGS_LocatedString var_deviceName_584 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("baseline_program.galgas4", 18)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_program.galgas4", 19)) ;
  GGS__5B_Baseline_5F_routineDefinition_5D_ var_routineDefinitionList_624 = GGS__5B_Baseline_5F_routineDefinition_5D_::init (HERE) ;
  GGS__5B_RamDefinition_5D_ var_ramDefinitionList_686 = GGS__5B_RamDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_unusedRegisterList_731 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ var_unusedRoutineList_777 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_ConfigDefinition_5D_ var_configDefinitionList_822 = GGS__5B_ConfigDefinition_5D_::init (HERE) ;
  GGS__5B_ConstantDefinition_5D_ var_constantDefinitionList_873 = GGS__5B_ConstantDefinition_5D_::init (HERE) ;
  nt_section_5F_list_ (var_routineDefinitionList_624, var_unusedRoutineList_777, var_ramDefinitionList_686, var_unusedRegisterList_731, var_configDefinitionList_822, var_constantDefinitionList_873, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_program.galgas4", 33)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_program.galgas4", 35)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_Baseline_5F_model var_piccoloModel_1181 = GGS_Baseline_5F_model::init_21__21__21__21__21__21__21__21__21_ (var_programName_530, var_deviceName_584, var_configDefinitionList_822, var_ramDefinitionList_686, var_unusedRegisterList_731, var_constantDefinitionList_873, var_routineDefinitionList_624, var_unusedRoutineList_777, GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 45)), inCompiler COMMA_HERE) ;
      {
      routine_baseline_5F_analysis_3F__3F_ (var_piccoloModel_1181, GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 47)), inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 47)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_hexDestinationFile_1527 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 49)).getter_deletingPathExtension (SOURCE_FILE ("baseline_program.galgas4", 49)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 49)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_hexDestinationFile_1527.getter_fileExists (SOURCE_FILE ("baseline_program.galgas4", 50)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        {
        GGS_String::class_method_deleteFile (var_hexDestinationFile_1527, inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 51)) ;
        }
      }
    }
    GGS_String var_asmDestinationFile_1723 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("baseline_program.galgas4", 53)).getter_deletingPathExtension (SOURCE_FILE ("baseline_program.galgas4", 53)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 53)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = var_asmDestinationFile_1723.getter_fileExists (SOURCE_FILE ("baseline_program.galgas4", 54)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        {
        GGS_String::class_method_deleteFile (var_asmDestinationFile_1723, inCompiler COMMA_SOURCE_FILE ("baseline_program.galgas4", 55)) ;
        }
      }
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_program::rule_baseline_5F_program_start_5F_symbol_i0_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                             GGS_String & outArgument_outDeviceName,
                                                                                                             GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                             GGS_RamBankTable & outArgument_outRamBank,
                                                                                                             GGS_RegisterTable & outArgument_outRegisterTable,
                                                                                                             GGS_BootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument_outUserRoutineDeclarationList,
                                                                                                             GGS_LocatedU_33__32_ & outArgument_outBootloaderReservedROMsize,
                                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedROMsize.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_baseline COMMA_SOURCE_FILE ("baseline_program.galgas4", 69)) ;
  GGS_LocatedString var_programName_2394 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_program.galgas4", 70)) ;
  GenericArray <FixItDescription> fixItArray0 ;
  inCompiler->emitSemanticError (var_programName_2394.readProperty_location (), GGS_String ("this file does not define a bootloader specification"), fixItArray0  COMMA_SOURCE_FILE ("baseline_program.galgas4", 71)) ;
  outArgument_outPiccoloDeviceModel.drop () ; // Release error dropped variable
  outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
  outArgument_outRamBank.drop () ; // Release error dropped variable
  outArgument_outRegisterTable.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release error dropped variable
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outUserRoutineDeclarationList.drop () ; // Release error dropped variable
  outArgument_outDeviceName.drop () ; // Release error dropped variable
  outArgument_outBootloaderReservedROMsize.drop () ; // Release error dropped variable
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("baseline_program.galgas4", 76)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_program.galgas4", 77)) ;
  GGS__5B_Baseline_5F_routineDefinition_5D_ joker_2821 = GGS__5B_Baseline_5F_routineDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ joker_2834 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_RamDefinition_5D_ joker_2847 = GGS__5B_RamDefinition_5D_::init (HERE) ;
  GGS__5B_LocatedString_5D_ joker_2860 = GGS__5B_LocatedString_5D_::init (HERE) ;
  GGS__5B_ConfigDefinition_5D_ joker_2873 = GGS__5B_ConfigDefinition_5D_::init (HERE) ;
  GGS__5B_ConstantDefinition_5D_ joker_2886 = GGS__5B_ConstantDefinition_5D_::init (HERE) ;
  nt_section_5F_list_ (joker_2821, joker_2834, joker_2847, joker_2860, joker_2873, joker_2886, inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_program.galgas4", 80)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_baseline_5F_program::rule_baseline_5F_program_start_5F_symbol_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_baseline COMMA_SOURCE_FILE ("baseline_program.galgas4", 16)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("baseline_program.galgas4", 17)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("baseline_program.galgas4", 18)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("baseline_program.galgas4", 19)) ;
  nt_section_5F_list_indexing (inCompiler) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_end COMMA_SOURCE_FILE ("baseline_program.galgas4", 33)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_ (GGS_LocatedString & outArgument_outBootloaderName,
                                                                                                                    GGS_LocatedString & outArgument_outDeviceName,
                                                                                                                    GGS__5B_RoutineDeclaration_5D_ & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                                    GGS_BootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                                    GGS_LocatedU_33__32_ & outArgument_outReservedRomSize,
                                                                                                                    GGS__5B_RoutineDeclaration_5D_ & outArgument_outUserRoutineDeclarationList,
                                                                                                                    GGS__5B_RamDefinition_5D_ & outArgument_outSharedRamDefinitionList,
                                                                                                                    GGS_String & outArgument_outListFileContents,
                                                                                                                    GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                                    GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                                    GGS_RamBankTable & outArgument_outRamBank,
                                                                                                                    GGS_RegisterTable & outArgument_outRegisterTable,
                                                                                                                    Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outBootloaderName.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outReservedRomSize.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outSharedRamDefinitionList.drop () ; // Release 'out' argument
  outArgument_outListFileContents.drop () ; // Release 'out' argument
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 38)) ;
  outArgument_outBootloaderName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 39)) ;
  outArgument_outDeviceName = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 42)) ;
  outArgument_outBootloaderRoutineDeclarationList = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
  outArgument_outBootloaderReservedRAMmap = GGS_BootloaderReservedRAMmap::init (HERE) ;
  outArgument_outReservedRomSize = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 45)), inCompiler COMMA_HERE) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_bootloader_5F_syntax_0 (inCompiler)) {
    case 2: {
      nt_routine_5F_declaration_ (outArgument_outBootloaderRoutineDeclarationList, inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rom COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 50)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 51)) ;
      GGS_LocatedU_33__32_ var_rs_1749 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 52)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::notEqual, outArgument_outReservedRomSize.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (var_rs_1749.readProperty_location (), GGS_String ("ROM size already defined"), fixItArray2  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 54)) ;
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (ComparisonKind::equal, var_rs_1749.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GenericArray <FixItDescription> fixItArray4 ;
            inCompiler->emitSemanticError (var_rs_1749.readProperty_location (), GGS_String ("ROM size should be > 0"), fixItArray4  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 56)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_Bool (ComparisonKind::notEqual, var_rs_1749.readProperty_u_33__32_ ().modulo_operation (GGS_U_33__32_ (uint32_t (8U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 57)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GenericArray <FixItDescription> fixItArray6 ;
              inCompiler->emitSemanticError (var_rs_1749.readProperty_location (), GGS_String ("ROM size should be a multiple of 8"), fixItArray6  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 58)) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            outArgument_outReservedRomSize = var_rs_1749 ;
          }
        }
      }
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 63)) ;
      GGS_LocatedString var_bankName_2092 = inCompiler->synthetizedAttribute_tokenString () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 65)) ;
      GGS_LocatedU_33__32_ var_rs_2146 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 66)) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = outArgument_outBootloaderReservedRAMmap.getter_contains (var_bankName_2092.readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 67)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          GenericArray <FixItDescription> fixItArray8 ;
          inCompiler->emitSemanticError (var_rs_2146.readProperty_location (), GGS_String ("RAM size already defined for '").add_operation (var_bankName_2092.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 68)).add_operation (GGS_String ("' bank"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 68)), fixItArray8  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 68)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        GalgasBool test_9 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_9) {
          test_9 = GGS_Bool (ComparisonKind::equal, var_rs_2146.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            GenericArray <FixItDescription> fixItArray10 ;
            inCompiler->emitSemanticError (var_rs_2146.readProperty_location (), GGS_String ("RAM size should be > 0"), fixItArray10  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 70)) ;
          }
        }
        if (GalgasBool::boolFalse == test_9) {
          {
          outArgument_outBootloaderReservedRAMmap.setter_insertKey (var_bankName_2092, var_rs_2146, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 72)) ;
          }
        }
      }
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 75)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 77)) ;
  outArgument_outUserRoutineDeclarationList = GGS__5B_RoutineDeclaration_5D_::init (HERE) ;
  bool repeatFlag_11 = true ;
  while (repeatFlag_11) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_1 (inCompiler) == 2) {
      nt_routine_5F_declaration_ (outArgument_outUserRoutineDeclarationList, inCompiler) ;
    }else{
      repeatFlag_11 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 83)) ;
  outArgument_outSharedRamDefinitionList = GGS__5B_RamDefinition_5D_::init (HERE) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 86)) ;
  bool repeatFlag_12 = true ;
  while (repeatFlag_12) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_2 (inCompiler) == 2) {
      nt_ram_5F_definition_ (outArgument_outSharedRamDefinitionList, inCompiler) ;
    }else{
      repeatFlag_12 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 91)) ;
  {
  routine_pic_31__38_BootloaderSpecificationAnalysis_3F__3F__3F__3F__3F__3F__3F__3F__21__21__21__21__21_ (GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 94)), outArgument_outBootloaderName, outArgument_outDeviceName, outArgument_outBootloaderRoutineDeclarationList, outArgument_outBootloaderReservedRAMmap, outArgument_outReservedRomSize, outArgument_outUserRoutineDeclarationList, outArgument_outSharedRamDefinitionList, outArgument_outListFileContents, outArgument_outPiccoloDeviceModel, outArgument_outAccessBankSplitOffset, outArgument_outRamBank, outArgument_outRegisterTable, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 93)) ;
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_parse_5F_bootloader_i0_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_pic_31__38_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 37)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bootloader COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 38)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 39)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_literal_5F_string COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 40)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 42)) ;
  bool repeatFlag_0 = true ;
  while (repeatFlag_0) {
    switch (select_pic_31__38__5F_bootloader_5F_syntax_0 (inCompiler)) {
    case 2: {
      nt_routine_5F_declaration_indexing (inCompiler) ;
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_rom COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 50)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 51)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 52)) ;
    } break ;
    case 4: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ram COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 63)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 64)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 65)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 66)) ;
    } break ;
    default:
      repeatFlag_0 = false ;
      break ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 75)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 77)) ;
  bool repeatFlag_1 = true ;
  while (repeatFlag_1) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_1 (inCompiler) == 2) {
      nt_routine_5F_declaration_indexing (inCompiler) ;
    }else{
      repeatFlag_1 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 83)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7B_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 86)) ;
  bool repeatFlag_2 = true ;
  while (repeatFlag_2) {
    if (select_pic_31__38__5F_bootloader_5F_syntax_2 (inCompiler) == 2) {
      nt_ram_5F_definition_indexing (inCompiler) ;
    }else{
      repeatFlag_2 = false ;
    }
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__7D_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 91)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_ (Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_LocatedString var__5F_bootloaderName_3340 ;
  GGS_LocatedString var__5F_deviceName_3366 ;
  GGS__5B_RoutineDeclaration_5D_ var__5F_bootloaderRoutineDeclarationList_3388 ;
  GGS_BootloaderReservedRAMmap var__5F_bootloaderReservedRAMmap_3432 ;
  GGS_LocatedU_33__32_ var__5F_reservedRomSize_3468 ;
  GGS__5B_RoutineDeclaration_5D_ var__5F_userRoutineDeclarationList_3495 ;
  GGS__5B_RamDefinition_5D_ var__5F_sharedRamDefinitionList_3533 ;
  GGS_String var_listFileContents_3568 ;
  GGS_PiccoloDeviceModel var__5F_piccoloDeviceModel_3595 ;
  GGS_U_33__32_ var__5F_accessBankSplitOffset_3625 ;
  GGS_RamBankTable var__5F_ramBank_3658 ;
  GGS_RegisterTable var__5F_registerTable_3677 ;
  nt_parse_5F_bootloader_ (var__5F_bootloaderName_3340, var__5F_deviceName_3366, var__5F_bootloaderRoutineDeclarationList_3388, var__5F_bootloaderReservedRAMmap_3432, var__5F_reservedRomSize_3468, var__5F_userRoutineDeclarationList_3495, var__5F_sharedRamDefinitionList_3533, var_listFileContents_3568, var__5F_piccoloDeviceModel_3595, var__5F_accessBankSplitOffset_3625, var__5F_ramBank_3658, var__5F_registerTable_3677, inCompiler) ;
  GGS_String var_listingFile_3723 = GGS_String::class_func_stringWithSourceFilePath (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 127)).getter_deletingPathExtension (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 127)).add_operation (GGS_String (".list"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 127)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 128)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_BuildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 128)) COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 128)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_Bool joker_3954 ; // Joker input parameter
      var_listFileContents_3568.method_writeToFileWhenDifferentContents (var_listingFile_3723, joker_3954, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 129)) ;
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, GGS_Application::class_func_errorCount (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 131)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      GGS_String::class_method_deleteFileIfExists (var_listingFile_3723, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 132)) ;
      }
    }
  }
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_importBootloaderSpecification (GGS_PiccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                                                             GGS_String & outArgument_outDeviceName,
                                                                                                                                             GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                                                             GGS_RamBankTable & outArgument_outRamBank,
                                                                                                                                             GGS_RegisterTable & outArgument_outRegisterTable,
                                                                                                                                             GGS_BootloaderReservedRAMmap & outArgument_outBootloaderReservedRAMmap,
                                                                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument_outBootloaderRoutineDeclarationList,
                                                                                                                                             GGS__5B_RoutineDeclaration_5D_ & outArgument_outUserRoutineDeclarationList,
                                                                                                                                             GGS_LocatedU_33__32_ & outArgument_outBootloaderReservedROMsize,
                                                                                                                                             Lexique_piccolo_5F_lexique * inCompiler) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outDeviceName.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedRAMmap.drop () ; // Release 'out' argument
  outArgument_outBootloaderRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outUserRoutineDeclarationList.drop () ; // Release 'out' argument
  outArgument_outBootloaderReservedROMsize.drop () ; // Release 'out' argument
  GGS_LocatedString var__5F_bootloaderName_4525 ;
  GGS_LocatedString var_deviceName_4565 ;
  GGS__5B_RamDefinition_5D_ var__5F_sharedRamDefinitionList_4733 ;
  GGS_String var__5F_listFileContents_4768 ;
  nt_parse_5F_bootloader_ (var__5F_bootloaderName_4525, var_deviceName_4565, outArgument_outBootloaderRoutineDeclarationList, outArgument_outBootloaderReservedRAMmap, outArgument_outBootloaderReservedROMsize, outArgument_outUserRoutineDeclarationList, var__5F_sharedRamDefinitionList_4733, var__5F_listFileContents_4768, outArgument_outPiccoloDeviceModel, outArgument_outAccessBankSplitOffset, outArgument_outRamBank, outArgument_outRegisterTable, inCompiler) ;
  outArgument_outDeviceName = var_deviceName_4565.readProperty_string () ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_start_5F_symbol_i1_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  nt_parse_5F_bootloader_indexing (inCompiler) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_ (GGS__5B_RoutineDeclaration_5D_ & ioArgument_ioRoutineDefinitionList,
                                                                                                                       Lexique_piccolo_5F_lexique * inCompiler) {
  GGS_Bool var_noreturn_5071 ;
  switch (select_pic_31__38__5F_bootloader_5F_syntax_3 (inCompiler)) {
  case 1: {
    var_noreturn_5071 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 169)) ;
    var_noreturn_5071 = GGS_Bool (true) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 172)) ;
  GGS_LocatedString var_routineName_5196 = inCompiler->synthetizedAttribute_tokenString () ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 173)) ;
  GGS_LocatedU_33__32_ var_requiredBank_5231 ;
  GGS_LocatedU_33__32_ var_returnedBank_5263 ;
  GGS_Bool var_preservesBank_5295 ;
  switch (select_pic_31__38__5F_bootloader_5F_syntax_4 (inCompiler)) {
  case 1: {
    var_requiredBank_5231 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 178)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 178)), inCompiler COMMA_HERE) ;
    var_returnedBank_5263 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 179)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 179)), inCompiler COMMA_HERE) ;
    var_preservesBank_5295 = GGS_Bool (false) ;
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 182)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 183)) ;
    switch (select_pic_31__38__5F_bootloader_5F_syntax_5 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 185)) ;
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = var_noreturn_5071.boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 187)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:preserved\" setting"), fixItArray1  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 187)) ;
        }
      }
      var_preservesBank_5295 = GGS_Bool (true) ;
      var_requiredBank_5231 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 190)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 190)), inCompiler COMMA_HERE) ;
      var_returnedBank_5263 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 191)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 191)), inCompiler COMMA_HERE) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 193)) ;
      var_requiredBank_5231 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 194)) ;
      var_preservesBank_5295 = GGS_Bool (false) ;
      switch (select_pic_31__38__5F_bootloader_5F_syntax_6 (inCompiler)) {
      case 1: {
        var_returnedBank_5263 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 197)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 197)), inCompiler COMMA_HERE) ;
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 199)) ;
        var_returnedBank_5263 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 200)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = var_noreturn_5071.boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            GenericArray <FixItDescription> fixItArray3 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 202)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray3  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 202)) ;
          }
        }
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 206)) ;
      var_returnedBank_5263 = inCompiler->synthetizedAttribute_uint_33__32_value () ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 207)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = var_noreturn_5071.boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GenericArray <FixItDescription> fixItArray5 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 209)), GGS_String ("a \"noreturn\" routine cannot accept \"bank:returned\" setting"), fixItArray5  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 209)) ;
        }
      }
      var_preservesBank_5295 = GGS_Bool (false) ;
      var_requiredBank_5231 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 212)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 212)), inCompiler COMMA_HERE) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
  ioArgument_ioRoutineDefinitionList.plusPlusAssignOperation (GGS_RoutineDeclaration::init_21__21__21__21__21_ (var_routineName_5196, var_requiredBank_5231, var_returnedBank_5263, var_preservesBank_5295, var_noreturn_5071, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 216)) ;
}

//------------------------------------------------------------------------------------------------

void cParser_pic_31__38__5F_bootloader_5F_syntax::rule_pic_31__38__5F_bootloader_5F_syntax_routine_5F_declaration_i2_indexing (Lexique_piccolo_5F_lexique * inCompiler) {
  switch (select_pic_31__38__5F_bootloader_5F_syntax_3 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_noreturn COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 169)) ;
  } break ;
  default:
    break ;
  }
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_routine COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 172)) ;
  inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_identifier COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 173)) ;
  switch (select_pic_31__38__5F_bootloader_5F_syntax_4 (inCompiler)) {
  case 1: {
  } break ;
  case 2: {
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_bank COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 182)) ;
    inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken__3A_ COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 183)) ;
    switch (select_pic_31__38__5F_bootloader_5F_syntax_5 (inCompiler)) {
    case 1: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_preserved COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 185)) ;
    } break ;
    case 2: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_requires COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 193)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 194)) ;
      switch (select_pic_31__38__5F_bootloader_5F_syntax_6 (inCompiler)) {
      case 1: {
      } break ;
      case 2: {
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 199)) ;
        inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 200)) ;
      } break ;
      default:
        break ;
      }
    } break ;
    case 3: {
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_ensures COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 206)) ;
      inCompiler->acceptTerminal (Lexique_piccolo_5F_lexique::kToken_integer COMMA_SOURCE_FILE ("pic18_bootloader_syntax.galgas4", 207)) ;
    } break ;
    default:
      break ;
    }
  } break ;
  default:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_MacroDefinition_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_::GGS__5B_Pic_31__38_MacroDefinition_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_::GGS__5B_Pic_31__38_MacroDefinition_5D_ (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_ & GGS__5B_Pic_31__38_MacroDefinition_5D_::operator = (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_ GGS__5B_Pic_31__38_MacroDefinition_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_MacroDefinition_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_MacroDefinition & inValue
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_ GGS__5B_Pic_31__38_MacroDefinition_5D_::add_operation (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_MacroDefinition_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_MacroDefinition_5D_ inOperand,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::setter_append (const GGS_Pic_31__38_MacroDefinition inValue,
                                                            Compiler * /* inCompiler */
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::setter_insert (const GGS_Pic_31__38_MacroDefinition inValue,
                                                            const GGS_U_33__32_ inInsertionIndex,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::setter_remove (GGS_Pic_31__38_MacroDefinition & outValue,
                                                            const GGS_U_33__32_ inRemoveIndex,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::setter_removeFirst (GGS_Pic_31__38_MacroDefinition & outValue,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::setter_removeLast (GGS_Pic_31__38_MacroDefinition & outValue,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_ GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_MacroDefinition_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_ GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_MacroDefinition_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_MacroDefinition_5D_ GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                               const GGS_U_33__32_ & inLength,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_MacroDefinition_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_MacroDefinition_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_first (Compiler * inCompiler
                                                                                     COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_MacroDefinition result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition GGS__5B_Pic_31__38_MacroDefinition_5D_::getter_last (Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_MacroDefinition result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition GGS__5B_Pic_31__38_MacroDefinition_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_MacroDefinition result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_MacroDefinition_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                  const GGS_Pic_31__38_MacroDefinition inValue,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_MacroDefinition_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_::DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_ (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition DownEnumerator__5B_Pic_31__38_MacroDefinition_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_MacroDefinition_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_::UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_ (const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition UpEnumerator__5B_Pic_31__38_MacroDefinition_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition::GGS_Pic_31__38_MacroDefinition (void) :
mProperty_mMacroName (),
mProperty_mConstantNameList (),
mProperty_mInstructionList () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition::GGS_Pic_31__38_MacroDefinition (const GGS_Pic_31__38_MacroDefinition & inSource) :
mProperty_mMacroName (inSource.mProperty_mMacroName),
mProperty_mConstantNameList (inSource.mProperty_mConstantNameList),
mProperty_mInstructionList (inSource.mProperty_mInstructionList) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition & GGS_Pic_31__38_MacroDefinition::operator = (const GGS_Pic_31__38_MacroDefinition & inSource) {
  mProperty_mMacroName = inSource.mProperty_mMacroName ;
  mProperty_mConstantNameList = inSource.mProperty_mConstantNameList ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition GGS_Pic_31__38_MacroDefinition::init_21__21__21_ (const GGS_LocatedString & in_mMacroName,
                                                                                 const GGS__5B_LocatedString_5D_ & in_mConstantNameList,
                                                                                 const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_MacroDefinition result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mMacroName = in_mMacroName ;
  result.mProperty_mConstantNameList = in_mConstantNameList ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroDefinition::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroDefinition::GGS_Pic_31__38_MacroDefinition (const GGS_LocatedString & inOperand0,
                                                                const GGS__5B_LocatedString_5D_ & inOperand1,
                                                                const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand2) :
mProperty_mMacroName (inOperand0),
mProperty_mConstantNameList (inOperand1),
mProperty_mInstructionList (inOperand2) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_MacroDefinition::isValid (void) const {
  return mProperty_mMacroName.isValid () && mProperty_mConstantNameList.isValid () && mProperty_mInstructionList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroDefinition::drop (void) {
  mProperty_mMacroName.drop () ;
  mProperty_mConstantNameList.drop () ;
  mProperty_mInstructionList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_MacroDefinition::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18MacroDefinition" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Checkpic_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_::GGS__5B_Checkpic_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_::GGS__5B_Checkpic_5D_ (const GGS__5B_Checkpic_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_ & GGS__5B_Checkpic_5D_::operator = (const GGS__5B_Checkpic_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_ GGS__5B_Checkpic_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Checkpic_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::plusPlusAssignOperation (const GGS_Checkpic & inValue
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Checkpic_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Checkpic_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_ GGS__5B_Checkpic_5D_::add_operation (const GGS__5B_Checkpic_5D_ & inOperand,
                                                          Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Checkpic_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::plusAssignOperation (const GGS__5B_Checkpic_5D_ inOperand,
                                                Compiler * /* inCompiler */
                                                COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::setter_append (const GGS_Checkpic inValue,
                                          Compiler * /* inCompiler */
                                          COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::setter_removeAll (Compiler * /* inCompiler */
                                               COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::setter_insert (const GGS_Checkpic inValue,
                                          const GGS_U_33__32_ inInsertionIndex,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::setter_remove (GGS_Checkpic & outValue,
                                          const GGS_U_33__32_ inRemoveIndex,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::setter_removeFirst (GGS_Checkpic & outValue,
                                               Compiler * inCompiler
                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::setter_removeLast (GGS_Checkpic & outValue,
                                              Compiler * inCompiler
                                              COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_ GGS__5B_Checkpic_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_Checkpic_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Checkpic_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Checkpic_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_ GGS__5B_Checkpic_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_Checkpic_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Checkpic_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Checkpic_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Checkpic_5D_ GGS__5B_Checkpic_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                           const GGS_U_33__32_ & inLength,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_Checkpic_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Checkpic_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Checkpic_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic GGS__5B_Checkpic_5D_::getter_first (Compiler * inCompiler
                                                 COMMA_LOCATION_ARGS) const {
  GGS_Checkpic result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic GGS__5B_Checkpic_5D_::getter_last (Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  GGS_Checkpic result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic GGS__5B_Checkpic_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                       Compiler * inCompiler
                                                       COMMA_LOCATION_ARGS) const {
  GGS_Checkpic result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Checkpic_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                const GGS_Checkpic inValue,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Checkpic_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Checkpic_5D_::DownEnumerator__5B_Checkpic_5D_ (const GGS__5B_Checkpic_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic DownEnumerator__5B_Checkpic_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Checkpic_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Checkpic_5D_::UpEnumerator__5B_Checkpic_5D_ (const GGS__5B_Checkpic_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic UpEnumerator__5B_Checkpic_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic::GGS_Checkpic (void) :
mProperty_mErrorLocation (),
mProperty_mValueList () {
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic::GGS_Checkpic (const GGS_Checkpic & inSource) :
mProperty_mErrorLocation (inSource.mProperty_mErrorLocation),
mProperty_mValueList (inSource.mProperty_mValueList) {
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic & GGS_Checkpic::operator = (const GGS_Checkpic & inSource) {
  mProperty_mErrorLocation = inSource.mProperty_mErrorLocation ;
  mProperty_mValueList = inSource.mProperty_mValueList ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Checkpic GGS_Checkpic::init_21__21_ (const GGS_Location & in_mErrorLocation,
                                         const GGS__5B_LocatedString_5D_ & in_mValueList,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Checkpic result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mErrorLocation = in_mErrorLocation ;
  result.mProperty_mValueList = in_mValueList ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Checkpic::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Checkpic::GGS_Checkpic (const GGS_Location & inOperand0,
                            const GGS__5B_LocatedString_5D_ & inOperand1) :
mProperty_mErrorLocation (inOperand0),
mProperty_mValueList (inOperand1) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Checkpic::isValid (void) const {
  return mProperty_mErrorLocation.isValid () && mProperty_mValueList.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Checkpic::drop (void) {
  mProperty_mErrorLocation.drop () ;
  mProperty_mValueList.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Checkpic::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Checkpic" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//  Enum Pic18RegisterComparison (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison::GGS_Pic_31__38_RegisterComparison (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparison::class_func_notEqual (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_notEqual ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparison::class_func_equal (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_equal ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparison::class_func_greaterOrEqual (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_greaterOrEqual ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparison::class_func_greater (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_greater ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparison::class_func_lowerOrEqual (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_lowerOrEqual ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_RegisterComparison GGS_Pic_31__38_RegisterComparison::class_func_lower (UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_RegisterComparison result ;
  result.mEnumerationValue = Enumeration::enum_lower ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_Pic_31__38_RegisterComparison [7] = {
  "(not built)",
  "notEqual",
  "equal",
  "greaterOrEqual",
  "greater",
  "lowerOrEqual",
  "lower"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_RegisterComparison::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_RegisterComparison::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_Pic_31__38_RegisterComparison [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Conditional_branch.condition
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_condition (const GGS_Conditional_5F_branch & inObject,
                                      Compiler * /* inCompiler */
                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Conditional_5F_branch temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Conditional_5F_branch::Enumeration::invalid:
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bz:
    {
      result = GGS_String ("Z") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnz:
    {
      result = GGS_String ("NZ") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bn:
    {
      result = GGS_String ("N") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnn:
    {
      result = GGS_String ("NN") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bc:
    {
      result = GGS_String ("C") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnc:
    {
      result = GGS_String ("NC") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bov:
    {
      result = GGS_String ("OV") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnov:
    {
      result = GGS_String ("NOV") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Pic18InstructionWithNoOperandKind.assemblyCode
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_assemblyCode (const GGS_Pic_31__38_InstructionWithNoOperandKind & inObject,
                                         Compiler * /* inCompiler */
                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Pic_31__38_InstructionWithNoOperandKind temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::invalid:
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_clrwdt:
    {
      result = GGS_String ("CLRWDT") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_daw:
    {
      result = GGS_String ("DAW") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_nop:
    {
      result = GGS_String ("NOP") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_pop:
    {
      result = GGS_String ("POP") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_push:
    {
      result = GGS_String ("PUSH") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_reset:
    {
      result = GGS_String ("RESET") ;
    }
    break ;
  case GGS_Pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_sleep:
    {
      result = GGS_String ("SLEEP") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Enum FA_instruction_base_code (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code::GGS_FA_5F_instruction_5F_base_5F_code (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_clrf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_clrf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_cpfseq (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_cpfseq ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_cpfsgt (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_cpfsgt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_cpfslt (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_cpfslt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_movwf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_movwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_mulwf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_mulwf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_negf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_negf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_setf (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_setf ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_FA_5F_instruction_5F_base_5F_code GGS_FA_5F_instruction_5F_base_5F_code::class_func_tstfsz (UNUSED_LOCATION_ARGS) {
  GGS_FA_5F_instruction_5F_base_5F_code result ;
  result.mEnumerationValue = Enumeration::enum_tstfsz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_FA_5F_instruction_5F_base_5F_code [10] = {
  "(not built)",
  "clrf",
  "cpfseq",
  "cpfsgt",
  "cpfslt",
  "movwf",
  "mulwf",
  "negf",
  "setf",
  "tstfsz"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_FA_5F_instruction_5F_base_5F_code::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_FA_5F_instruction_5F_base_5F_code::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_FA_5F_instruction_5F_base_5F_code [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Bit_oriented_op.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_Bit_5F_oriented_5F_op & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Bit_5F_oriented_5F_op temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_Bit_5F_oriented_5F_op::Enumeration::enum_bcf:
    {
      result = GGS_String ("BCF") ;
    }
    break ;
  case GGS_Bit_5F_oriented_5F_op::Enumeration::enum_bsf:
    {
      result = GGS_String ("BSF") ;
    }
    break ;
  case GGS_Bit_5F_oriented_5F_op::Enumeration::enum_btg:
    {
      result = GGS_String ("BTG") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Conditional_branch.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_Conditional_5F_branch & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Conditional_5F_branch temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Conditional_5F_branch::Enumeration::invalid:
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bz:
    {
      result = GGS_String ("BZ") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnz:
    {
      result = GGS_String ("BNZ") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bn:
    {
      result = GGS_String ("BN") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnn:
    {
      result = GGS_String ("BNN") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bc:
    {
      result = GGS_String ("BC") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnc:
    {
      result = GGS_String ("BNC") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bov:
    {
      result = GGS_String ("BOV") ;
    }
    break ;
  case GGS_Conditional_5F_branch::Enumeration::enum_bnov:
    {
      result = GGS_String ("BNOV") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter Literal_instruction_opcode.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_Literal_5F_instruction_5F_opcode & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_Literal_5F_instruction_5F_opcode temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_addlw:
    {
      result = GGS_String ("ADDLW") ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_andlw:
    {
      result = GGS_String ("ANDLW") ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_iorlw:
    {
      result = GGS_String ("IORLW") ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_movlw:
    {
      result = GGS_String ("MOVLW") ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_mullw:
    {
      result = GGS_String ("MULLW") ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_sublw:
    {
      result = GGS_String ("SUBLW") ;
    }
    break ;
  case GGS_Literal_5F_instruction_5F_opcode::Enumeration::enum_xorlw:
    {
      result = GGS_String ("XORLW") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Extension Getter TableAccessOption.mnemonic
//--------------------------------------------------------------------------------------------------

GGS_String extensionGetter_mnemonic (const GGS_TableAccessOption & inObject,
                                     Compiler * /* inCompiler */
                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  const GGS_TableAccessOption temp_0 = inObject ;
  switch (temp_0.enumValue ()) {
  case GGS_TableAccessOption::Enumeration::invalid:
    break ;
  case GGS_TableAccessOption::Enumeration::enum_simpleAccess:
    {
      result = GGS_String ("*") ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_postIncrement:
    {
      result = GGS_String ("*+") ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_postDecrement:
    {
      result = GGS_String ("*-") ;
    }
    break ;
  case GGS_TableAccessOption::Enumeration::enum_preIncrement:
    {
      result = GGS_String ("+*") ;
    }
    break ;
  }
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_ImmediatLocatedExpression_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_::GGS__5B_ImmediatLocatedExpression_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_::GGS__5B_ImmediatLocatedExpression_5D_ (const GGS__5B_ImmediatLocatedExpression_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ & GGS__5B_ImmediatLocatedExpression_5D_::operator = (const GGS__5B_ImmediatLocatedExpression_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS__5B_ImmediatLocatedExpression_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_ImmediatLocatedExpression_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::plusPlusAssignOperation (const GGS_ImmediatLocatedExpression & inValue
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_ImmediatLocatedExpression_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_ImmediatLocatedExpression_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS__5B_ImmediatLocatedExpression_5D_::add_operation (const GGS__5B_ImmediatLocatedExpression_5D_ & inOperand,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_ImmediatLocatedExpression_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::plusAssignOperation (const GGS__5B_ImmediatLocatedExpression_5D_ inOperand,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::setter_append (const GGS_ImmediatLocatedExpression inValue,
                                                           Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::setter_insert (const GGS_ImmediatLocatedExpression inValue,
                                                           const GGS_U_33__32_ inInsertionIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::setter_remove (GGS_ImmediatLocatedExpression & outValue,
                                                           const GGS_U_33__32_ inRemoveIndex,
                                                           Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::setter_removeFirst (GGS_ImmediatLocatedExpression & outValue,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::setter_removeLast (GGS_ImmediatLocatedExpression & outValue,
                                                               Compiler * inCompiler
                                                               COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS__5B_ImmediatLocatedExpression_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_LOCATION_ARGS) const {
  GGS__5B_ImmediatLocatedExpression_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ImmediatLocatedExpression_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_ImmediatLocatedExpression_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS__5B_ImmediatLocatedExpression_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) const {
  GGS__5B_ImmediatLocatedExpression_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_ImmediatLocatedExpression_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_ImmediatLocatedExpression_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS__5B_ImmediatLocatedExpression_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                             const GGS_U_33__32_ & inLength,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_ImmediatLocatedExpression_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_ImmediatLocatedExpression_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_ImmediatLocatedExpression_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatLocatedExpression GGS__5B_ImmediatLocatedExpression_5D_::getter_first (Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_ImmediatLocatedExpression result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatLocatedExpression GGS__5B_ImmediatLocatedExpression_5D_::getter_last (Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) const {
  GGS_ImmediatLocatedExpression result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatLocatedExpression GGS__5B_ImmediatLocatedExpression_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_LOCATION_ARGS) const {
  GGS_ImmediatLocatedExpression result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_ImmediatLocatedExpression_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                 const GGS_ImmediatLocatedExpression inValue,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_ImmediatLocatedExpression_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_ImmediatLocatedExpression_5D_::DownEnumerator__5B_ImmediatLocatedExpression_5D_ (const GGS__5B_ImmediatLocatedExpression_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatLocatedExpression DownEnumerator__5B_ImmediatLocatedExpression_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_ImmediatLocatedExpression_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_ImmediatLocatedExpression_5D_::UpEnumerator__5B_ImmediatLocatedExpression_5D_ (const GGS__5B_ImmediatLocatedExpression_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatLocatedExpression UpEnumerator__5B_ImmediatLocatedExpression_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_BlockInstructionBlock_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::operator = (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_BlockInstructionBlock & inValue
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::add_operation (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand,
                                                                                                          Compiler * /* inCompiler */
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ inOperand,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::setter_append (const GGS_Pic_31__38_BlockInstructionBlock inValue,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::setter_insert (const GGS_Pic_31__38_BlockInstructionBlock inValue,
                                                                  const GGS_U_33__32_ inInsertionIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::setter_remove (GGS_Pic_31__38_BlockInstructionBlock & outValue,
                                                                  const GGS_U_33__32_ inRemoveIndex,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::setter_removeFirst (GGS_Pic_31__38_BlockInstructionBlock & outValue,
                                                                       Compiler * inCompiler
                                                                       COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::setter_removeLast (GGS_Pic_31__38_BlockInstructionBlock & outValue,
                                                                      Compiler * inCompiler
                                                                      COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                                           const GGS_U_33__32_ & inLength,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_first (Compiler * inCompiler
                                                                                                 COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_BlockInstructionBlock result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::getter_last (Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_BlockInstructionBlock result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_BlockInstructionBlock result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_BlockInstructionBlock_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                                        const GGS_Pic_31__38_BlockInstructionBlock inValue,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_BlockInstructionBlock_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_::DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock DownEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_BlockInstructionBlock_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_::UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_ (const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock UpEnumerator__5B_Pic_31__38_BlockInstructionBlock_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock::GGS_Pic_31__38_BlockInstructionBlock (void) :
mProperty_mBlockName (),
mProperty_mInstructionList (),
mProperty_mBlockTerminaisonForBlockInstruction (),
mProperty_mEndOfBlock () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock::GGS_Pic_31__38_BlockInstructionBlock (const GGS_Pic_31__38_BlockInstructionBlock & inSource) :
mProperty_mBlockName (inSource.mProperty_mBlockName),
mProperty_mInstructionList (inSource.mProperty_mInstructionList),
mProperty_mBlockTerminaisonForBlockInstruction (inSource.mProperty_mBlockTerminaisonForBlockInstruction),
mProperty_mEndOfBlock (inSource.mProperty_mEndOfBlock) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock & GGS_Pic_31__38_BlockInstructionBlock::operator = (const GGS_Pic_31__38_BlockInstructionBlock & inSource) {
  mProperty_mBlockName = inSource.mProperty_mBlockName ;
  mProperty_mInstructionList = inSource.mProperty_mInstructionList ;
  mProperty_mBlockTerminaisonForBlockInstruction = inSource.mProperty_mBlockTerminaisonForBlockInstruction ;
  mProperty_mEndOfBlock = inSource.mProperty_mEndOfBlock ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock GGS_Pic_31__38_BlockInstructionBlock::init_21__21__21__21_ (const GGS_LocatedString & in_mBlockName,
                                                                                                 const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                                 const GGS_AbstractBlockTerminationForBlockInstruction & in_mBlockTerminaisonForBlockInstruction,
                                                                                                 const GGS_Location & in_mEndOfBlock,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_BlockInstructionBlock result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mBlockName = in_mBlockName ;
  result.mProperty_mInstructionList = in_mInstructionList ;
  result.mProperty_mBlockTerminaisonForBlockInstruction = in_mBlockTerminaisonForBlockInstruction ;
  result.mProperty_mEndOfBlock = in_mEndOfBlock ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_BlockInstructionBlock::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BlockInstructionBlock::GGS_Pic_31__38_BlockInstructionBlock (const GGS_LocatedString & inOperand0,
                                                                            const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & inOperand1,
                                                                            const GGS_AbstractBlockTerminationForBlockInstruction & inOperand2,
                                                                            const GGS_Location & inOperand3) :
mProperty_mBlockName (inOperand0),
mProperty_mInstructionList (inOperand1),
mProperty_mBlockTerminaisonForBlockInstruction (inOperand2),
mProperty_mEndOfBlock (inOperand3) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_BlockInstructionBlock::isValid (void) const {
  return mProperty_mBlockName.isValid () && mProperty_mInstructionList.isValid () && mProperty_mBlockTerminaisonForBlockInstruction.isValid () && mProperty_mEndOfBlock.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_BlockInstructionBlock::drop (void) {
  mProperty_mBlockName.drop () ;
  mProperty_mInstructionList.drop () ;
  mProperty_mBlockTerminaisonForBlockInstruction.drop () ;
  mProperty_mEndOfBlock.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_BlockInstructionBlock::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18BlockInstructionBlock" ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------
//Class for element of '_5B_Pic_31__38_DoWhilePart_5D_' array
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_::GGS__5B_Pic_31__38_DoWhilePart_5D_ (void) :
mSharedArray (),
mIsValid (false) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_::GGS__5B_Pic_31__38_DoWhilePart_5D_ (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inSource) :
mSharedArray (inSource.mSharedArray),
mIsValid (inSource.mIsValid) {
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ & GGS__5B_Pic_31__38_DoWhilePart_5D_::operator = (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inSource)  {
  mSharedArray = inSource.mSharedArray ;
  mIsValid = inSource.mIsValid ;
  return *this ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ GGS__5B_Pic_31__38_DoWhilePart_5D_::init (UNUSED_LOCATION_ARGS) {
  GGS__5B_Pic_31__38_DoWhilePart_5D_ result ;
  result.mIsValid = true ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::drop (void) {
  mSharedArray.removeAll () ;
  mIsValid = false ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::removeAll (void) {
  mSharedArray.removeAll () ;
  mIsValid = true ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::plusPlusAssignOperation (const GGS_Pic_31__38_DoWhilePart & inValue
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedArray.count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedArray.count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ GGS__5B_Pic_31__38_DoWhilePart_5D_::add_operation (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_DoWhilePart_5D_ result ;
  if (isValid () && inOperand.isValid ()) {
    result = *this ;
    result.mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::plusAssignOperation (const GGS__5B_Pic_31__38_DoWhilePart_5D_ inOperand,
                                                              Compiler * /* inCompiler */
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid () && inOperand.isValid ()) {
    mSharedArray.appendDataFromPointer (
      inOperand.mSharedArray.unsafeArrayPointer (),
      inOperand.mSharedArray.count ()
    ) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::setter_append (const GGS_Pic_31__38_DoWhilePart inValue,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  if (isValid ()) {
    mSharedArray.appendObject (inValue) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::setter_removeAll (Compiler * /* inCompiler */
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  removeAll () ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::setter_insert (const GGS_Pic_31__38_DoWhilePart inValue,
                                                        const GGS_U_33__32_ inInsertionIndex,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  if (isValid () && inInsertionIndex.isValid ()) {
    const int32_t idx = int32_t (inInsertionIndex.u32 ()) ;
    if (idx > mSharedArray.count ()) {
      String errorMessage = "'insert' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray.insertObjectAtIndex (inValue, idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::setter_remove (GGS_Pic_31__38_DoWhilePart & outValue,
                                                        const GGS_U_33__32_ inRemoveIndex,
                                                        Compiler * inCompiler
                                                        COMMA_LOCATION_ARGS) {
  outValue.drop () ;
  if (isValid () && inRemoveIndex.isValid ()) {
    const int32_t idx = int32_t (inRemoveIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "'remove' setter call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      outValue = mSharedArray (idx COMMA_THERE) ;
      mSharedArray.removeObjectAtIndex (idx COMMA_THERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::setter_removeFirst (GGS_Pic_31__38_DoWhilePart & outValue,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeFirst' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (0 COMMA_THERE) ;
    mSharedArray.removeObjectAtIndex (0 COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::setter_removeLast (GGS_Pic_31__38_DoWhilePart & outValue,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) {
  if (!isValid ()) {
    outValue.drop () ;
  }else if (count () == 0) {
    const String errorMessage = "'removeLast' setter call on an empty array" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    outValue.drop () ;
  }else{
    outValue = mSharedArray (mSharedArray.count () - 1 COMMA_THERE) ;
    mSharedArray.removeLastObject (THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_removingFirst (const GGS_U_33__32_ & inCount,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_DoWhilePart_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (n, arrayLength - 1) ;
    }else if (n == int32_t (count ())) {
      result = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingFirst' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (arrayLength) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_removingLast (const GGS_U_33__32_ & inCount,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_DoWhilePart_5D_ result ;
  if (isValid () && inCount.isValid ()) {
    const int32_t n = int32_t (inCount.u32 ()) ;
    const int32_t arrayLength = int32_t (count ()) ;
    if (n == 0) {
      result = *this ;
    }else if (n < arrayLength) {
      result = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (THERE) ;
      result.mSharedArray = mSharedArray.subList (0, arrayLength - n - 1) ;
    }else if (n == arrayLength) {
      result = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (THERE) ;
    }else{
      String errorMessage ;
      errorMessage.appendCString ("'removingLast' getter call with argument ") ;
      errorMessage.appendSigned (n) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_sublist (const GGS_U_33__32_ & inStartIndex,
                                                                                       const GGS_U_33__32_ & inLength,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_LOCATION_ARGS) const {
  GGS__5B_Pic_31__38_DoWhilePart_5D_ result ;
  if (isValid () && inStartIndex.isValid () && inLength.isValid ()) {
    const int32_t startIndex = int32_t (inStartIndex.u32 ()) ;
    const int32_t length = int32_t (inLength.u32 ()) ;
    if ((startIndex == 0) && (length == 0) && (count () == 0)) {
      result = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (THERE) ;
    }else if (startIndex >= int32_t (count ())) {
      String errorMessage ;
      errorMessage.appendCString ("'sublist' getter call with start index ") ;
      errorMessage.appendSigned (startIndex) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      const int32_t lastIndex = startIndex + length - 1 ;
      if (lastIndex >= int32_t (count ())) {
        String errorMessage ;
        errorMessage.appendCString ("'sublist' getter call with last index ") ;
        errorMessage.appendSigned (lastIndex) ;
        errorMessage.appendCString (" too large (array size is") ;
        errorMessage.appendSigned (mSharedArray.count ()) ;
        errorMessage.appendCString (")") ;
        inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
      }else{
        result = GGS__5B_Pic_31__38_DoWhilePart_5D_::init (THERE) ;
        result.mSharedArray = mSharedArray.subList (startIndex, lastIndex) ;
      }
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_DoWhilePart GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_first (Compiler * inCompiler
                                                                             COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_DoWhilePart result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'first' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray (0 COMMA_THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_DoWhilePart GGS__5B_Pic_31__38_DoWhilePart_5D_::getter_last (Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_DoWhilePart result ;
  if (!isValid ()) {
  }else if (mSharedArray.count () == 0) {
    const String errorMessage = "'last' getter call on an empty array'" ;
    inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
  }else{
    result = mSharedArray.lastObject (THERE) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_DoWhilePart GGS__5B_Pic_31__38_DoWhilePart_5D_::readSubscript__3F_ (const GGS_U_33__32_ & inIndex,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_LOCATION_ARGS) const {
  GGS_Pic_31__38_DoWhilePart result ;
  if (isValid () && inIndex.isValid ()) {
    const uint32_t idx = inIndex.u32 () ;
    if (idx < uint32_t (mSharedArray.count ())) {
      result = mSharedArray (int32_t (idx) COMMA_HERE) ;
    }else{
      String errorMessage = "read subscript call with index " ;
      errorMessage.appendUnsigned (idx) ;
      errorMessage.appendCString (") too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS__5B_Pic_31__38_DoWhilePart_5D_::writeSubscript__3F_ (const GGS_U_33__32_ inIndex,
                                                              const GGS_Pic_31__38_DoWhilePart inValue,
                                                              Compiler * inCompiler
                                                              COMMA_LOCATION_ARGS) {
  if (isValid () && inIndex.isValid ()) {
    const int32_t idx = int32_t (inIndex.u32 ()) ;
    if (idx >= mSharedArray.count ()) {
      String errorMessage = "write subscript call with index " ;
      errorMessage.appendSigned (idx) ;
      errorMessage.appendCString (" too large (array size is") ;
      errorMessage.appendSigned (mSharedArray.count ()) ;
      errorMessage.appendCString (")") ;
      inCompiler->onTheFlyRunTimeError (errorMessage COMMA_THERE) ;
    }else{
      mSharedArray (idx COMMA_THERE) = inValue ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
// Down Enumerator for _5B_Pic_31__38_DoWhilePart_5D_
//--------------------------------------------------------------------------------------------------

DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_::DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_ (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (inOperand.mSharedArray.count () - 1) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_DoWhilePart DownEnumerator__5B_Pic_31__38_DoWhilePart_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
// Up Enumerator for _5B_Pic_31__38_DoWhilePart_5D_
//--------------------------------------------------------------------------------------------------

UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_::UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_ (const GGS__5B_Pic_31__38_DoWhilePart_5D_ & inOperand) :
mSharedArray (inOperand.mSharedArray),
mCurrent (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_DoWhilePart UpEnumerator__5B_Pic_31__38_DoWhilePart_5D_::current (LOCATION_ARGS) const {
  return mSharedArray (mCurrent COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------
//  Map type BootloaderReservedRAMmap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap::GGS_BootloaderReservedRAMmap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap::~ GGS_BootloaderReservedRAMmap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap::GGS_BootloaderReservedRAMmap (const GGS_BootloaderReservedRAMmap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap & GGS_BootloaderReservedRAMmap::operator = (const GGS_BootloaderReservedRAMmap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap GGS_BootloaderReservedRAMmap::init (LOCATION_ARGS) {
  GGS_BootloaderReservedRAMmap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_BootloaderReservedRAMmap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_BootloaderReservedRAMmap::getter_contains (const GGS_String & inKey
                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_BootloaderReservedRAMmap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_BootloaderReservedRAMmap::getter_locationForKey (const GGS_String & inKey,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_BootloaderReservedRAMmap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_BootloaderReservedRAMmap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_BootloaderReservedRAMmap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::performInsert (const GGS_BootloaderReservedRAMmap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_BootloaderReservedRAMmap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element>
GGS_BootloaderReservedRAMmap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_BootloaderReservedRAMmap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element>>
GGS_BootloaderReservedRAMmap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_BootloaderReservedRAMmap::getter_keySet (Compiler * inCompiler
                                                           COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element_3F_ GGS_BootloaderReservedRAMmap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_BootloaderReservedRAMmap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_BootloaderReservedRAMmap_5F_element_3F_::init_nil () ;
    }else{
      GGS_BootloaderReservedRAMmap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mReservedSize = info->mProperty_mReservedSize ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::setter_insertKey (GGS_LocatedString inLKey,
                                                     GGS_LocatedU_33__32_ inArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) {
  const GGS_BootloaderReservedRAMmap_5F_element element (inLKey, inArgument0) ;
  const char * kInsertErrorMessage = "the reserved size for the '%K' bank is already declared" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::method_searchKey (GGS_LocatedString inLKey,
                                                     GGS_LocatedU_33__32_ & outArgument0,
                                                     Compiler * inCompiler
                                                     COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_BootloaderReservedRAMmap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "the reserved size for the '%K' bank is not declared" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
  }else{
    outArgument0 = info->mProperty_mReservedSize ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_BootloaderReservedRAMmap::setter_setMReservedSizeForKey (GGS_LocatedU_33__32_ inValue,
                                                                  GGS_String inKey,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_BootloaderReservedRAMmap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mReservedSize = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for BootloaderReservedRAMmap
//--------------------------------------------------------------------------------------------------

DownEnumerator_BootloaderReservedRAMmap::DownEnumerator_BootloaderReservedRAMmap (const GGS_BootloaderReservedRAMmap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element DownEnumerator_BootloaderReservedRAMmap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_BootloaderReservedRAMmap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ DownEnumerator_BootloaderReservedRAMmap::current_mReservedSize (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mReservedSize ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for BootloaderReservedRAMmap
//--------------------------------------------------------------------------------------------------

UpEnumerator_BootloaderReservedRAMmap::UpEnumerator_BootloaderReservedRAMmap (const GGS_BootloaderReservedRAMmap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_BootloaderReservedRAMmap_5F_element UpEnumerator_BootloaderReservedRAMmap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_BootloaderReservedRAMmap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ UpEnumerator_BootloaderReservedRAMmap::current_mReservedSize (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mReservedSize ;
}



//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Pic18PiccoloInstruction.analyze
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyze (cPtr_Pic_31__38_PiccoloInstruction * inObject,
                                  const GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                  GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                  const GGS_RoutineMap constin_inRoutineMap,
                                  const GGS_RegisterTable constin_inRegisterTable,
                                  const GGS_Pic_31__38__5F_dataMap constin_inDataMap,
                                  const GGS_ConstantMap constin_inConstantMap,
                                  const GGS_Pic_31__38_MacroMap constin_inMacroMap,
                                  GGS_U_33__32_ & io_ioLocalLabelIndex,
                                  GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & io_ioGeneratedInstructionList,
                                  GGS_LocatedString & io_ioBlockLabel,
                                  GGS_String & io_ioListFileContents,
                                  GGS_U_33__32_ & io_ioCurrentBank,
                                  const GGS_Bool constin_inShouldPreserveBSR,
                                  const GGS_RoutineKind constin_inRoutineKind,
                                  GGS_StringSet & io_ioUsedRegisters,
                                  Compiler * inCompiler
                                  COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Pic_31__38_PiccoloInstruction) ;
    inObject->method_analyze (constin_inAccessBankSplitOffset, io_ioGeneratedBlockList, constin_inRoutineMap, constin_inRegisterTable, constin_inDataMap, constin_inConstantMap, constin_inMacroMap, io_ioLocalLabelIndex, io_ioGeneratedInstructionList, io_ioBlockLabel, io_ioListFileContents, io_ioCurrentBank, constin_inShouldPreserveBSR, constin_inRoutineKind, io_ioUsedRegisters, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Pic18PiccoloInstruction.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addUsedRoutines (cPtr_Pic_31__38_PiccoloInstruction * inObject,
                                          const GGS_Pic_31__38_MacroMap constin_inMacroMap,
                                          GGS_StringSet & io_ioUsedRoutines,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Pic_31__38_PiccoloInstruction) ;
    inObject->method_addUsedRoutines (constin_inMacroMap, io_ioUsedRoutines, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_nobanksel reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_nobanksel::objectCompare (const GGS_Pic_31__38_Instruction_5F_nobanksel & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_nobanksel::GGS_Pic_31__38_Instruction_5F_nobanksel (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_nobanksel GGS_Pic_31__38_Instruction_5F_nobanksel::
init_21_ (const GGS_Location & in_mInstructionLocation,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_nobanksel * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_nobanksel (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_nobanksel_init_21_ (in_mInstructionLocation, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_nobanksel result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_nobanksel::
Pic_31__38_Instruction_5F_nobanksel_init_21_ (const GGS_Location & in_mInstructionLocation,
                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_nobanksel::GGS_Pic_31__38_Instruction_5F_nobanksel (const cPtr_Pic_31__38_Instruction_5F_nobanksel * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_nobanksel) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_nobanksel class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_nobanksel::cPtr_Pic_31__38_Instruction_5F_nobanksel (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_nobanksel::cPtr_Pic_31__38_Instruction_5F_nobanksel (const GGS_Location & in_mInstructionLocation,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_nobanksel::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_nobanksel (mProperty_mInstructionLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_checknobank reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_checknobank::objectCompare (const GGS_Pic_31__38_Instruction_5F_checknobank & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_checknobank::GGS_Pic_31__38_Instruction_5F_checknobank (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_checknobank GGS_Pic_31__38_Instruction_5F_checknobank::
init_21_ (const GGS_Location & in_mInstructionLocation,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_checknobank * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_checknobank (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_checknobank_init_21_ (in_mInstructionLocation, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_checknobank result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_checknobank::
Pic_31__38_Instruction_5F_checknobank_init_21_ (const GGS_Location & in_mInstructionLocation,
                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_checknobank::GGS_Pic_31__38_Instruction_5F_checknobank (const cPtr_Pic_31__38_Instruction_5F_checknobank * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_checknobank) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_checknobank class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_checknobank::cPtr_Pic_31__38_Instruction_5F_checknobank (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_checknobank::cPtr_Pic_31__38_Instruction_5F_checknobank (const GGS_Location & in_mInstructionLocation,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_checknobank::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_checknobank (mProperty_mInstructionLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_checkbank reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_checkbank::objectCompare (const GGS_Pic_31__38_Instruction_5F_checkbank & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_checkbank::GGS_Pic_31__38_Instruction_5F_checkbank (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_checkbank GGS_Pic_31__38_Instruction_5F_checkbank::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_U_33__32_ & in_mBankIndex,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_checkbank * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_checkbank (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_checkbank_init_21__21_ (in_mInstructionLocation, in_mBankIndex, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_checkbank result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_checkbank::
Pic_31__38_Instruction_5F_checkbank_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_U_33__32_ & in_mBankIndex,
                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBankIndex = in_mBankIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_checkbank::GGS_Pic_31__38_Instruction_5F_checkbank (const cPtr_Pic_31__38_Instruction_5F_checkbank * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_checkbank) ;
}
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Pic_31__38_Instruction_5F_checkbank::readProperty_mBankIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_U_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_checkbank * p = (cPtr_Pic_31__38_Instruction_5F_checkbank *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_checkbank) ;
    return p->mProperty_mBankIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_checkbank class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_checkbank::cPtr_Pic_31__38_Instruction_5F_checkbank (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mBankIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_checkbank::cPtr_Pic_31__38_Instruction_5F_checkbank (const GGS_Location & in_mInstructionLocation,
                                                                                    const GGS_U_33__32_ & in_mBankIndex,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBankIndex () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBankIndex = in_mBankIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_checkbank::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_checkbank (mProperty_mInstructionLocation, mProperty_mBankIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_PiccoloSimpleInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_PiccoloSimpleInstruction::objectCompare (const GGS_Pic_31__38_PiccoloSimpleInstruction & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloSimpleInstruction::GGS_Pic_31__38_PiccoloSimpleInstruction (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}


void cPtr_Pic_31__38_PiccoloSimpleInstruction::
Pic_31__38_PiccoloSimpleInstruction_init_21_ (const GGS_Location & in_mInstructionLocation,
                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloSimpleInstruction::GGS_Pic_31__38_PiccoloSimpleInstruction (const cPtr_Pic_31__38_PiccoloSimpleInstruction * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_PiccoloSimpleInstruction) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18PiccoloSimpleInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_PiccoloSimpleInstruction::cPtr_Pic_31__38_PiccoloSimpleInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE) {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_PiccoloSimpleInstruction::cPtr_Pic_31__38_PiccoloSimpleInstruction (const GGS_Location & in_mInstructionLocation,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
}


//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_banksel reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_banksel::objectCompare (const GGS_Pic_31__38_Instruction_5F_banksel & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_banksel::GGS_Pic_31__38_Instruction_5F_banksel (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_banksel GGS_Pic_31__38_Instruction_5F_banksel::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedU_33__32_ & in_mBankIndex,
                  const GGS_Bool & in_mWarningOnUselessBanksel,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_banksel * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_banksel (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_banksel_init_21__21__21_ (in_mInstructionLocation, in_mBankIndex, in_mWarningOnUselessBanksel, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_banksel result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_banksel::
Pic_31__38_Instruction_5F_banksel_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS_LocatedU_33__32_ & in_mBankIndex,
                                                    const GGS_Bool & in_mWarningOnUselessBanksel,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBankIndex = in_mBankIndex ;
  mProperty_mWarningOnUselessBanksel = in_mWarningOnUselessBanksel ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_banksel::GGS_Pic_31__38_Instruction_5F_banksel (const cPtr_Pic_31__38_Instruction_5F_banksel * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_banksel) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Pic_31__38_Instruction_5F_banksel::readProperty_mBankIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_banksel * p = (cPtr_Pic_31__38_Instruction_5F_banksel *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_banksel) ;
    return p->mProperty_mBankIndex ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_banksel::readProperty_mWarningOnUselessBanksel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_banksel * p = (cPtr_Pic_31__38_Instruction_5F_banksel *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_banksel) ;
    return p->mProperty_mWarningOnUselessBanksel ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_banksel class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_banksel::cPtr_Pic_31__38_Instruction_5F_banksel (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mBankIndex (),
mProperty_mWarningOnUselessBanksel () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_banksel::cPtr_Pic_31__38_Instruction_5F_banksel (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS_LocatedU_33__32_ & in_mBankIndex,
                                                                                const GGS_Bool & in_mWarningOnUselessBanksel,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mBankIndex (),
mProperty_mWarningOnUselessBanksel () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mBankIndex = in_mBankIndex ;
  mProperty_mWarningOnUselessBanksel = in_mWarningOnUselessBanksel ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_banksel::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_banksel (mProperty_mInstructionLocation, mProperty_mBankIndex, mProperty_mWarningOnUselessBanksel, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_repetitionStatique reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_repetitionStatique::objectCompare (const GGS_Pic_31__38_Instruction_5F_repetitionStatique & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_repetitionStatique::GGS_Pic_31__38_Instruction_5F_repetitionStatique (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_repetitionStatique GGS_Pic_31__38_Instruction_5F_repetitionStatique::
init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                              const GGS_LocatedString & in_mConstantName,
                              const GGS_ImmediatExpression & in_mLowerBoundExpression,
                              const GGS_ImmediatExpression & in_mUpperBoundExpression,
                              const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                              const GGS_Location & in_mEndOfInstruction,
                              Compiler * inCompiler
                              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_repetitionStatique * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_repetitionStatique (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_repetitionStatique_init_21__21__21__21__21__21_ (in_mInstructionLocation, in_mConstantName, in_mLowerBoundExpression, in_mUpperBoundExpression, in_mInstructionList, in_mEndOfInstruction, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_repetitionStatique result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_repetitionStatique::
Pic_31__38_Instruction_5F_repetitionStatique_init_21__21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                           const GGS_LocatedString & in_mConstantName,
                                                                           const GGS_ImmediatExpression & in_mLowerBoundExpression,
                                                                           const GGS_ImmediatExpression & in_mUpperBoundExpression,
                                                                           const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                           const GGS_Location & in_mEndOfInstruction,
                                                                           Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConstantName = in_mConstantName ;
  mProperty_mLowerBoundExpression = in_mLowerBoundExpression ;
  mProperty_mUpperBoundExpression = in_mUpperBoundExpression ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfInstruction = in_mEndOfInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_repetitionStatique::GGS_Pic_31__38_Instruction_5F_repetitionStatique (const cPtr_Pic_31__38_Instruction_5F_repetitionStatique * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_repetitionStatique) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_repetitionStatique::readProperty_mConstantName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_repetitionStatique * p = (cPtr_Pic_31__38_Instruction_5F_repetitionStatique *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_repetitionStatique) ;
    return p->mProperty_mConstantName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_repetitionStatique::readProperty_mLowerBoundExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_repetitionStatique * p = (cPtr_Pic_31__38_Instruction_5F_repetitionStatique *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_repetitionStatique) ;
    return p->mProperty_mLowerBoundExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_repetitionStatique::readProperty_mUpperBoundExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_repetitionStatique * p = (cPtr_Pic_31__38_Instruction_5F_repetitionStatique *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_repetitionStatique) ;
    return p->mProperty_mUpperBoundExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS_Pic_31__38_Instruction_5F_repetitionStatique::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_repetitionStatique * p = (cPtr_Pic_31__38_Instruction_5F_repetitionStatique *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_repetitionStatique) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_Instruction_5F_repetitionStatique::readProperty_mEndOfInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_repetitionStatique * p = (cPtr_Pic_31__38_Instruction_5F_repetitionStatique *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_repetitionStatique) ;
    return p->mProperty_mEndOfInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_repetitionStatique class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_repetitionStatique::cPtr_Pic_31__38_Instruction_5F_repetitionStatique (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mConstantName (),
mProperty_mLowerBoundExpression (),
mProperty_mUpperBoundExpression (),
mProperty_mInstructionList (),
mProperty_mEndOfInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_repetitionStatique::cPtr_Pic_31__38_Instruction_5F_repetitionStatique (const GGS_Location & in_mInstructionLocation,
                                                                                                      const GGS_LocatedString & in_mConstantName,
                                                                                                      const GGS_ImmediatExpression & in_mLowerBoundExpression,
                                                                                                      const GGS_ImmediatExpression & in_mUpperBoundExpression,
                                                                                                      const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                                      const GGS_Location & in_mEndOfInstruction,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mConstantName (),
mProperty_mLowerBoundExpression (),
mProperty_mUpperBoundExpression (),
mProperty_mInstructionList (),
mProperty_mEndOfInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mConstantName = in_mConstantName ;
  mProperty_mLowerBoundExpression = in_mLowerBoundExpression ;
  mProperty_mUpperBoundExpression = in_mUpperBoundExpression ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfInstruction = in_mEndOfInstruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_repetitionStatique::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_repetitionStatique (mProperty_mInstructionLocation, mProperty_mConstantName, mProperty_mLowerBoundExpression, mProperty_mUpperBoundExpression, mProperty_mInstructionList, mProperty_mEndOfInstruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc AbstractBlockTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_generateBlock (cPtr_AbstractBlockTerminationForBlockInstruction * inObject,
                                        const GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                        const GGS_U_33__32_ constin_inCurrentBank,
                                        const GGS_RegisterTable constin_inRegisterTable,
                                        const GGS_ConstantMap constin_inConstantMap,
                                        GGS_U_33__32_ & io_ioLocalLabelIndex,
                                        GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                        GGS_StringSet & io_ioUsedRegisters,
                                        const GGS_String constin_inLabelForBlock,
                                        GGS_Ipic_31__38_AbstractBlockTerminator & out_outTerminator,
                                        Compiler * inCompiler
                                        COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outTerminator.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractBlockTerminationForBlockInstruction) ;
    inObject->method_generateBlock (constin_inAccessBankSplitOffset, constin_inCurrentBank, constin_inRegisterTable, constin_inConstantMap, io_ioLocalLabelIndex, io_ioGeneratedBlockList, io_ioUsedRegisters, constin_inLabelForBlock, out_outTerminator, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc AbstractBlockTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_addVisitedBlocks (cPtr_AbstractBlockTerminationForBlockInstruction * inObject,
                                           GGS_StringSet & io_ioVisitedBlockSet,
                                           const GGS_BlockInstructionBlockMap constin_inBlockMap,
                                           const GGS_String constin_inCurrentBlockName,
                                           const GGS_U_33__32_ constin_inInitialBlockSetting,
                                           GGS_BlockInitialBankSelectionMap & io_ioBlockInitialBankSelectionMap,
                                           GGS_Bool & io_ioContinuesInSequence,
                                           GGS_Bool & io_ioContinueAccessibilityExploration,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_AbstractBlockTerminationForBlockInstruction) ;
    inObject->method_addVisitedBlocks (io_ioVisitedBlockSet, constin_inBlockMap, constin_inCurrentBlockName, constin_inInitialBlockSetting, io_ioBlockInitialBankSelectionMap, io_ioContinuesInSequence, io_ioContinueAccessibilityExploration, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// ExitBlockTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ExitBlockTerminationForBlockInstruction::objectCompare (const GGS_ExitBlockTerminationForBlockInstruction & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExitBlockTerminationForBlockInstruction::GGS_ExitBlockTerminationForBlockInstruction (void) :
GGS_AbstractBlockTerminationForBlockInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_ExitBlockTerminationForBlockInstruction GGS_ExitBlockTerminationForBlockInstruction::
init_21_ (const GGS_Location & in_mLocation,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_ExitBlockTerminationForBlockInstruction * object = nullptr ;
  macroMyNew (object, cPtr_ExitBlockTerminationForBlockInstruction (inCompiler COMMA_THERE)) ;
  object->ExitBlockTerminationForBlockInstruction_init_21_ (in_mLocation, inCompiler) ;
  const GGS_ExitBlockTerminationForBlockInstruction result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_ExitBlockTerminationForBlockInstruction::
ExitBlockTerminationForBlockInstruction_init_21_ (const GGS_Location & in_mLocation,
                                                  Compiler * /* inCompiler */) {
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_ExitBlockTerminationForBlockInstruction::GGS_ExitBlockTerminationForBlockInstruction (const cPtr_ExitBlockTerminationForBlockInstruction * inSourcePtr) :
GGS_AbstractBlockTerminationForBlockInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_ExitBlockTerminationForBlockInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_ExitBlockTerminationForBlockInstruction::readProperty_mLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_ExitBlockTerminationForBlockInstruction * p = (cPtr_ExitBlockTerminationForBlockInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_ExitBlockTerminationForBlockInstruction) ;
    return p->mProperty_mLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for ExitBlockTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_ExitBlockTerminationForBlockInstruction::cPtr_ExitBlockTerminationForBlockInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractBlockTerminationForBlockInstruction (inCompiler COMMA_THERE),
mProperty_mLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_ExitBlockTerminationForBlockInstruction::cPtr_ExitBlockTerminationForBlockInstruction (const GGS_Location & in_mLocation,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_AbstractBlockTerminationForBlockInstruction (inCompiler COMMA_THERE),
mProperty_mLocation () {
  mProperty_mLocation = in_mLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_ExitBlockTerminationForBlockInstruction::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_ExitBlockTerminationForBlockInstruction (mProperty_mLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// GotoTerminationForBlockInstruction reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_GotoTerminationForBlockInstruction::objectCompare (const GGS_GotoTerminationForBlockInstruction & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_GotoTerminationForBlockInstruction::GGS_GotoTerminationForBlockInstruction (void) :
GGS_AbstractBlockTerminationForBlockInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_GotoTerminationForBlockInstruction GGS_GotoTerminationForBlockInstruction::
init_21_ (const GGS_LocatedString & in_mNextBlock,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_GotoTerminationForBlockInstruction * object = nullptr ;
  macroMyNew (object, cPtr_GotoTerminationForBlockInstruction (inCompiler COMMA_THERE)) ;
  object->GotoTerminationForBlockInstruction_init_21_ (in_mNextBlock, inCompiler) ;
  const GGS_GotoTerminationForBlockInstruction result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_GotoTerminationForBlockInstruction::
GotoTerminationForBlockInstruction_init_21_ (const GGS_LocatedString & in_mNextBlock,
                                             Compiler * /* inCompiler */) {
  mProperty_mNextBlock = in_mNextBlock ;
}

//--------------------------------------------------------------------------------------------------

GGS_GotoTerminationForBlockInstruction::GGS_GotoTerminationForBlockInstruction (const cPtr_GotoTerminationForBlockInstruction * inSourcePtr) :
GGS_AbstractBlockTerminationForBlockInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_GotoTerminationForBlockInstruction) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_GotoTerminationForBlockInstruction::readProperty_mNextBlock (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_GotoTerminationForBlockInstruction * p = (cPtr_GotoTerminationForBlockInstruction *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_GotoTerminationForBlockInstruction) ;
    return p->mProperty_mNextBlock ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for GotoTerminationForBlockInstruction class
//--------------------------------------------------------------------------------------------------

cPtr_GotoTerminationForBlockInstruction::cPtr_GotoTerminationForBlockInstruction (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_AbstractBlockTerminationForBlockInstruction (inCompiler COMMA_THERE),
mProperty_mNextBlock () {
}

//--------------------------------------------------------------------------------------------------

cPtr_GotoTerminationForBlockInstruction::cPtr_GotoTerminationForBlockInstruction (const GGS_LocatedString & in_mNextBlock,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_LOCATION_ARGS) :
cPtr_AbstractBlockTerminationForBlockInstruction (inCompiler COMMA_THERE),
mProperty_mNextBlock () {
  mProperty_mNextBlock = in_mNextBlock ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_GotoTerminationForBlockInstruction::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_GotoTerminationForBlockInstruction (mProperty_mNextBlock, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_ConditionExpression reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_ConditionExpression::objectCompare (const GGS_Pic_31__38_ConditionExpression & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_ConditionExpression::GGS_Pic_31__38_ConditionExpression (void) :
AC_GALGAS_reference_class () {
}


void cPtr_Pic_31__38_ConditionExpression::
Pic_31__38_ConditionExpression_init (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_ConditionExpression::GGS_Pic_31__38_ConditionExpression (const cPtr_Pic_31__38_ConditionExpression * inSourcePtr) :
AC_GALGAS_reference_class (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_ConditionExpression) ;
}
//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18ConditionExpression class
//--------------------------------------------------------------------------------------------------


//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_ConditionExpression::cPtr_Pic_31__38_ConditionExpression (Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
AbstractStrongPtrClass (inCompiler COMMA_THERE) {
}


//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_block reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_block::objectCompare (const GGS_Pic_31__38_Instruction_5F_block & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_block::GGS_Pic_31__38_Instruction_5F_block (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_block GGS_Pic_31__38_Instruction_5F_block::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mStartBlockName,
                      const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & in_mBlockList,
                      const GGS_Location & in_mEndOfBlockInstruction,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_block * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_block (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_block_init_21__21__21__21_ (in_mInstructionLocation, in_mStartBlockName, in_mBlockList, in_mEndOfBlockInstruction, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_block result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_block::
Pic_31__38_Instruction_5F_block_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_LocatedString & in_mStartBlockName,
                                                      const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & in_mBlockList,
                                                      const GGS_Location & in_mEndOfBlockInstruction,
                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mStartBlockName = in_mStartBlockName ;
  mProperty_mBlockList = in_mBlockList ;
  mProperty_mEndOfBlockInstruction = in_mEndOfBlockInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_block::GGS_Pic_31__38_Instruction_5F_block (const cPtr_Pic_31__38_Instruction_5F_block * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_block) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_block::readProperty_mStartBlockName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_block * p = (cPtr_Pic_31__38_Instruction_5F_block *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_block) ;
    return p->mProperty_mStartBlockName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ GGS_Pic_31__38_Instruction_5F_block::readProperty_mBlockList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_block * p = (cPtr_Pic_31__38_Instruction_5F_block *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_block) ;
    return p->mProperty_mBlockList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_Instruction_5F_block::readProperty_mEndOfBlockInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_block * p = (cPtr_Pic_31__38_Instruction_5F_block *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_block) ;
    return p->mProperty_mEndOfBlockInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_block class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_block::cPtr_Pic_31__38_Instruction_5F_block (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mStartBlockName (),
mProperty_mBlockList (),
mProperty_mEndOfBlockInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_block::cPtr_Pic_31__38_Instruction_5F_block (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_LocatedString & in_mStartBlockName,
                                                                            const GGS__5B_Pic_31__38_BlockInstructionBlock_5D_ & in_mBlockList,
                                                                            const GGS_Location & in_mEndOfBlockInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mStartBlockName (),
mProperty_mBlockList (),
mProperty_mEndOfBlockInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mStartBlockName = in_mStartBlockName ;
  mProperty_mBlockList = in_mBlockList ;
  mProperty_mEndOfBlockInstruction = in_mEndOfBlockInstruction ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_block::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_block (mProperty_mInstructionLocation, mProperty_mStartBlockName, mProperty_mBlockList, mProperty_mEndOfBlockInstruction, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Pic18AbstractCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeCaseItem (cPtr_Pic_31__38_AbstractCaseItem * inObject,
                                          const GGS_RegisterTable constin_inRegisterTable,
                                          const GGS_ConstantMap constin_inConstantMap,
                                          const GGS_LocatedString constin_inConditionTrueLabel,
                                          const GGS_String constin_inIndexForLabels,
                                          GGS_StringSet & io_ioUsedRegisters,
                                          GGS_CaseConstantMap & io_ioCaseConstantMap,
                                          GGS__5B_Ipic_31__38_SequentialInstructionWithMinMax_5D_ & io_ioGeneratedInstructionList,
                                          GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                          GGS_LocatedString & io_ioBlockLabel,
                                          GGS_S_36__34_ & io_ioLastComparisonValue,
                                          Compiler * inCompiler
                                          COMMA_LOCATION_ARGS) {
//--- Drop output arguments
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Pic_31__38_AbstractCaseItem) ;
    inObject->method_analyzeCaseItem (constin_inRegisterTable, constin_inConstantMap, constin_inConditionTrueLabel, constin_inIndexForLabels, io_ioUsedRegisters, io_ioCaseConstantMap, io_ioGeneratedInstructionList, io_ioGeneratedBlockList, io_ioBlockLabel, io_ioLastComparisonValue, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_JSR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_JSR::objectCompare (const GGS_Pic_31__38_Instruction_5F_JSR & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JSR::GGS_Pic_31__38_Instruction_5F_JSR (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JSR GGS_Pic_31__38_Instruction_5F_JSR::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mTargetLabel,
                  const GGS_JumpInstructionKind & in_mKind,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_JSR * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_JSR (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_JSR_init_21__21__21_ (in_mInstructionLocation, in_mTargetLabel, in_mKind, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_JSR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JSR::
Pic_31__38_Instruction_5F_JSR_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                const GGS_LocatedString & in_mTargetLabel,
                                                const GGS_JumpInstructionKind & in_mKind,
                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JSR::GGS_Pic_31__38_Instruction_5F_JSR (const cPtr_Pic_31__38_Instruction_5F_JSR * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_JSR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_JSR::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JSR * p = (cPtr_Pic_31__38_Instruction_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JSR) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_Pic_31__38_Instruction_5F_JSR::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_JumpInstructionKind () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JSR * p = (cPtr_Pic_31__38_Instruction_5F_JSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JSR) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_JSR class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_JSR::cPtr_Pic_31__38_Instruction_5F_JSR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_JSR::cPtr_Pic_31__38_Instruction_5F_JSR (const GGS_Location & in_mInstructionLocation,
                                                                        const GGS_LocatedString & in_mTargetLabel,
                                                                        const GGS_JumpInstructionKind & in_mKind,
                                                                        Compiler * inCompiler
                                                                        COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_JSR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_JSR (mProperty_mInstructionLocation, mProperty_mTargetLabel, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_macro reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_macro::objectCompare (const GGS_Pic_31__38_Instruction_5F_macro & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_macro::GGS_Pic_31__38_Instruction_5F_macro (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_macro GGS_Pic_31__38_Instruction_5F_macro::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mMacroName,
                  const GGS__5B_ImmediatLocatedExpression_5D_ & in_mExpressionList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_macro * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_macro (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_macro_init_21__21__21_ (in_mInstructionLocation, in_mMacroName, in_mExpressionList, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_macro result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_macro::
Pic_31__38_Instruction_5F_macro_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                  const GGS_LocatedString & in_mMacroName,
                                                  const GGS__5B_ImmediatLocatedExpression_5D_ & in_mExpressionList,
                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mMacroName = in_mMacroName ;
  mProperty_mExpressionList = in_mExpressionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_macro::GGS_Pic_31__38_Instruction_5F_macro (const cPtr_Pic_31__38_Instruction_5F_macro * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_macro) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_macro::readProperty_mMacroName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_macro * p = (cPtr_Pic_31__38_Instruction_5F_macro *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_macro) ;
    return p->mProperty_mMacroName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS_Pic_31__38_Instruction_5F_macro::readProperty_mExpressionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ImmediatLocatedExpression_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_macro * p = (cPtr_Pic_31__38_Instruction_5F_macro *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_macro) ;
    return p->mProperty_mExpressionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_macro class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_macro::cPtr_Pic_31__38_Instruction_5F_macro (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mMacroName (),
mProperty_mExpressionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_macro::cPtr_Pic_31__38_Instruction_5F_macro (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_LocatedString & in_mMacroName,
                                                                            const GGS__5B_ImmediatLocatedExpression_5D_ & in_mExpressionList,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mMacroName (),
mProperty_mExpressionList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mMacroName = in_mMacroName ;
  mProperty_mExpressionList = in_mExpressionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_macro::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_macro (mProperty_mInstructionLocation, mProperty_mMacroName, mProperty_mExpressionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_JUMP reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_JUMP::objectCompare (const GGS_Pic_31__38_Instruction_5F_JUMP & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JUMP::GGS_Pic_31__38_Instruction_5F_JUMP (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JUMP GGS_Pic_31__38_Instruction_5F_JUMP::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mTargetLabel,
                  const GGS_JumpInstructionKind & in_mKind,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_JUMP * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_JUMP (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_JUMP_init_21__21__21_ (in_mInstructionLocation, in_mTargetLabel, in_mKind, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_JUMP result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JUMP::
Pic_31__38_Instruction_5F_JUMP_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedString & in_mTargetLabel,
                                                 const GGS_JumpInstructionKind & in_mKind,
                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JUMP::GGS_Pic_31__38_Instruction_5F_JUMP (const cPtr_Pic_31__38_Instruction_5F_JUMP * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_JUMP) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_JUMP::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JUMP * p = (cPtr_Pic_31__38_Instruction_5F_JUMP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JUMP) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_JumpInstructionKind GGS_Pic_31__38_Instruction_5F_JUMP::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_JumpInstructionKind () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JUMP * p = (cPtr_Pic_31__38_Instruction_5F_JUMP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JUMP) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_JUMP class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_JUMP::cPtr_Pic_31__38_Instruction_5F_JUMP (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_JUMP::cPtr_Pic_31__38_Instruction_5F_JUMP (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_LocatedString & in_mTargetLabel,
                                                                          const GGS_JumpInstructionKind & in_mKind,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_JUMP::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_JUMP (mProperty_mInstructionLocation, mProperty_mTargetLabel, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_JUMPCC reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_JUMPCC::objectCompare (const GGS_Pic_31__38_Instruction_5F_JUMPCC & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JUMPCC::GGS_Pic_31__38_Instruction_5F_JUMPCC (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JUMPCC GGS_Pic_31__38_Instruction_5F_JUMPCC::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_LocatedString & in_mTargetLabel,
                      const GGS_Conditional_5F_branch & in_mConditionalBranch,
                      const GGS_Bool & in_mIsBcc,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_JUMPCC * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_JUMPCC (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_JUMPCC_init_21__21__21__21_ (in_mInstructionLocation, in_mTargetLabel, in_mConditionalBranch, in_mIsBcc, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_JUMPCC result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_JUMPCC::
Pic_31__38_Instruction_5F_JUMPCC_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                       const GGS_LocatedString & in_mTargetLabel,
                                                       const GGS_Conditional_5F_branch & in_mConditionalBranch,
                                                       const GGS_Bool & in_mIsBcc,
                                                       Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mConditionalBranch = in_mConditionalBranch ;
  mProperty_mIsBcc = in_mIsBcc ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_JUMPCC::GGS_Pic_31__38_Instruction_5F_JUMPCC (const cPtr_Pic_31__38_Instruction_5F_JUMPCC * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_JUMPCC) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_JUMPCC::readProperty_mTargetLabel (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JUMPCC * p = (cPtr_Pic_31__38_Instruction_5F_JUMPCC *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JUMPCC) ;
    return p->mProperty_mTargetLabel ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Pic_31__38_Instruction_5F_JUMPCC::readProperty_mConditionalBranch (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Conditional_5F_branch () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JUMPCC * p = (cPtr_Pic_31__38_Instruction_5F_JUMPCC *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JUMPCC) ;
    return p->mProperty_mConditionalBranch ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_JUMPCC::readProperty_mIsBcc (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_JUMPCC * p = (cPtr_Pic_31__38_Instruction_5F_JUMPCC *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_JUMPCC) ;
    return p->mProperty_mIsBcc ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_JUMPCC class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_JUMPCC::cPtr_Pic_31__38_Instruction_5F_JUMPCC (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mConditionalBranch (),
mProperty_mIsBcc () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_JUMPCC::cPtr_Pic_31__38_Instruction_5F_JUMPCC (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_LocatedString & in_mTargetLabel,
                                                                              const GGS_Conditional_5F_branch & in_mConditionalBranch,
                                                                              const GGS_Bool & in_mIsBcc,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mTargetLabel (),
mProperty_mConditionalBranch (),
mProperty_mIsBcc () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mTargetLabel = in_mTargetLabel ;
  mProperty_mConditionalBranch = in_mConditionalBranch ;
  mProperty_mIsBcc = in_mIsBcc ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_JUMPCC::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_JUMPCC (mProperty_mInstructionLocation, mProperty_mTargetLabel, mProperty_mConditionalBranch, mProperty_mIsBcc, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_withNoOperand reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_withNoOperand::objectCompare (const GGS_Pic_31__38_Instruction_5F_withNoOperand & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_withNoOperand::GGS_Pic_31__38_Instruction_5F_withNoOperand (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_withNoOperand GGS_Pic_31__38_Instruction_5F_withNoOperand::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_withNoOperand * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_withNoOperand (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_withNoOperand_init_21__21_ (in_mInstructionLocation, in_mKind, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_withNoOperand result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_withNoOperand::
Pic_31__38_Instruction_5F_withNoOperand_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                      const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                      Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_withNoOperand::GGS_Pic_31__38_Instruction_5F_withNoOperand (const cPtr_Pic_31__38_Instruction_5F_withNoOperand * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_withNoOperand) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_InstructionWithNoOperandKind GGS_Pic_31__38_Instruction_5F_withNoOperand::readProperty_mKind (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_InstructionWithNoOperandKind () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_withNoOperand * p = (cPtr_Pic_31__38_Instruction_5F_withNoOperand *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_withNoOperand) ;
    return p->mProperty_mKind ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_withNoOperand class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_withNoOperand::cPtr_Pic_31__38_Instruction_5F_withNoOperand (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mKind () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_withNoOperand::cPtr_Pic_31__38_Instruction_5F_withNoOperand (const GGS_Location & in_mInstructionLocation,
                                                                                            const GGS_Pic_31__38_InstructionWithNoOperandKind & in_mKind,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mKind () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mKind = in_mKind ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_withNoOperand::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_withNoOperand (mProperty_mInstructionLocation, mProperty_mKind, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_literalOperation reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_literalOperation::objectCompare (const GGS_Pic_31__38_Instruction_5F_literalOperation & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_literalOperation::GGS_Pic_31__38_Instruction_5F_literalOperation (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_literalOperation GGS_Pic_31__38_Instruction_5F_literalOperation::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                  const GGS_ImmediatExpression & in_mImmediatExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_literalOperation * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_literalOperation (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_literalOperation_init_21__21__21_ (in_mInstructionLocation, in_mLiteralInstruction, in_mImmediatExpression, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_literalOperation result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_literalOperation::
Pic_31__38_Instruction_5F_literalOperation_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                             const GGS_ImmediatExpression & in_mImmediatExpression,
                                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralInstruction = in_mLiteralInstruction ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_literalOperation::GGS_Pic_31__38_Instruction_5F_literalOperation (const cPtr_Pic_31__38_Instruction_5F_literalOperation * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_literalOperation) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Literal_5F_instruction_5F_opcode GGS_Pic_31__38_Instruction_5F_literalOperation::readProperty_mLiteralInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Literal_5F_instruction_5F_opcode () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_literalOperation * p = (cPtr_Pic_31__38_Instruction_5F_literalOperation *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_literalOperation) ;
    return p->mProperty_mLiteralInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_literalOperation::readProperty_mImmediatExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_literalOperation * p = (cPtr_Pic_31__38_Instruction_5F_literalOperation *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_literalOperation) ;
    return p->mProperty_mImmediatExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_literalOperation class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_literalOperation::cPtr_Pic_31__38_Instruction_5F_literalOperation (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mLiteralInstruction (),
mProperty_mImmediatExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_literalOperation::cPtr_Pic_31__38_Instruction_5F_literalOperation (const GGS_Location & in_mInstructionLocation,
                                                                                                  const GGS_Literal_5F_instruction_5F_opcode & in_mLiteralInstruction,
                                                                                                  const GGS_ImmediatExpression & in_mImmediatExpression,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mLiteralInstruction (),
mProperty_mImmediatExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mLiteralInstruction = in_mLiteralInstruction ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_literalOperation::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_literalOperation (mProperty_mInstructionLocation, mProperty_mLiteralInstruction, mProperty_mImmediatExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_fnop reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_fnop::objectCompare (const GGS_Pic_31__38_Instruction_5F_fnop & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_fnop::GGS_Pic_31__38_Instruction_5F_fnop (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_fnop GGS_Pic_31__38_Instruction_5F_fnop::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_ImmediatExpression & in_mImmediatExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_fnop * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_fnop (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_fnop_init_21__21_ (in_mInstructionLocation, in_mImmediatExpression, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_fnop result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_fnop::
Pic_31__38_Instruction_5F_fnop_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                             const GGS_ImmediatExpression & in_mImmediatExpression,
                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_fnop::GGS_Pic_31__38_Instruction_5F_fnop (const cPtr_Pic_31__38_Instruction_5F_fnop * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_fnop) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_fnop::readProperty_mImmediatExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_fnop * p = (cPtr_Pic_31__38_Instruction_5F_fnop *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_fnop) ;
    return p->mProperty_mImmediatExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_fnop class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_fnop::cPtr_Pic_31__38_Instruction_5F_fnop (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mImmediatExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_fnop::cPtr_Pic_31__38_Instruction_5F_fnop (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_ImmediatExpression & in_mImmediatExpression,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mImmediatExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_fnop::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_fnop (mProperty_mInstructionLocation, mProperty_mImmediatExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_LFSR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_LFSR::objectCompare (const GGS_Pic_31__38_Instruction_5F_LFSR & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LFSR::GGS_Pic_31__38_Instruction_5F_LFSR (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LFSR GGS_Pic_31__38_Instruction_5F_LFSR::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedU_33__32_ & in_mFSRindex,
                  const GGS_ImmediatExpression & in_mImmediatExpression,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_LFSR * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_LFSR (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_LFSR_init_21__21__21_ (in_mInstructionLocation, in_mFSRindex, in_mImmediatExpression, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_LFSR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LFSR::
Pic_31__38_Instruction_5F_LFSR_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                 const GGS_LocatedU_33__32_ & in_mFSRindex,
                                                 const GGS_ImmediatExpression & in_mImmediatExpression,
                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFSRindex = in_mFSRindex ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LFSR::GGS_Pic_31__38_Instruction_5F_LFSR (const cPtr_Pic_31__38_Instruction_5F_LFSR * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_LFSR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Pic_31__38_Instruction_5F_LFSR::readProperty_mFSRindex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LFSR * p = (cPtr_Pic_31__38_Instruction_5F_LFSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LFSR) ;
    return p->mProperty_mFSRindex ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_LFSR::readProperty_mImmediatExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LFSR * p = (cPtr_Pic_31__38_Instruction_5F_LFSR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LFSR) ;
    return p->mProperty_mImmediatExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_LFSR class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LFSR::cPtr_Pic_31__38_Instruction_5F_LFSR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mFSRindex (),
mProperty_mImmediatExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LFSR::cPtr_Pic_31__38_Instruction_5F_LFSR (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_LocatedU_33__32_ & in_mFSRindex,
                                                                          const GGS_ImmediatExpression & in_mImmediatExpression,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mFSRindex (),
mProperty_mImmediatExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mFSRindex = in_mFSRindex ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_LFSR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_LFSR (mProperty_mInstructionLocation, mProperty_mFSRindex, mProperty_mImmediatExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_LTBLPTR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_LTBLPTR::objectCompare (const GGS_Pic_31__38_Instruction_5F_LTBLPTR & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LTBLPTR::GGS_Pic_31__38_Instruction_5F_LTBLPTR (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LTBLPTR GGS_Pic_31__38_Instruction_5F_LTBLPTR::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_ImmediatExpression & in_mImmediatExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_LTBLPTR * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_LTBLPTR (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_LTBLPTR_init_21__21_ (in_mInstructionLocation, in_mImmediatExpression, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_LTBLPTR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LTBLPTR::
Pic_31__38_Instruction_5F_LTBLPTR_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                const GGS_ImmediatExpression & in_mImmediatExpression,
                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LTBLPTR::GGS_Pic_31__38_Instruction_5F_LTBLPTR (const cPtr_Pic_31__38_Instruction_5F_LTBLPTR * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_LTBLPTR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_LTBLPTR::readProperty_mImmediatExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LTBLPTR * p = (cPtr_Pic_31__38_Instruction_5F_LTBLPTR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LTBLPTR) ;
    return p->mProperty_mImmediatExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_LTBLPTR class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LTBLPTR::cPtr_Pic_31__38_Instruction_5F_LTBLPTR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mImmediatExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LTBLPTR::cPtr_Pic_31__38_Instruction_5F_LTBLPTR (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS_ImmediatExpression & in_mImmediatExpression,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mImmediatExpression () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mImmediatExpression = in_mImmediatExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_LTBLPTR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_LTBLPTR (mProperty_mInstructionLocation, mProperty_mImmediatExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_LDATA_38_PTR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::objectCompare (const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mDataName,
                  const GGS_LocatedU_33__32_ & in_mDataIndex,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_LDATA_38_PTR_init_21__21__21_ (in_mInstructionLocation, in_mDataName, in_mDataIndex, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR::
Pic_31__38_Instruction_5F_LDATA_38_PTR_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                         const GGS_LocatedString & in_mDataName,
                                                         const GGS_LocatedU_33__32_ & in_mDataIndex,
                                                         Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDataName = in_mDataName ;
  mProperty_mDataIndex = in_mDataIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR (const cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::readProperty_mDataName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR * p = (cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR) ;
    return p->mProperty_mDataName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Pic_31__38_Instruction_5F_LDATA_38_PTR::readProperty_mDataIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR * p = (cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR) ;
    return p->mProperty_mDataIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_LDATA8PTR class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR::cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mDataName (),
mProperty_mDataIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR::cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR (const GGS_Location & in_mInstructionLocation,
                                                                                          const GGS_LocatedString & in_mDataName,
                                                                                          const GGS_LocatedU_33__32_ & in_mDataIndex,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mDataName (),
mProperty_mDataIndex () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDataName = in_mDataName ;
  mProperty_mDataIndex = in_mDataIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_LDATA_38_PTR (mProperty_mInstructionLocation, mProperty_mDataName, mProperty_mDataIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_LDATA_31__36_PTR reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::objectCompare (const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS_LocatedString & in_mDataName,
                  const GGS_LocatedU_33__32_ & in_mDataIndex,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_LDATA_31__36_PTR_init_21__21__21_ (in_mInstructionLocation, in_mDataName, in_mDataIndex, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::
Pic_31__38_Instruction_5F_LDATA_31__36_PTR_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                             const GGS_LocatedString & in_mDataName,
                                                             const GGS_LocatedU_33__32_ & in_mDataIndex,
                                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDataName = in_mDataName ;
  mProperty_mDataIndex = in_mDataIndex ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (const cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedString GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::readProperty_mDataName (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedString () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR * p = (cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR) ;
    return p->mProperty_mDataName ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::readProperty_mDataIndex (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR * p = (cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR) ;
    return p->mProperty_mDataIndex ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_LDATA16PTR class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mDataName (),
mProperty_mDataIndex () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (const GGS_Location & in_mInstructionLocation,
                                                                                                  const GGS_LocatedString & in_mDataName,
                                                                                                  const GGS_LocatedU_33__32_ & in_mDataIndex,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mDataName (),
mProperty_mDataIndex () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mDataName = in_mDataName ;
  mProperty_mDataIndex = in_mDataIndex ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_LDATA_31__36_PTR (mProperty_mInstructionLocation, mProperty_mDataName, mProperty_mDataIndex, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_TBLRD reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_TBLRD::objectCompare (const GGS_Pic_31__38_Instruction_5F_TBLRD & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_TBLRD::GGS_Pic_31__38_Instruction_5F_TBLRD (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_TBLRD GGS_Pic_31__38_Instruction_5F_TBLRD::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_TableAccessOption & in_mOption,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_TBLRD * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_TBLRD (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_TBLRD_init_21__21_ (in_mInstructionLocation, in_mOption, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_TBLRD result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_TBLRD::
Pic_31__38_Instruction_5F_TBLRD_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                              const GGS_TableAccessOption & in_mOption,
                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_TBLRD::GGS_Pic_31__38_Instruction_5F_TBLRD (const cPtr_Pic_31__38_Instruction_5F_TBLRD * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_TBLRD) ;
}
//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_Pic_31__38_Instruction_5F_TBLRD::readProperty_mOption (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_TableAccessOption () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_TBLRD * p = (cPtr_Pic_31__38_Instruction_5F_TBLRD *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_TBLRD) ;
    return p->mProperty_mOption ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_TBLRD class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_TBLRD::cPtr_Pic_31__38_Instruction_5F_TBLRD (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mOption () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_TBLRD::cPtr_Pic_31__38_Instruction_5F_TBLRD (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_TableAccessOption & in_mOption,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOption () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_TBLRD::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_TBLRD (mProperty_mInstructionLocation, mProperty_mOption, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_TBLWT reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_TBLWT::objectCompare (const GGS_Pic_31__38_Instruction_5F_TBLWT & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_TBLWT::GGS_Pic_31__38_Instruction_5F_TBLWT (void) :
GGS_Pic_31__38_PiccoloSimpleInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_TBLWT GGS_Pic_31__38_Instruction_5F_TBLWT::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_TableAccessOption & in_mOption,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_TBLWT * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_TBLWT (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_TBLWT_init_21__21_ (in_mInstructionLocation, in_mOption, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_TBLWT result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_TBLWT::
Pic_31__38_Instruction_5F_TBLWT_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                              const GGS_TableAccessOption & in_mOption,
                                              Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_TBLWT::GGS_Pic_31__38_Instruction_5F_TBLWT (const cPtr_Pic_31__38_Instruction_5F_TBLWT * inSourcePtr) :
GGS_Pic_31__38_PiccoloSimpleInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_TBLWT) ;
}
//--------------------------------------------------------------------------------------------------

GGS_TableAccessOption GGS_Pic_31__38_Instruction_5F_TBLWT::readProperty_mOption (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_TableAccessOption () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_TBLWT * p = (cPtr_Pic_31__38_Instruction_5F_TBLWT *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_TBLWT) ;
    return p->mProperty_mOption ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_TBLWT class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_TBLWT::cPtr_Pic_31__38_Instruction_5F_TBLWT (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (inCompiler COMMA_THERE),
mProperty_mOption () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_TBLWT::cPtr_Pic_31__38_Instruction_5F_TBLWT (const GGS_Location & in_mInstructionLocation,
                                                                            const GGS_TableAccessOption & in_mOption,
                                                                            Compiler * inCompiler
                                                                            COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloSimpleInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOption () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOption = in_mOption ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_TBLWT::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_TBLWT (mProperty_mInstructionLocation, mProperty_mOption, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_MNOP reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_MNOP::objectCompare (const GGS_Pic_31__38_Instruction_5F_MNOP & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_MNOP::GGS_Pic_31__38_Instruction_5F_MNOP (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_MNOP GGS_Pic_31__38_Instruction_5F_MNOP::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_MNOP * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_MNOP (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_MNOP_init_21__21_ (in_mInstructionLocation, in_mOccurrenceFactor, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_MNOP result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_MNOP::
Pic_31__38_Instruction_5F_MNOP_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                             const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                             Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_MNOP::GGS_Pic_31__38_Instruction_5F_MNOP (const cPtr_Pic_31__38_Instruction_5F_MNOP * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_MNOP) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Pic_31__38_Instruction_5F_MNOP::readProperty_mOccurrenceFactor (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_MNOP * p = (cPtr_Pic_31__38_Instruction_5F_MNOP *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_MNOP) ;
    return p->mProperty_mOccurrenceFactor ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_MNOP class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_MNOP::cPtr_Pic_31__38_Instruction_5F_MNOP (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_MNOP::cPtr_Pic_31__38_Instruction_5F_MNOP (const GGS_Location & in_mInstructionLocation,
                                                                          const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                          Compiler * inCompiler
                                                                          COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_MNOP::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_MNOP (mProperty_mInstructionLocation, mProperty_mOccurrenceFactor, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_NOPBRA reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_NOPBRA::objectCompare (const GGS_Pic_31__38_Instruction_5F_NOPBRA & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_NOPBRA::GGS_Pic_31__38_Instruction_5F_NOPBRA (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_NOPBRA GGS_Pic_31__38_Instruction_5F_NOPBRA::
init_21__21_ (const GGS_Location & in_mInstructionLocation,
              const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_NOPBRA * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_NOPBRA (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_NOPBRA_init_21__21_ (in_mInstructionLocation, in_mOccurrenceFactor, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_NOPBRA result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_NOPBRA::
Pic_31__38_Instruction_5F_NOPBRA_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                               const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                               Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_NOPBRA::GGS_Pic_31__38_Instruction_5F_NOPBRA (const cPtr_Pic_31__38_Instruction_5F_NOPBRA * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_NOPBRA) ;
}
//--------------------------------------------------------------------------------------------------

GGS_LocatedU_33__32_ GGS_Pic_31__38_Instruction_5F_NOPBRA::readProperty_mOccurrenceFactor (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_LocatedU_33__32_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_NOPBRA * p = (cPtr_Pic_31__38_Instruction_5F_NOPBRA *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_NOPBRA) ;
    return p->mProperty_mOccurrenceFactor ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_NOPBRA class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_NOPBRA::cPtr_Pic_31__38_Instruction_5F_NOPBRA (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_NOPBRA::cPtr_Pic_31__38_Instruction_5F_NOPBRA (const GGS_Location & in_mInstructionLocation,
                                                                              const GGS_LocatedU_33__32_ & in_mOccurrenceFactor,
                                                                              Compiler * inCompiler
                                                                              COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mOccurrenceFactor () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mOccurrenceFactor = in_mOccurrenceFactor ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_NOPBRA::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_NOPBRA (mProperty_mInstructionLocation, mProperty_mOccurrenceFactor, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_FOREVER reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_FOREVER::objectCompare (const GGS_Pic_31__38_Instruction_5F_FOREVER & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FOREVER::GGS_Pic_31__38_Instruction_5F_FOREVER (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FOREVER GGS_Pic_31__38_Instruction_5F_FOREVER::
init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                  const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                  const GGS_Location & in_mEndOfInstructionList,
                  Compiler * inCompiler
                  COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_FOREVER * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_FOREVER (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_FOREVER_init_21__21__21_ (in_mInstructionLocation, in_mInstructionList, in_mEndOfInstructionList, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_FOREVER result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_FOREVER::
Pic_31__38_Instruction_5F_FOREVER_init_21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                    const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                    const GGS_Location & in_mEndOfInstructionList,
                                                    Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfInstructionList = in_mEndOfInstructionList ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_FOREVER::GGS_Pic_31__38_Instruction_5F_FOREVER (const cPtr_Pic_31__38_Instruction_5F_FOREVER * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_FOREVER) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS_Pic_31__38_Instruction_5F_FOREVER::readProperty_mInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_FOREVER * p = (cPtr_Pic_31__38_Instruction_5F_FOREVER *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_FOREVER) ;
    return p->mProperty_mInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_Instruction_5F_FOREVER::readProperty_mEndOfInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_FOREVER * p = (cPtr_Pic_31__38_Instruction_5F_FOREVER *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_FOREVER) ;
    return p->mProperty_mEndOfInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_FOREVER class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_FOREVER::cPtr_Pic_31__38_Instruction_5F_FOREVER (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mInstructionList (),
mProperty_mEndOfInstructionList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_FOREVER::cPtr_Pic_31__38_Instruction_5F_FOREVER (const GGS_Location & in_mInstructionLocation,
                                                                                const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mInstructionList,
                                                                                const GGS_Location & in_mEndOfInstructionList,
                                                                                Compiler * inCompiler
                                                                                COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mInstructionList (),
mProperty_mEndOfInstructionList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mInstructionList = in_mInstructionList ;
  mProperty_mEndOfInstructionList = in_mEndOfInstructionList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_FOREVER::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_FOREVER (mProperty_mInstructionLocation, mProperty_mInstructionList, mProperty_mEndOfInstructionList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Enum If_semi_colon_op (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_If_5F_semi_5F_colon_5F_op::GGS_If_5F_semi_5F_colon_5F_op (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_If_5F_semi_5F_colon_5F_op GGS_If_5F_semi_5F_colon_5F_op::class_func_cpfseq (UNUSED_LOCATION_ARGS) {
  GGS_If_5F_semi_5F_colon_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_cpfseq ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_If_5F_semi_5F_colon_5F_op GGS_If_5F_semi_5F_colon_5F_op::class_func_cpfsgt (UNUSED_LOCATION_ARGS) {
  GGS_If_5F_semi_5F_colon_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_cpfsgt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_If_5F_semi_5F_colon_5F_op GGS_If_5F_semi_5F_colon_5F_op::class_func_cpfslt (UNUSED_LOCATION_ARGS) {
  GGS_If_5F_semi_5F_colon_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_cpfslt ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_If_5F_semi_5F_colon_5F_op GGS_If_5F_semi_5F_colon_5F_op::class_func_tstfsz (UNUSED_LOCATION_ARGS) {
  GGS_If_5F_semi_5F_colon_5F_op result ;
  result.mEnumerationValue = Enumeration::enum_tstfsz ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_If_5F_semi_5F_colon_5F_op [5] = {
  "(not built)",
  "cpfseq",
  "cpfsgt",
  "cpfslt",
  "tstfsz"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_If_5F_semi_5F_colon_5F_op::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_If_5F_semi_5F_colon_5F_op::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_If_5F_semi_5F_colon_5F_op [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}



//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::objectCompare (const GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}


void cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::
Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON_init_21__21_ (const GGS_Location & in_mInstructionLocation,
                                                            const GGS_Pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (const cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_PiccoloSimpleInstruction GGS_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::readProperty_mEmbeddedInstruction (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_PiccoloSimpleInstruction () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON * p = (cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON) ;
    return p->mProperty_mEmbeddedInstruction ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_IF_SEMI_COLON class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mEmbeddedInstruction () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON::cPtr_Pic_31__38_Instruction_5F_IF_5F_SEMI_5F_COLON (const GGS_Location & in_mInstructionLocation,
                                                                                                        const GGS_Pic_31__38_PiccoloSimpleInstruction & in_mEmbeddedInstruction,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mEmbeddedInstruction () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mEmbeddedInstruction = in_mEmbeddedInstruction ;
}


//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_computed_5F_retlw reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::GGS_Pic_31__38_Instruction_5F_computed_5F_retlw (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_retlw GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_ImmediatExpression & in_mSizeExpression,
                      const GGS__5B_ImmediatLocatedExpression_5D_ & in_mImmediateExpressionList,
                      const GGS_Bool & in_mUsesRelativeCall,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_computed_5F_retlw_init_21__21__21__21_ (in_mInstructionLocation, in_mSizeExpression, in_mImmediateExpressionList, in_mUsesRelativeCall, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_retlw result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw::
Pic_31__38_Instruction_5F_computed_5F_retlw_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_ImmediatExpression & in_mSizeExpression,
                                                                  const GGS__5B_ImmediatLocatedExpression_5D_ & in_mImmediateExpressionList,
                                                                  const GGS_Bool & in_mUsesRelativeCall,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mImmediateExpressionList = in_mImmediateExpressionList ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::GGS_Pic_31__38_Instruction_5F_computed_5F_retlw (const cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::readProperty_mSizeExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw) ;
    return p->mProperty_mSizeExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_ImmediatLocatedExpression_5D_ GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::readProperty_mImmediateExpressionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_ImmediatLocatedExpression_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw) ;
    return p->mProperty_mImmediateExpressionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_computed_5F_retlw::readProperty_mUsesRelativeCall (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw) ;
    return p->mProperty_mUsesRelativeCall ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_computed_retlw class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw::cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mImmediateExpressionList (),
mProperty_mUsesRelativeCall () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw::cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw (const GGS_Location & in_mInstructionLocation,
                                                                                                    const GGS_ImmediatExpression & in_mSizeExpression,
                                                                                                    const GGS__5B_ImmediatLocatedExpression_5D_ & in_mImmediateExpressionList,
                                                                                                    const GGS_Bool & in_mUsesRelativeCall,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mImmediateExpressionList (),
mProperty_mUsesRelativeCall () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mImmediateExpressionList = in_mImmediateExpressionList ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_computed_5F_retlw (mProperty_mInstructionLocation, mProperty_mSizeExpression, mProperty_mImmediateExpressionList, mProperty_mUsesRelativeCall, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_computed_5F_bra reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_computed_5F_bra::objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_bra & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_bra::GGS_Pic_31__38_Instruction_5F_computed_5F_bra (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_bra GGS_Pic_31__38_Instruction_5F_computed_5F_bra::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_ImmediatExpression & in_mSizeExpression,
                      const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                      const GGS_Bool & in_mUsesRelativeCall,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_computed_5F_bra * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_computed_5F_bra (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_computed_5F_bra_init_21__21__21__21_ (in_mInstructionLocation, in_mSizeExpression, in_mTargetLabels, in_mUsesRelativeCall, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_bra result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_bra::
Pic_31__38_Instruction_5F_computed_5F_bra_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                const GGS_ImmediatExpression & in_mSizeExpression,
                                                                const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                const GGS_Bool & in_mUsesRelativeCall,
                                                                Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_bra::GGS_Pic_31__38_Instruction_5F_computed_5F_bra (const cPtr_Pic_31__38_Instruction_5F_computed_5F_bra * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_computed_5F_bra) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_computed_5F_bra::readProperty_mSizeExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_bra * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_bra *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_bra) ;
    return p->mProperty_mSizeExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Pic_31__38_Instruction_5F_computed_5F_bra::readProperty_mTargetLabels (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_bra * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_bra *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_bra) ;
    return p->mProperty_mTargetLabels ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_computed_5F_bra::readProperty_mUsesRelativeCall (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_bra * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_bra *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_bra) ;
    return p->mProperty_mUsesRelativeCall ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_computed_bra class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_bra::cPtr_Pic_31__38_Instruction_5F_computed_5F_bra (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mTargetLabels (),
mProperty_mUsesRelativeCall () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_bra::cPtr_Pic_31__38_Instruction_5F_computed_5F_bra (const GGS_Location & in_mInstructionLocation,
                                                                                                const GGS_ImmediatExpression & in_mSizeExpression,
                                                                                                const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                                                const GGS_Bool & in_mUsesRelativeCall,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mTargetLabels (),
mProperty_mUsesRelativeCall () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_computed_5F_bra::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_computed_5F_bra (mProperty_mInstructionLocation, mProperty_mSizeExpression, mProperty_mTargetLabels, mProperty_mUsesRelativeCall, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_computed_5F_goto reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_computed_5F_goto::objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_goto & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_goto::GGS_Pic_31__38_Instruction_5F_computed_5F_goto (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_goto GGS_Pic_31__38_Instruction_5F_computed_5F_goto::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_ImmediatExpression & in_mSizeExpression,
                      const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                      const GGS_Bool & in_mUsesRelativeCall,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_computed_5F_goto * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_computed_5F_goto (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_computed_5F_goto_init_21__21__21__21_ (in_mInstructionLocation, in_mSizeExpression, in_mTargetLabels, in_mUsesRelativeCall, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_goto result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_goto::
Pic_31__38_Instruction_5F_computed_5F_goto_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                 const GGS_ImmediatExpression & in_mSizeExpression,
                                                                 const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                 const GGS_Bool & in_mUsesRelativeCall,
                                                                 Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_goto::GGS_Pic_31__38_Instruction_5F_computed_5F_goto (const cPtr_Pic_31__38_Instruction_5F_computed_5F_goto * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_computed_5F_goto) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_computed_5F_goto::readProperty_mSizeExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_goto * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_goto *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_goto) ;
    return p->mProperty_mSizeExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Pic_31__38_Instruction_5F_computed_5F_goto::readProperty_mTargetLabels (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_goto * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_goto *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_goto) ;
    return p->mProperty_mTargetLabels ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_computed_5F_goto::readProperty_mUsesRelativeCall (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_goto * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_goto *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_goto) ;
    return p->mProperty_mUsesRelativeCall ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_computed_goto class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_goto::cPtr_Pic_31__38_Instruction_5F_computed_5F_goto (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mTargetLabels (),
mProperty_mUsesRelativeCall () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_goto::cPtr_Pic_31__38_Instruction_5F_computed_5F_goto (const GGS_Location & in_mInstructionLocation,
                                                                                                  const GGS_ImmediatExpression & in_mSizeExpression,
                                                                                                  const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                                                  const GGS_Bool & in_mUsesRelativeCall,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mTargetLabels (),
mProperty_mUsesRelativeCall () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_computed_5F_goto::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_computed_5F_goto (mProperty_mInstructionLocation, mProperty_mSizeExpression, mProperty_mTargetLabels, mProperty_mUsesRelativeCall, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_computed_5F_rcall reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::objectCompare (const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::GGS_Pic_31__38_Instruction_5F_computed_5F_rcall (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_rcall GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS_ImmediatExpression & in_mSizeExpression,
                      const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                      const GGS_Bool & in_mUsesRelativeCall,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_computed_5F_rcall_init_21__21__21__21_ (in_mInstructionLocation, in_mSizeExpression, in_mTargetLabels, in_mUsesRelativeCall, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_computed_5F_rcall result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall::
Pic_31__38_Instruction_5F_computed_5F_rcall_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                  const GGS_ImmediatExpression & in_mSizeExpression,
                                                                  const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                  const GGS_Bool & in_mUsesRelativeCall,
                                                                  Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::GGS_Pic_31__38_Instruction_5F_computed_5F_rcall (const cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall) ;
}
//--------------------------------------------------------------------------------------------------

GGS_ImmediatExpression GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::readProperty_mSizeExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_ImmediatExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall) ;
    return p->mProperty_mSizeExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::readProperty_mTargetLabels (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_LocatedString_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall) ;
    return p->mProperty_mTargetLabels ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_Instruction_5F_computed_5F_rcall::readProperty_mUsesRelativeCall (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Bool () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall * p = (cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall) ;
    return p->mProperty_mUsesRelativeCall ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_computed_rcall class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall::cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mTargetLabels (),
mProperty_mUsesRelativeCall () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall::cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall (const GGS_Location & in_mInstructionLocation,
                                                                                                    const GGS_ImmediatExpression & in_mSizeExpression,
                                                                                                    const GGS__5B_LocatedString_5D_ & in_mTargetLabels,
                                                                                                    const GGS_Bool & in_mUsesRelativeCall,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mSizeExpression (),
mProperty_mTargetLabels (),
mProperty_mUsesRelativeCall () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mSizeExpression = in_mSizeExpression ;
  mProperty_mTargetLabels = in_mTargetLabels ;
  mProperty_mUsesRelativeCall = in_mUsesRelativeCall ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_computed_5F_rcall (mProperty_mInstructionLocation, mProperty_mSizeExpression, mProperty_mTargetLabels, mProperty_mUsesRelativeCall, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Abstract extension proc Pic18ConditionExpression.analyzeCondition
//--------------------------------------------------------------------------------------------------

void callExtensionMethod_analyzeCondition (cPtr_Pic_31__38_ConditionExpression * inObject,
                                           const GGS_U_33__32_ constin_inAccessBankSplitOffset,
                                           const GGS_U_33__32_ constin_inCurrentBank,
                                           const GGS_RegisterTable constin_inRegisterTable,
                                           const GGS_ConstantMap constin_inConstantMap,
                                           GGS_U_33__32_ & io_ioLocalLabelIndex,
                                           GGS__5B_Ipic_31__38_Block_5D_ & io_ioGeneratedBlockList,
                                           const GGS_LocatedString constin_inConditionTrueLabel,
                                           const GGS_LocatedString constin_inConditionFalseLabel,
                                           GGS_StringSet & io_ioUsedRegisters,
                                           GGS_Ipic_31__38_AbstractBlockTerminator & out_outCurrentBlockTerminator,
                                           Compiler * inCompiler
                                           COMMA_LOCATION_ARGS) {
//--- Drop output arguments
  out_outCurrentBlockTerminator.drop () ;
//--- Find proc
  if (nullptr != inObject) {
    macroValidSharedObject (inObject, cPtr_Pic_31__38_ConditionExpression) ;
    inObject->method_analyzeCondition (constin_inAccessBankSplitOffset, constin_inCurrentBank, constin_inRegisterTable, constin_inConstantMap, io_ioLocalLabelIndex, io_ioGeneratedBlockList, constin_inConditionTrueLabel, constin_inConditionFalseLabel, io_ioUsedRegisters, out_outCurrentBlockTerminator, inCompiler COMMA_THERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_BccInStructuredCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_BccInStructuredCondition::objectCompare (const GGS_Pic_31__38_BccInStructuredCondition & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BccInStructuredCondition::GGS_Pic_31__38_BccInStructuredCondition (void) :
GGS_Pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_BccInStructuredCondition GGS_Pic_31__38_BccInStructuredCondition::
init_21__21_ (const GGS_Location & in_mConditionLocation,
              const GGS_Conditional_5F_branch & in_mCondition,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_BccInStructuredCondition * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_BccInStructuredCondition (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_BccInStructuredCondition_init_21__21_ (in_mConditionLocation, in_mCondition, inCompiler) ;
  const GGS_Pic_31__38_BccInStructuredCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_BccInStructuredCondition::
Pic_31__38_BccInStructuredCondition_init_21__21_ (const GGS_Location & in_mConditionLocation,
                                                  const GGS_Conditional_5F_branch & in_mCondition,
                                                  Compiler * /* inCompiler */) {
  mProperty_mConditionLocation = in_mConditionLocation ;
  mProperty_mCondition = in_mCondition ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_BccInStructuredCondition::GGS_Pic_31__38_BccInStructuredCondition (const cPtr_Pic_31__38_BccInStructuredCondition * inSourcePtr) :
GGS_Pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_BccInStructuredCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_BccInStructuredCondition::readProperty_mConditionLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_BccInStructuredCondition * p = (cPtr_Pic_31__38_BccInStructuredCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_BccInStructuredCondition) ;
    return p->mProperty_mConditionLocation ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Conditional_5F_branch GGS_Pic_31__38_BccInStructuredCondition::readProperty_mCondition (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Conditional_5F_branch () ;
  }else{
    cPtr_Pic_31__38_BccInStructuredCondition * p = (cPtr_Pic_31__38_BccInStructuredCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_BccInStructuredCondition) ;
    return p->mProperty_mCondition ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18BccInStructuredCondition class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_BccInStructuredCondition::cPtr_Pic_31__38_BccInStructuredCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mConditionLocation (),
mProperty_mCondition () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_BccInStructuredCondition::cPtr_Pic_31__38_BccInStructuredCondition (const GGS_Location & in_mConditionLocation,
                                                                                    const GGS_Conditional_5F_branch & in_mCondition,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mConditionLocation (),
mProperty_mCondition () {
  mProperty_mConditionLocation = in_mConditionLocation ;
  mProperty_mCondition = in_mCondition ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_BccInStructuredCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_BccInStructuredCondition (mProperty_mConditionLocation, mProperty_mCondition, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_NegateCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_NegateCondition::objectCompare (const GGS_Pic_31__38_NegateCondition & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_NegateCondition::GGS_Pic_31__38_NegateCondition (void) :
GGS_Pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_NegateCondition GGS_Pic_31__38_NegateCondition::
init_21_ (const GGS_Pic_31__38_ConditionExpression & in_mCondition,
          Compiler * inCompiler
          COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_NegateCondition * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_NegateCondition (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_NegateCondition_init_21_ (in_mCondition, inCompiler) ;
  const GGS_Pic_31__38_NegateCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_NegateCondition::
Pic_31__38_NegateCondition_init_21_ (const GGS_Pic_31__38_ConditionExpression & in_mCondition,
                                     Compiler * /* inCompiler */) {
  mProperty_mCondition = in_mCondition ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_NegateCondition::GGS_Pic_31__38_NegateCondition (const cPtr_Pic_31__38_NegateCondition * inSourcePtr) :
GGS_Pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_NegateCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_ConditionExpression GGS_Pic_31__38_NegateCondition::readProperty_mCondition (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_ConditionExpression () ;
  }else{
    cPtr_Pic_31__38_NegateCondition * p = (cPtr_Pic_31__38_NegateCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_NegateCondition) ;
    return p->mProperty_mCondition ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18NegateCondition class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_NegateCondition::cPtr_Pic_31__38_NegateCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mCondition () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_NegateCondition::cPtr_Pic_31__38_NegateCondition (const GGS_Pic_31__38_ConditionExpression & in_mCondition,
                                                                  Compiler * inCompiler
                                                                  COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mCondition () {
  mProperty_mCondition = in_mCondition ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_NegateCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_NegateCondition (mProperty_mCondition, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_AndCondition reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_AndCondition::objectCompare (const GGS_Pic_31__38_AndCondition & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AndCondition::GGS_Pic_31__38_AndCondition (void) :
GGS_Pic_31__38_ConditionExpression () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_AndCondition GGS_Pic_31__38_AndCondition::
init_21__21_ (const GGS_Pic_31__38_ConditionExpression & in_mLeftExpression,
              const GGS_Pic_31__38_ConditionExpression & in_mRightExpression,
              Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_AndCondition * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_AndCondition (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_AndCondition_init_21__21_ (in_mLeftExpression, in_mRightExpression, inCompiler) ;
  const GGS_Pic_31__38_AndCondition result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_AndCondition::
Pic_31__38_AndCondition_init_21__21_ (const GGS_Pic_31__38_ConditionExpression & in_mLeftExpression,
                                      const GGS_Pic_31__38_ConditionExpression & in_mRightExpression,
                                      Compiler * /* inCompiler */) {
  mProperty_mLeftExpression = in_mLeftExpression ;
  mProperty_mRightExpression = in_mRightExpression ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AndCondition::GGS_Pic_31__38_AndCondition (const cPtr_Pic_31__38_AndCondition * inSourcePtr) :
GGS_Pic_31__38_ConditionExpression (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_AndCondition) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_ConditionExpression GGS_Pic_31__38_AndCondition::readProperty_mLeftExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_ConditionExpression () ;
  }else{
    cPtr_Pic_31__38_AndCondition * p = (cPtr_Pic_31__38_AndCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_AndCondition) ;
    return p->mProperty_mLeftExpression ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_ConditionExpression GGS_Pic_31__38_AndCondition::readProperty_mRightExpression (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_ConditionExpression () ;
  }else{
    cPtr_Pic_31__38_AndCondition * p = (cPtr_Pic_31__38_AndCondition *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_AndCondition) ;
    return p->mProperty_mRightExpression ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18AndCondition class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_AndCondition::cPtr_Pic_31__38_AndCondition (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mLeftExpression (),
mProperty_mRightExpression () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_AndCondition::cPtr_Pic_31__38_AndCondition (const GGS_Pic_31__38_ConditionExpression & in_mLeftExpression,
                                                            const GGS_Pic_31__38_ConditionExpression & in_mRightExpression,
                                                            Compiler * inCompiler
                                                            COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_ConditionExpression (inCompiler COMMA_THERE),
mProperty_mLeftExpression (),
mProperty_mRightExpression () {
  mProperty_mLeftExpression = in_mLeftExpression ;
  mProperty_mRightExpression = in_mRightExpression ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_AndCondition::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_AndCondition (mProperty_mLeftExpression, mProperty_mRightExpression, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_structured_5F_if reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_structured_5F_if::objectCompare (const GGS_Pic_31__38_Instruction_5F_structured_5F_if & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_structured_5F_if::GGS_Pic_31__38_Instruction_5F_structured_5F_if (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_structured_5F_if GGS_Pic_31__38_Instruction_5F_structured_5F_if::
init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                          const GGS_Pic_31__38_ConditionExpression & in_mIfCondition,
                          const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mThenInstructionList,
                          const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                          const GGS_Location & in_mEndOfElsePartLocation,
                          Compiler * inCompiler
                          COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_structured_5F_if * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_structured_5F_if (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_structured_5F_if_init_21__21__21__21__21_ (in_mInstructionLocation, in_mIfCondition, in_mThenInstructionList, in_mElseInstructionList, in_mEndOfElsePartLocation, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_structured_5F_if result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_structured_5F_if::
Pic_31__38_Instruction_5F_structured_5F_if_init_21__21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                                     const GGS_Pic_31__38_ConditionExpression & in_mIfCondition,
                                                                     const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mThenInstructionList,
                                                                     const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                                                                     const GGS_Location & in_mEndOfElsePartLocation,
                                                                     Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mIfCondition = in_mIfCondition ;
  mProperty_mThenInstructionList = in_mThenInstructionList ;
  mProperty_mElseInstructionList = in_mElseInstructionList ;
  mProperty_mEndOfElsePartLocation = in_mEndOfElsePartLocation ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_structured_5F_if::GGS_Pic_31__38_Instruction_5F_structured_5F_if (const cPtr_Pic_31__38_Instruction_5F_structured_5F_if * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_structured_5F_if) ;
}
//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_ConditionExpression GGS_Pic_31__38_Instruction_5F_structured_5F_if::readProperty_mIfCondition (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Pic_31__38_ConditionExpression () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_structured_5F_if * p = (cPtr_Pic_31__38_Instruction_5F_structured_5F_if *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_structured_5F_if) ;
    return p->mProperty_mIfCondition ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS_Pic_31__38_Instruction_5F_structured_5F_if::readProperty_mThenInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_structured_5F_if * p = (cPtr_Pic_31__38_Instruction_5F_structured_5F_if *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_structured_5F_if) ;
    return p->mProperty_mThenInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS_Pic_31__38_Instruction_5F_structured_5F_if::readProperty_mElseInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_structured_5F_if * p = (cPtr_Pic_31__38_Instruction_5F_structured_5F_if *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_structured_5F_if) ;
    return p->mProperty_mElseInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_Instruction_5F_structured_5F_if::readProperty_mEndOfElsePartLocation (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_structured_5F_if * p = (cPtr_Pic_31__38_Instruction_5F_structured_5F_if *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_structured_5F_if) ;
    return p->mProperty_mEndOfElsePartLocation ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_structured_if class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_structured_5F_if::cPtr_Pic_31__38_Instruction_5F_structured_5F_if (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mIfCondition (),
mProperty_mThenInstructionList (),
mProperty_mElseInstructionList (),
mProperty_mEndOfElsePartLocation () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_structured_5F_if::cPtr_Pic_31__38_Instruction_5F_structured_5F_if (const GGS_Location & in_mInstructionLocation,
                                                                                                  const GGS_Pic_31__38_ConditionExpression & in_mIfCondition,
                                                                                                  const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mThenInstructionList,
                                                                                                  const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mElseInstructionList,
                                                                                                  const GGS_Location & in_mEndOfElsePartLocation,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mIfCondition (),
mProperty_mThenInstructionList (),
mProperty_mElseInstructionList (),
mProperty_mEndOfElsePartLocation () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mIfCondition = in_mIfCondition ;
  mProperty_mThenInstructionList = in_mThenInstructionList ;
  mProperty_mElseInstructionList = in_mElseInstructionList ;
  mProperty_mEndOfElsePartLocation = in_mEndOfElsePartLocation ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_structured_5F_if::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_structured_5F_if (mProperty_mInstructionLocation, mProperty_mIfCondition, mProperty_mThenInstructionList, mProperty_mElseInstructionList, mProperty_mEndOfElsePartLocation, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
// Pic_31__38_Instruction_5F_do_5F_while reference class
//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_Pic_31__38_Instruction_5F_do_5F_while::objectCompare (const GGS_Pic_31__38_Instruction_5F_do_5F_while & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    const size_t myObjectPtr = size_t (mObjectPtr) ;
    const size_t operandObjectPtr = size_t (inOperand.mObjectPtr) ;
    if (myObjectPtr < operandObjectPtr) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (myObjectPtr > operandObjectPtr) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_do_5F_while::GGS_Pic_31__38_Instruction_5F_do_5F_while (void) :
GGS_Pic_31__38_PiccoloInstruction () {
}

//--- Synthetized initializer ----------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_do_5F_while GGS_Pic_31__38_Instruction_5F_do_5F_while::
init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                      const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mRepeatedInstructionList,
                      const GGS_Location & in_mEndOfRepeatedInstructionList,
                      const GGS__5B_Pic_31__38_DoWhilePart_5D_ & in_mWhilePartList,
                      Compiler * inCompiler
                      COMMA_LOCATION_ARGS) {
  cPtr_Pic_31__38_Instruction_5F_do_5F_while * object = nullptr ;
  macroMyNew (object, cPtr_Pic_31__38_Instruction_5F_do_5F_while (inCompiler COMMA_THERE)) ;
  object->Pic_31__38_Instruction_5F_do_5F_while_init_21__21__21__21_ (in_mInstructionLocation, in_mRepeatedInstructionList, in_mEndOfRepeatedInstructionList, in_mWhilePartList, inCompiler) ;
  const GGS_Pic_31__38_Instruction_5F_do_5F_while result (object) ;
  macroDetachSharedObject (object) ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void cPtr_Pic_31__38_Instruction_5F_do_5F_while::
Pic_31__38_Instruction_5F_do_5F_while_init_21__21__21__21_ (const GGS_Location & in_mInstructionLocation,
                                                            const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mRepeatedInstructionList,
                                                            const GGS_Location & in_mEndOfRepeatedInstructionList,
                                                            const GGS__5B_Pic_31__38_DoWhilePart_5D_ & in_mWhilePartList,
                                                            Compiler * /* inCompiler */) {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRepeatedInstructionList = in_mRepeatedInstructionList ;
  mProperty_mEndOfRepeatedInstructionList = in_mEndOfRepeatedInstructionList ;
  mProperty_mWhilePartList = in_mWhilePartList ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_Instruction_5F_do_5F_while::GGS_Pic_31__38_Instruction_5F_do_5F_while (const cPtr_Pic_31__38_Instruction_5F_do_5F_while * inSourcePtr) :
GGS_Pic_31__38_PiccoloInstruction (inSourcePtr) {
  macroNullOrValidSharedObject (inSourcePtr, cPtr_Pic_31__38_Instruction_5F_do_5F_while) ;
}
//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ GGS_Pic_31__38_Instruction_5F_do_5F_while::readProperty_mRepeatedInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_PiccoloInstruction_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_do_5F_while * p = (cPtr_Pic_31__38_Instruction_5F_do_5F_while *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_do_5F_while) ;
    return p->mProperty_mRepeatedInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_Instruction_5F_do_5F_while::readProperty_mEndOfRepeatedInstructionList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS_Location () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_do_5F_while * p = (cPtr_Pic_31__38_Instruction_5F_do_5F_while *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_do_5F_while) ;
    return p->mProperty_mEndOfRepeatedInstructionList ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_DoWhilePart_5D_ GGS_Pic_31__38_Instruction_5F_do_5F_while::readProperty_mWhilePartList (void) const {
  if (nullptr == mObjectPtr) {
    return GGS__5B_Pic_31__38_DoWhilePart_5D_ () ;
  }else{
    cPtr_Pic_31__38_Instruction_5F_do_5F_while * p = (cPtr_Pic_31__38_Instruction_5F_do_5F_while *) mObjectPtr ;
    macroValidSharedObject (p, cPtr_Pic_31__38_Instruction_5F_do_5F_while) ;
    return p->mProperty_mWhilePartList ;
  }
}

//--------------------------------------------------------------------------------------------------
//Pointer class for Pic18Instruction_do_while class
//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_do_5F_while::cPtr_Pic_31__38_Instruction_5F_do_5F_while (Compiler * inCompiler COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (inCompiler COMMA_THERE),
mProperty_mRepeatedInstructionList (),
mProperty_mEndOfRepeatedInstructionList (),
mProperty_mWhilePartList () {
}

//--------------------------------------------------------------------------------------------------

cPtr_Pic_31__38_Instruction_5F_do_5F_while::cPtr_Pic_31__38_Instruction_5F_do_5F_while (const GGS_Location & in_mInstructionLocation,
                                                                                        const GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & in_mRepeatedInstructionList,
                                                                                        const GGS_Location & in_mEndOfRepeatedInstructionList,
                                                                                        const GGS__5B_Pic_31__38_DoWhilePart_5D_ & in_mWhilePartList,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_LOCATION_ARGS) :
cPtr_Pic_31__38_PiccoloInstruction (in_mInstructionLocation, inCompiler COMMA_THERE),
mProperty_mRepeatedInstructionList (),
mProperty_mEndOfRepeatedInstructionList (),
mProperty_mWhilePartList () {
  mProperty_mInstructionLocation = in_mInstructionLocation ;
  mProperty_mRepeatedInstructionList = in_mRepeatedInstructionList ;
  mProperty_mEndOfRepeatedInstructionList = in_mEndOfRepeatedInstructionList ;
  mProperty_mWhilePartList = in_mWhilePartList ;
}

//--------------------------------------------------------------------------------------------------

AbstractStrongPtrClass * cPtr_Pic_31__38_Instruction_5F_do_5F_while::duplicate (Compiler * inCompiler COMMA_LOCATION_ARGS) const {
  AbstractStrongPtrClass * ptr = nullptr ;
  macroMyNew (ptr, cPtr_Pic_31__38_Instruction_5F_do_5F_while (mProperty_mInstructionLocation, mProperty_mRepeatedInstructionList, mProperty_mEndOfRepeatedInstructionList, mProperty_mWhilePartList, inCompiler COMMA_THERE)) ;
  return ptr ;
}

//--------------------------------------------------------------------------------------------------
//  Map type Pic_31__38_MacroMap
//--------------------------------------------------------------------------------------------------

#include "GenericMapRoot.h"

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap::GGS_Pic_31__38_MacroMap (void) :
mSharedRoot () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap::~ GGS_Pic_31__38_MacroMap (void) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap::GGS_Pic_31__38_MacroMap (const GGS_Pic_31__38_MacroMap & inSource) :
mSharedRoot (inSource.mSharedRoot) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap & GGS_Pic_31__38_MacroMap::operator = (const GGS_Pic_31__38_MacroMap & inSource) {
  mSharedRoot = inSource.mSharedRoot ;
  return * this ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap GGS_Pic_31__38_MacroMap::init (LOCATION_ARGS) {
  GGS_Pic_31__38_MacroMap result ;
  result.build (THERE) ;
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_MacroMap::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    const int32_t n = mSharedRoot->count () ;
    s.appendSigned (n) ;
    s.appendCString (" element") ;
    if (n > 1) {
      s.appendCString ("s") ;
    }
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_Pic_31__38_MacroMap::getter_contains (const GGS_String & inKey
                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ;
  if (isValid () && inKey.isValid ()) {
    result = GGS_Bool (mSharedRoot->hasKey (inKey.stringValue (), 0)) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ GGS_Pic_31__38_MacroMap::getter_count (UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ;
  if (isValid ()) {
    result = GGS_U_33__32_ (uint32_t (mSharedRoot->count ())) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_Location GGS_Pic_31__38_MacroMap::getter_locationForKey (const GGS_String & inKey,
                                                             Compiler * inCompiler
                                                             COMMA_LOCATION_ARGS) const {
  GGS_Location result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      String message = "'locationForKey' map reader run-time error: the '" ;
      message.appendString (inKey.stringValue ()) ;
      message.appendCString ("' does not exist in map") ;
      inCompiler->onTheFlyRunTimeError (message COMMA_THERE) ;
    }else{
      result = info->mProperty_lkey.mProperty_location ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ GGS_Pic_31__38_MacroMap::getter_keyList (LOCATION_ARGS) const {
  GGS__5B_LocatedString_5D_ result ;
  if (isValid ()) {
    result = GGS__5B_LocatedString_5D_::init (THERE) ;
    mSharedRoot->populateKeyList (result) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_MacroMap::isValid (void) const {
  return mSharedRoot.isNotNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::drop (void)  {
  mSharedRoot.setToNil () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::build (LOCATION_ARGS) {
  mSharedRoot = OptionalSharedRef <GenericMapRoot <GGS_Pic_31__38_MacroMap_5F_element>>::make (THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::performInsert (const GGS_Pic_31__38_MacroMap_5F_element & inElement,
                                 const char * inInsertErrorMessage,
                                 const char * inShadowErrorMessage,
                                 Compiler * inCompiler
                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inElement.mProperty_lkey.isValid ()) {
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38_MacroMap_5F_element>> existingNode ;
    const bool allowReplacing = false ;
    mSharedRoot.insulate (THERE) ;
    mSharedRoot->insertOrReplaceInfo (
      inElement,
      allowReplacing,
      existingNode
      COMMA_THERE
    ) ;
    const GGS_LocatedString lkey = inElement.mProperty_lkey ;
    if (existingNode.isNotNil ()) {
      const GGS_Location lstring_existingKey_location = existingNode->mSharedInfo->mProperty_lkey.mProperty_location ;
      inCompiler->semanticErrorWith_K_L_message (lkey, inInsertErrorMessage, lstring_existingKey_location COMMA_THERE) ;
    }else if ((inShadowErrorMessage != nullptr) && (mSharedRoot->overriddenRoot ().isNotNil ())) {
      const auto existingInfo = mSharedRoot->overriddenRoot ()->infoForKey (lkey.mProperty_string.stringValue()) ;
      if (existingInfo.isNotNil ()) {
        const GGS_Location lstring_existingKey_location = existingInfo->mProperty_lkey.mProperty_location ;
        inCompiler->semanticErrorWith_K_L_message (lkey, inShadowErrorMessage, lstring_existingKey_location COMMA_THERE) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------

const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element>
GGS_Pic_31__38_MacroMap::infoForKey (const String & inKey) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->infoForKey (inKey) ;
  }else{
    return SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element> () ;
  }
}

//--------------------------------------------------------------------------------------------------

int32_t GGS_Pic_31__38_MacroMap::count (void) const  {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->count () ;
  }else{
    return 0 ;
  }
}

//--------------------------------------------------------------------------------------------------

GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element>>
GGS_Pic_31__38_MacroMap::sortedInfoArray (void) const {
  if (mSharedRoot.isNotNil ()) {
    return mSharedRoot->sortedInfoArray () ;
  }else{
    return GenericArray <SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element>> () ;
  }
}

//--------------------------------------------------------------------------------------------------

GGS_StringSet GGS_Pic_31__38_MacroMap::getter_keySet (Compiler * inCompiler
                                                      COMMA_LOCATION_ARGS) const {
  GGS_StringSet result ;
  if (isValid ()) {
    result = GGS_StringSet::init (THERE) ;
    mSharedRoot->populateKeySet (result, inCompiler) ;
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::findNearestKey (const String & inKey,
                                  GenericUniqueArray <String> & outNearestKeyArray) const {
  mSharedRoot->findNearestKey (inKey, outNearestKeyArray) ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element_3F_ GGS_Pic_31__38_MacroMap::readSubscript__3F_ (const class GGS_String & inKey,
                      Compiler * /* inCompiler */
                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Pic_31__38_MacroMap_5F_element_3F_ result ;
  if (isValid () && inKey.isValid ()) {
    const SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element> info = infoForKey (inKey.stringValue ()) ;
    if (info.isNil ()) {
      result = GGS_Pic_31__38_MacroMap_5F_element_3F_::init_nil () ;
    }else{
      GGS_Pic_31__38_MacroMap_5F_element element ;
      element.mProperty_lkey = info->mProperty_lkey ;
      element.mProperty_mConstantNameList = info->mProperty_mConstantNameList ;
      element.mProperty_mInstructionList = info->mProperty_mInstructionList ;
      result = element ;
    }
  }
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::setter_insertKey (GGS_LocatedString inLKey,
                                                GGS__5B_LocatedString_5D_ inArgument0,
                                                GGS__5B_Pic_31__38_PiccoloInstruction_5D_ inArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) {
  const GGS_Pic_31__38_MacroMap_5F_element element (inLKey, inArgument0, inArgument1) ;
  const char * kInsertErrorMessage = "the '%K' macro is already declared in %L" ;
  const char * kShadowErrorMessage = nullptr ;
  performInsert (element, kInsertErrorMessage, kShadowErrorMessage, inCompiler COMMA_THERE) ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::method_searchKey (GGS_LocatedString inLKey,
                                                GGS__5B_LocatedString_5D_ & outArgument0,
                                                GGS__5B_Pic_31__38_PiccoloInstruction_5D_ & outArgument1,
                                                Compiler * inCompiler
                                                COMMA_LOCATION_ARGS) const {
  SharedGenericPtrWithValueSemantics <GGS_Pic_31__38_MacroMap_5F_element> info ;
  if (isValid () && inLKey.isValid ()) {
    const String key = inLKey.mProperty_string.stringValue () ;
    info = infoForKey (key) ;
    if (info.isNil ()) {
      GenericUniqueArray <String> nearestKeyArray ;
      findNearestKey (key, nearestKeyArray) ;
      const char * kSearchErrorMessage = "there is no '%K' macro" ;
      inCompiler->semanticErrorWith_K_message (inLKey, nearestKeyArray, kSearchErrorMessage COMMA_THERE) ;
    }
  }
  if (info.isNil ()) {
    outArgument0.drop () ;
    outArgument1.drop () ;
  }else{
    outArgument0 = info->mProperty_mConstantNameList ;
    outArgument1 = info->mProperty_mInstructionList ;
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::setter_setMConstantNameListForKey (GGS__5B_LocatedString_5D_ inValue,
                                                                 GGS_String inKey,
                                                                 Compiler * inCompiler
                                                                 COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38_MacroMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mConstantNameList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_MacroMap::setter_setMInstructionListForKey (GGS__5B_Pic_31__38_PiccoloInstruction_5D_ inValue,
                                                                GGS_String inKey,
                                                                Compiler * inCompiler
                                                                COMMA_LOCATION_ARGS) {
  if (isValid () && inKey.isValid ()) {
    const String key = inKey.stringValue () ;
    mSharedRoot.insulate (HERE) ;
    OptionalSharedRef <GenericMapNode <GGS_Pic_31__38_MacroMap_5F_element>> node = mSharedRoot->searchNode (key) ;
    if (node.isNil ()) {
      String message = "cannot write property in map: the '" ;
      message.appendString (key) ;
      message.appendCString ("' key does not exist") ;
      inCompiler->onTheFlySemanticError (message COMMA_THERE) ;
    }else{
      node->mSharedInfo->mProperty_mInstructionList = inValue ;
    }
  }
}
//--------------------------------------------------------------------------------------------------
//  Down Enumerator for Pic_31__38_MacroMap
//--------------------------------------------------------------------------------------------------

DownEnumerator_Pic_31__38_MacroMap::DownEnumerator_Pic_31__38_MacroMap (const GGS_Pic_31__38_MacroMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
  mIndex = mInfoArray.count () - 1 ;
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element DownEnumerator_Pic_31__38_MacroMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString DownEnumerator_Pic_31__38_MacroMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ DownEnumerator_Pic_31__38_MacroMap::current_mConstantNameList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mConstantNameList ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ DownEnumerator_Pic_31__38_MacroMap::current_mInstructionList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInstructionList ;
}

//--------------------------------------------------------------------------------------------------
//  Up Enumerator for Pic_31__38_MacroMap
//--------------------------------------------------------------------------------------------------

UpEnumerator_Pic_31__38_MacroMap::UpEnumerator_Pic_31__38_MacroMap (const GGS_Pic_31__38_MacroMap & inMap) :
mInfoArray (inMap.sortedInfoArray ()),
mIndex (0) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_MacroMap_5F_element UpEnumerator_Pic_31__38_MacroMap::current (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE).value () ;
}

//--------------------------------------------------------------------------------------------------

GGS_LocatedString UpEnumerator_Pic_31__38_MacroMap::current_lkey (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_lkey ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_LocatedString_5D_ UpEnumerator_Pic_31__38_MacroMap::current_mConstantNameList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mConstantNameList ;
}

//--------------------------------------------------------------------------------------------------

GGS__5B_Pic_31__38_PiccoloInstruction_5D_ UpEnumerator_Pic_31__38_MacroMap::current_mInstructionList (LOCATION_ARGS) const {
  return mInfoArray (mIndex COMMA_THERE)->mProperty_mInstructionList ;
}



//--------------------------------------------------------------------------------------------------
//  Enum ProgramKind (no associated value)
//--------------------------------------------------------------------------------------------------

GGS_ProgramKind::GGS_ProgramKind (void) :
mEnumerationValue (Enumeration::invalid) {
}

//--------------------------------------------------------------------------------------------------

GGS_ProgramKind GGS_ProgramKind::class_func_regularProgram (UNUSED_LOCATION_ARGS) {
  GGS_ProgramKind result ;
  result.mEnumerationValue = Enumeration::enum_regularProgram ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProgramKind GGS_ProgramKind::class_func_bootloaderProgram (UNUSED_LOCATION_ARGS) {
  GGS_ProgramKind result ;
  result.mEnumerationValue = Enumeration::enum_bootloaderProgram ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

GGS_ProgramKind GGS_ProgramKind::class_func_userProgram (UNUSED_LOCATION_ARGS) {
  GGS_ProgramKind result ;
  result.mEnumerationValue = Enumeration::enum_userProgram ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

static const char * gEnumNameArrayFor_ProgramKind [4] = {
  "(not built)",
  "regularProgram",
  "bootloaderProgram",
  "userProgram"
} ;

//--------------------------------------------------------------------------------------------------

GGS_Bool GGS_ProgramKind::is (const Enumeration inTestedValue) const {
  return GGS_Bool (Enumeration::invalid != mEnumerationValue, inTestedValue == mEnumerationValue) ;
} 

//--------------------------------------------------------------------------------------------------

GGS_String GGS_ProgramKind::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = gEnumNameArrayFor_ProgramKind [size_t (mEnumerationValue)] ;
  }
  return GGS_String (s) ;
}

//--------------------------------------------------------------------------------------------------

ComparisonResult GGS_ProgramKind::objectCompare (const GGS_ProgramKind & inOperand) const {
  ComparisonResult result = ComparisonResult::invalid ;
  if (isValid () && inOperand.isValid ()) {
    if (mEnumerationValue < inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandLowerThanSecond ;
    }else if (mEnumerationValue > inOperand.mEnumerationValue) {
      result = ComparisonResult::firstOperandGreaterThanSecond ;
    }else{
      result = ComparisonResult::operandEqual ;
    }
  }
  return result ;
}


//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AST::GGS_Pic_31__38_AST (void) :
mProperty_mProgramName (),
mProperty_mProgramKind (),
mProperty_mDeviceNameOrBootLoaderReference (),
mProperty_mConfigDefinitionList (),
mProperty_mRamDefinitionList (),
mProperty_mUnusedRegisterList (),
mProperty_mCheckpicList (),
mProperty_mDataList (),
mProperty_mInterruptDefinitionList (),
mProperty_mConstantDefinitionList (),
mProperty_mRoutineDefinitionList (),
mProperty_mMacroDefinitionList (),
mProperty_mUnusedRoutineList (),
mProperty_mInlinedRoutineList (),
mProperty_mNeedsComputedGoto_32_ (),
mProperty_mNeedsComputedGoto_34_ (),
mProperty_mEndOfProgram () {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AST::GGS_Pic_31__38_AST (const GGS_Pic_31__38_AST & inSource) :
mProperty_mProgramName (inSource.mProperty_mProgramName),
mProperty_mProgramKind (inSource.mProperty_mProgramKind),
mProperty_mDeviceNameOrBootLoaderReference (inSource.mProperty_mDeviceNameOrBootLoaderReference),
mProperty_mConfigDefinitionList (inSource.mProperty_mConfigDefinitionList),
mProperty_mRamDefinitionList (inSource.mProperty_mRamDefinitionList),
mProperty_mUnusedRegisterList (inSource.mProperty_mUnusedRegisterList),
mProperty_mCheckpicList (inSource.mProperty_mCheckpicList),
mProperty_mDataList (inSource.mProperty_mDataList),
mProperty_mInterruptDefinitionList (inSource.mProperty_mInterruptDefinitionList),
mProperty_mConstantDefinitionList (inSource.mProperty_mConstantDefinitionList),
mProperty_mRoutineDefinitionList (inSource.mProperty_mRoutineDefinitionList),
mProperty_mMacroDefinitionList (inSource.mProperty_mMacroDefinitionList),
mProperty_mUnusedRoutineList (inSource.mProperty_mUnusedRoutineList),
mProperty_mInlinedRoutineList (inSource.mProperty_mInlinedRoutineList),
mProperty_mNeedsComputedGoto_32_ (inSource.mProperty_mNeedsComputedGoto_32_),
mProperty_mNeedsComputedGoto_34_ (inSource.mProperty_mNeedsComputedGoto_34_),
mProperty_mEndOfProgram (inSource.mProperty_mEndOfProgram) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AST & GGS_Pic_31__38_AST::operator = (const GGS_Pic_31__38_AST & inSource) {
  mProperty_mProgramName = inSource.mProperty_mProgramName ;
  mProperty_mProgramKind = inSource.mProperty_mProgramKind ;
  mProperty_mDeviceNameOrBootLoaderReference = inSource.mProperty_mDeviceNameOrBootLoaderReference ;
  mProperty_mConfigDefinitionList = inSource.mProperty_mConfigDefinitionList ;
  mProperty_mRamDefinitionList = inSource.mProperty_mRamDefinitionList ;
  mProperty_mUnusedRegisterList = inSource.mProperty_mUnusedRegisterList ;
  mProperty_mCheckpicList = inSource.mProperty_mCheckpicList ;
  mProperty_mDataList = inSource.mProperty_mDataList ;
  mProperty_mInterruptDefinitionList = inSource.mProperty_mInterruptDefinitionList ;
  mProperty_mConstantDefinitionList = inSource.mProperty_mConstantDefinitionList ;
  mProperty_mRoutineDefinitionList = inSource.mProperty_mRoutineDefinitionList ;
  mProperty_mMacroDefinitionList = inSource.mProperty_mMacroDefinitionList ;
  mProperty_mUnusedRoutineList = inSource.mProperty_mUnusedRoutineList ;
  mProperty_mInlinedRoutineList = inSource.mProperty_mInlinedRoutineList ;
  mProperty_mNeedsComputedGoto_32_ = inSource.mProperty_mNeedsComputedGoto_32_ ;
  mProperty_mNeedsComputedGoto_34_ = inSource.mProperty_mNeedsComputedGoto_34_ ;
  mProperty_mEndOfProgram = inSource.mProperty_mEndOfProgram ;
  return *this ;
}

//---Synthetized initializer -----------------------------------------------------------------------

GGS_Pic_31__38_AST GGS_Pic_31__38_AST::init_21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21__21_ (const GGS_LocatedString & in_mProgramName,
                                                                                                                 const GGS_ProgramKind & in_mProgramKind,
                                                                                                                 const GGS_LocatedString & in_mDeviceNameOrBootLoaderReference,
                                                                                                                 const GGS__5B_ConfigDefinition_5D_ & in_mConfigDefinitionList,
                                                                                                                 const GGS__5B_RamDefinition_5D_ & in_mRamDefinitionList,
                                                                                                                 const GGS__5B_LocatedString_5D_ & in_mUnusedRegisterList,
                                                                                                                 const GGS__5B_Checkpic_5D_ & in_mCheckpicList,
                                                                                                                 const GGS__5B_DataElement_5D_ & in_mDataList,
                                                                                                                 const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & in_mInterruptDefinitionList,
                                                                                                                 const GGS__5B_ConstantDefinition_5D_ & in_mConstantDefinitionList,
                                                                                                                 const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & in_mRoutineDefinitionList,
                                                                                                                 const GGS__5B_Pic_31__38_MacroDefinition_5D_ & in_mMacroDefinitionList,
                                                                                                                 const GGS__5B_LocatedString_5D_ & in_mUnusedRoutineList,
                                                                                                                 const GGS__5B_LocatedString_5D_ & in_mInlinedRoutineList,
                                                                                                                 const GGS_Bool & in_mNeedsComputedGoto_32_,
                                                                                                                 const GGS_Bool & in_mNeedsComputedGoto_34_,
                                                                                                                 const GGS_Location & in_mEndOfProgram,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Pic_31__38_AST result ;
  result.setInitializedProperties (inCompiler) ;
  result.mProperty_mProgramName = in_mProgramName ;
  result.mProperty_mProgramKind = in_mProgramKind ;
  result.mProperty_mDeviceNameOrBootLoaderReference = in_mDeviceNameOrBootLoaderReference ;
  result.mProperty_mConfigDefinitionList = in_mConfigDefinitionList ;
  result.mProperty_mRamDefinitionList = in_mRamDefinitionList ;
  result.mProperty_mUnusedRegisterList = in_mUnusedRegisterList ;
  result.mProperty_mCheckpicList = in_mCheckpicList ;
  result.mProperty_mDataList = in_mDataList ;
  result.mProperty_mInterruptDefinitionList = in_mInterruptDefinitionList ;
  result.mProperty_mConstantDefinitionList = in_mConstantDefinitionList ;
  result.mProperty_mRoutineDefinitionList = in_mRoutineDefinitionList ;
  result.mProperty_mMacroDefinitionList = in_mMacroDefinitionList ;
  result.mProperty_mUnusedRoutineList = in_mUnusedRoutineList ;
  result.mProperty_mInlinedRoutineList = in_mInlinedRoutineList ;
  result.mProperty_mNeedsComputedGoto_32_ = in_mNeedsComputedGoto_32_ ;
  result.mProperty_mNeedsComputedGoto_34_ = in_mNeedsComputedGoto_34_ ;
  result.mProperty_mEndOfProgram = in_mEndOfProgram ;
  return result ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_AST::setInitializedProperties (Compiler * /* inCompiler */) {
}

//--------------------------------------------------------------------------------------------------

GGS_Pic_31__38_AST::GGS_Pic_31__38_AST (const GGS_LocatedString & inOperand0,
                                        const GGS_ProgramKind & inOperand1,
                                        const GGS_LocatedString & inOperand2,
                                        const GGS__5B_ConfigDefinition_5D_ & inOperand3,
                                        const GGS__5B_RamDefinition_5D_ & inOperand4,
                                        const GGS__5B_LocatedString_5D_ & inOperand5,
                                        const GGS__5B_Checkpic_5D_ & inOperand6,
                                        const GGS__5B_DataElement_5D_ & inOperand7,
                                        const GGS__5B_Pic_31__38_InterruptDefinition_5D_ & inOperand8,
                                        const GGS__5B_ConstantDefinition_5D_ & inOperand9,
                                        const GGS__5B_Pic_31__38_RoutineDefinition_5D_ & inOperand10,
                                        const GGS__5B_Pic_31__38_MacroDefinition_5D_ & inOperand11,
                                        const GGS__5B_LocatedString_5D_ & inOperand12,
                                        const GGS__5B_LocatedString_5D_ & inOperand13,
                                        const GGS_Bool & inOperand14,
                                        const GGS_Bool & inOperand15,
                                        const GGS_Location & inOperand16) :
mProperty_mProgramName (inOperand0),
mProperty_mProgramKind (inOperand1),
mProperty_mDeviceNameOrBootLoaderReference (inOperand2),
mProperty_mConfigDefinitionList (inOperand3),
mProperty_mRamDefinitionList (inOperand4),
mProperty_mUnusedRegisterList (inOperand5),
mProperty_mCheckpicList (inOperand6),
mProperty_mDataList (inOperand7),
mProperty_mInterruptDefinitionList (inOperand8),
mProperty_mConstantDefinitionList (inOperand9),
mProperty_mRoutineDefinitionList (inOperand10),
mProperty_mMacroDefinitionList (inOperand11),
mProperty_mUnusedRoutineList (inOperand12),
mProperty_mInlinedRoutineList (inOperand13),
mProperty_mNeedsComputedGoto_32_ (inOperand14),
mProperty_mNeedsComputedGoto_34_ (inOperand15),
mProperty_mEndOfProgram (inOperand16) {
}

//--------------------------------------------------------------------------------------------------

bool GGS_Pic_31__38_AST::isValid (void) const {
  return mProperty_mProgramName.isValid () && mProperty_mProgramKind.isValid () && mProperty_mDeviceNameOrBootLoaderReference.isValid () && mProperty_mConfigDefinitionList.isValid () && mProperty_mRamDefinitionList.isValid () && mProperty_mUnusedRegisterList.isValid () && mProperty_mCheckpicList.isValid () && mProperty_mDataList.isValid () && mProperty_mInterruptDefinitionList.isValid () && mProperty_mConstantDefinitionList.isValid () && mProperty_mRoutineDefinitionList.isValid () && mProperty_mMacroDefinitionList.isValid () && mProperty_mUnusedRoutineList.isValid () && mProperty_mInlinedRoutineList.isValid () && mProperty_mNeedsComputedGoto_32_.isValid () && mProperty_mNeedsComputedGoto_34_.isValid () && mProperty_mEndOfProgram.isValid () ;
}

//--------------------------------------------------------------------------------------------------

void GGS_Pic_31__38_AST::drop (void) {
  mProperty_mProgramName.drop () ;
  mProperty_mProgramKind.drop () ;
  mProperty_mDeviceNameOrBootLoaderReference.drop () ;
  mProperty_mConfigDefinitionList.drop () ;
  mProperty_mRamDefinitionList.drop () ;
  mProperty_mUnusedRegisterList.drop () ;
  mProperty_mCheckpicList.drop () ;
  mProperty_mDataList.drop () ;
  mProperty_mInterruptDefinitionList.drop () ;
  mProperty_mConstantDefinitionList.drop () ;
  mProperty_mRoutineDefinitionList.drop () ;
  mProperty_mMacroDefinitionList.drop () ;
  mProperty_mUnusedRoutineList.drop () ;
  mProperty_mInlinedRoutineList.drop () ;
  mProperty_mNeedsComputedGoto_32_.drop () ;
  mProperty_mNeedsComputedGoto_34_.drop () ;
  mProperty_mEndOfProgram.drop () ;
}

//--------------------------------------------------------------------------------------------------

GGS_String GGS_Pic_31__38_AST::getter_description (UNUSED_LOCATION_ARGS) const {
  String s ;
  if (!isValid ()) {
    s = "<not built>" ;
  }else{
    s = "Pic18AST" ;
  }
  return GGS_String (s) ;
}

