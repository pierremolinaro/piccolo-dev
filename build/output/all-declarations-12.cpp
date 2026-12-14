#include "all-declarations-12.h"

//--------------------------------------------------------------------------------------------------
//   Routine pic18BootloaderSpecificationAnalysis????????!!!!!
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_BootloaderSpecificationAnalysis_3F__3F__3F__3F__3F__3F__3F__3F__21__21__21__21__21_ (const GGS_string constinArgument_inSourceFileName,
                                                                                                             const GGS_lstring constinArgument_inBootloaderName,
                                                                                                             const GGS_lstring constinArgument_inDeviceName,
                                                                                                             const GGS__5B_routineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationList,
                                                                                                             const GGS_bootloaderReservedRAMmap constinArgument_inBootloaderReservedRAMmap,
                                                                                                             const GGS_lu_33__32_ constinArgument_inReservedRomSize,
                                                                                                             const GGS__5B_routineDeclaration_5D_ constinArgument_inUserRoutineDeclarationList,
                                                                                                             const GGS__5B_ramDefinition_5D_ constinArgument_inSharedRamDefinitionList,
                                                                                                             GGS_string & outArgument_outListFileContents,
                                                                                                             GGS_piccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                             GGS_u_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                             GGS_ramBankTable & outArgument_outRamBank,
                                                                                                             GGS_registerTable & outArgument_outRegisterTable,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outListFileContents.drop () ; // Release 'out' argument
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  GGS_string var_sourceFileBaseName_733 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 18)).getter_deletingPathExtension (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 18)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, var_sourceFileBaseName_733.objectCompare (constinArgument_inBootloaderName.readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inBootloaderName.readProperty_location (), GGS_string ("the bootloader name ('").add_operation (constinArgument_inBootloaderName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)).add_operation (GGS_string ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)).add_operation (var_sourceFileBaseName_733, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 21)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 21)), fixItArray1  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)) ;
    }
  }
  outArgument_outListFileContents = GGS_string::makeEmptyString () ;
  {
  routine_parseDeviceDefinition_3F__21_ (constinArgument_inDeviceName, outArgument_outPiccoloDeviceModel, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 25)) ;
  }
  switch (outArgument_outPiccoloDeviceModel.readProperty_mProcessorType ().enumValue ()) {
  case GGS_processorType::Enumeration::invalid:
    break ;
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
    {
      outArgument_outAccessBankSplitOffset = GGS_u_33__32_ (uint32_t (96U)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
    {
      outArgument_outAccessBankSplitOffset = GGS_u_33__32_ (uint32_t (128U)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_midrange:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inDeviceName.readProperty_location (), GGS_string ("a midrange device is not accepted here"), fixItArray2  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 29)) ;
      outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
    }
    break ;
  case GGS_processorType::Enumeration::enum_baseline:
    {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inDeviceName.readProperty_location (), GGS_string ("a baseline device is not accepted here"), fixItArray3  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 30)) ;
      outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
    }
    break ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 33)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 33)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 33)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("BOOTLOADER FOOTPRINT").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 35)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 35)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 35)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_bool (ComparisonKind::greaterOrEqual, constinArgument_inReservedRomSize.readProperty_u_33__32_ ().objectCompare (outArgument_outPiccoloDeviceModel.readProperty_mRomSize ().readProperty_u_33__32_ ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (constinArgument_inReservedRomSize.readProperty_location (), GGS_string ("reserved size for bootloader (").add_operation (constinArgument_inReservedRomSize.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 37)).add_operation (GGS_string (" bytes) is greater than ROM size ("), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 38)).add_operation (outArgument_outPiccoloDeviceModel.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 38)).add_operation (GGS_string (" bytes) of "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 39)).add_operation (constinArgument_inDeviceName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 39)).add_operation (GGS_string (" micro controller"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 40)), fixItArray5  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 37)) ;
    }
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("ROM size : ").add_operation (constinArgument_inReservedRomSize.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)).add_operation (GGS_string (" bytes.\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)) ;
  outArgument_outRamBank = outArgument_outPiccoloDeviceModel.readProperty_mRamBankTable () ;
  UpEnumerator_bootloaderReservedRAMmap enumerator_2431 (constinArgument_inBootloaderReservedRAMmap) ;
  while (enumerator_2431.hasCurrentObject ()) {
    GGS_u_33__32_ var_firstAddress_2500 ;
    GGS_u_33__32_ var_firstFreeAddress_2519 ;
    GGS_u_33__32_ var_lastAddressPlusOne_2542 ;
    GGS__5B_u_33__32__5D_ var__5F_mirrorOffsetList_2567 ;
    outArgument_outRamBank.method_searchKey (enumerator_2431.current (HERE).readProperty_lkey (), var_firstAddress_2500, var_firstFreeAddress_2519, var_lastAddressPlusOne_2542, var__5F_mirrorOffsetList_2567, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 46)) ;
    var_firstFreeAddress_2519 = var_firstFreeAddress_2519.add_operation (enumerator_2431.current (HERE).readProperty_mReservedSize ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 47)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_bool (ComparisonKind::greaterThan, var_firstFreeAddress_2519.objectCompare (var_lastAddressPlusOne_2542)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_2431.current (HERE).readProperty_mReservedSize ().readProperty_location (), GGS_string ("reserved size is greater than size of '").add_operation (enumerator_2431.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (GGS_string ("' bank ("), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (var_lastAddressPlusOne_2542.subtract_operation (var_firstAddress_2500, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)).getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (GGS_string (" bytes)"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)), fixItArray7  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      {
      outArgument_outRamBank.setter_setMFirstFreeAddressForKey (var_firstFreeAddress_2519, enumerator_2431.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 52)) ;
      }
      outArgument_outListFileContents.plusAssignOperation(GGS_string ("'").add_operation (enumerator_2431.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_string ("' RAM size : "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (enumerator_2431.current (HERE).readProperty_mReservedSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_string (" bytes (from "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (var_firstAddress_2500.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_string (" to "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).add_operation (var_firstFreeAddress_2519.subtract_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).add_operation (GGS_string (").\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)) ;
    }
    enumerator_2431.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("BOOTLOADER ROUTINES").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("Routine").getter_leftPadding (GGS_u_33__32_ (uint32_t (40U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)).add_operation (GGS_string (" Entry point address\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)) ;
  GGS_stringset var_routineNameSet_3529 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_entryPointAddress_3570 = GGS_u_33__32_ (uint32_t (4U)) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_3605 (constinArgument_inBootloaderRoutineDeclarationList) ;
  while (enumerator_3605.hasCurrentObject ()) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_routineNameSet_3529.getter_contains (enumerator_3605.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 65)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_3605.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("This routine is already declared"), fixItArray9  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 66)) ;
      }
    }
    var_routineNameSet_3529.plusPlusAssignOperation (enumerator_3605.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 68)) ;
    outArgument_outListFileContents.plusAssignOperation(enumerator_3605.current (HERE).readProperty_mRoutineName ().readProperty_string ().getter_leftPadding (GGS_u_33__32_ (uint32_t (40U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (var_entryPointAddress_3570.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)) ;
    var_entryPointAddress_3570 = var_entryPointAddress_3570.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 70)) ;
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_bool (ComparisonKind::equal, var_entryPointAddress_3570.objectCompare (GGS_u_33__32_ (uint32_t (8U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        var_entryPointAddress_3570 = GGS_u_33__32_ (uint32_t (12U)) ;
      }
    }
    if (GalgasBool::boolFalse == test_10) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_bool (ComparisonKind::equal, var_entryPointAddress_3570.objectCompare (GGS_u_33__32_ (uint32_t (24U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          var_entryPointAddress_3570 = GGS_u_33__32_ (uint32_t (28U)) ;
        }
      }
    }
    enumerator_3605.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 77)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("USER PROGRAM ROUTINES").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("Routine").getter_leftPadding (GGS_u_33__32_ (uint32_t (40U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)).add_operation (GGS_string (" Entry point address\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)) ;
  var_entryPointAddress_3570 = constinArgument_inReservedRomSize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_4593 (constinArgument_inUserRoutineDeclarationList) ;
  while (enumerator_4593.hasCurrentObject ()) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_routineNameSet_3529.getter_contains (enumerator_4593.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 85)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_4593.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("This routine is already declared"), fixItArray13  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 86)) ;
      }
    }
    var_routineNameSet_3529.plusPlusAssignOperation (enumerator_4593.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 88)) ;
    outArgument_outListFileContents.plusAssignOperation(enumerator_4593.current (HERE).readProperty_mRoutineName ().readProperty_string ().getter_leftPadding (GGS_u_33__32_ (uint32_t (40U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (var_entryPointAddress_3570.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)) ;
    var_entryPointAddress_3570 = var_entryPointAddress_3570.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 90)) ;
    enumerator_4593.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 92)) ;
  outArgument_outRegisterTable = outArgument_outPiccoloDeviceModel.readProperty_mRegisterTable () ;
  GGS_stringset joker_5199 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  {
  GGS_declaredByteMap joker_5328 ; // Joker input parameter
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_string ("SHARED VARIABLES"), constinArgument_inSharedRamDefinitionList, GGS_constantMap::init (inCompiler COMMA_HERE), joker_5199, outArgument_outRamBank, outArgument_outPiccoloDeviceModel.readProperty_mRegisterTable (), outArgument_outListFileContents, outArgument_outRegisterTable, joker_5328, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 95)) ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze??
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_3F__3F_ (const GGS_pic_31__38_AST constinArgument_inPiccoloModel,
                                             const GGS_string constinArgument_inSourceFileName,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_sourceFileBaseName_560 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("pic18_semantics.galgas4", 12)).getter_deletingPathExtension (SOURCE_FILE ("pic18_semantics.galgas4", 12)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, var_sourceFileBaseName_560.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_string ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)).add_operation (GGS_string ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)).add_operation (var_sourceFileBaseName_560, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 15)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 15)), fixItArray1  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)) ;
    }
  }
  GGS_string var_listFileContents_898 = GGS_string::makeEmptyString () ;
  GGS_piccoloDeviceModel var_piccoloDeviceModel_996 ;
  GGS_u_33__32_ var_accessBankSplitOffset_1026 ;
  GGS_ramBankTable var_ramBank_1068 ;
  GGS_bootloaderReservedRAMmap var_bootloaderReservedRAMmap_1108 ;
  GGS__5B_routineDeclaration_5D_ var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204 ;
  GGS__5B_routineDeclaration_5D_ var_userRoutineDeclarationListForBootloaderImplementation_1292 ;
  GGS__5B_routineDeclaration_5D_ var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374 ;
  GGS__5B_routineDeclaration_5D_ var_userRoutineDeclarationListForUserProgramImplementation_1463 ;
  GGS_lu_33__32_ var_bootloaderReservedROMsize_1530 ;
  GGS_registerTable var_registerTable_1677 ;
  GGS_string var_piccoloDeviceName_1705 ;
  switch (constinArgument_inPiccoloModel.readProperty_mProgramKind ().enumValue ()) {
  case GGS_programKind::Enumeration::invalid:
    break ;
  case GGS_programKind::Enumeration::enum_regularProgram:
    {
      var_piccoloDeviceName_1705 = constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_string () ;
      {
      routine_parseDeviceDefinition_3F__21_ (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_996, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 33)) ;
      }
      switch (var_piccoloDeviceModel_996.readProperty_mProcessorType ().enumValue ()) {
      case GGS_processorType::Enumeration::invalid:
        break ;
      case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
        {
          var_accessBankSplitOffset_1026 = GGS_u_33__32_ (uint32_t (96U)) ;
        }
        break ;
      case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
        {
          var_accessBankSplitOffset_1026 = GGS_u_33__32_ (uint32_t (128U)) ;
        }
        break ;
      case GGS_processorType::Enumeration::enum_midrange:
        {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_location (), GGS_string ("a midrange device is not accepted here"), fixItArray2  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 37)) ;
          var_accessBankSplitOffset_1026.drop () ; // Release error dropped variable
        }
        break ;
      case GGS_processorType::Enumeration::enum_baseline:
        {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_location (), GGS_string ("a baseline device is not accepted here"), fixItArray3  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 38)) ;
          var_accessBankSplitOffset_1026.drop () ; // Release error dropped variable
        }
        break ;
      }
      var_ramBank_1068 = var_piccoloDeviceModel_996.readProperty_mRamBankTable () ;
      var_bootloaderReservedRAMmap_1108 = GGS_bootloaderReservedRAMmap::init (inCompiler COMMA_HERE) ;
      var_registerTable_1677 = var_piccoloDeviceModel_996.readProperty_mRegisterTable () ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_userRoutineDeclarationListForBootloaderImplementation_1292 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_userRoutineDeclarationListForUserProgramImplementation_1463 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_bootloaderReservedROMsize_1530 = GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 47)), inCompiler COMMA_HERE) ;
    }
    break ;
  case GGS_programKind::Enumeration::enum_bootloaderProgram:
    {
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_userRoutineDeclarationListForUserProgramImplementation_1463 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_piccoloDeviceModel_996.drop () ;
      var_piccoloDeviceName_1705.drop () ;
      var_accessBankSplitOffset_1026.drop () ;
      var_ramBank_1068.drop () ;
      var_registerTable_1677.drop () ;
      var_bootloaderReservedRAMmap_1108.drop () ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204.drop () ;
      var_userRoutineDeclarationListForBootloaderImplementation_1292.drop () ;
      var_bootloaderReservedROMsize_1530.drop () ;
      cGrammar_pic_31__38__5F_grammar::_performSourceFileParsing_importBootloaderSpecification (inCompiler, constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_996, var_piccoloDeviceName_1705, var_accessBankSplitOffset_1026, var_ramBank_1068, var_registerTable_1677, var_bootloaderReservedRAMmap_1108, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204, var_userRoutineDeclarationListForBootloaderImplementation_1292, var_bootloaderReservedROMsize_1530  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 51)) ;
      UpEnumerator_ramBankTable enumerator_3639 (var_ramBank_1068) ;
      while (enumerator_3639.hasCurrentObject ()) {
        {
        var_ramBank_1068.setter_setMFirstFreeAddressForKey (enumerator_3639.current (HERE).readProperty_mFirstAddress (), enumerator_3639.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 63)) ;
        }
        enumerator_3639.gotoNextObject () ;
      }
    }
    break ;
  case GGS_programKind::Enumeration::enum_userProgram:
    {
      var_piccoloDeviceModel_996.drop () ;
      var_piccoloDeviceName_1705.drop () ;
      var_accessBankSplitOffset_1026.drop () ;
      var_ramBank_1068.drop () ;
      var_registerTable_1677.drop () ;
      var_bootloaderReservedRAMmap_1108.drop () ;
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374.drop () ;
      var_userRoutineDeclarationListForUserProgramImplementation_1463.drop () ;
      var_bootloaderReservedROMsize_1530.drop () ;
      cGrammar_pic_31__38__5F_grammar::_performSourceFileParsing_importBootloaderSpecification (inCompiler, constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_996, var_piccoloDeviceName_1705, var_accessBankSplitOffset_1026, var_ramBank_1068, var_registerTable_1677, var_bootloaderReservedRAMmap_1108, var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374, var_userRoutineDeclarationListForUserProgramImplementation_1463, var_bootloaderReservedROMsize_1530  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 66)) ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
      var_userRoutineDeclarationListForBootloaderImplementation_1292 = GGS__5B_routineDeclaration_5D_::init (inCompiler COMMA_HERE) ;
    }
    break ;
  }
  GGS_pic_31__38_MacroMap var_macroMap_4496 = GGS_pic_31__38_MacroMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_pic_31__38_MacroDefinition_5D_ enumerator_4537 (constinArgument_inPiccoloModel.readProperty_mMacroDefinitionList ()) ;
  while (enumerator_4537.hasCurrentObject ()) {
    {
    var_macroMap_4496.setter_insertKey (enumerator_4537.current (HERE).readProperty_mMacroName (), enumerator_4537.current (HERE).readProperty_mConstantNameList (), enumerator_4537.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 83)) ;
    }
    enumerator_4537.gotoNextObject () ;
  }
  GGS_stringset var_usedRoutineSet_4725 = function_pic_31__38__5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList (), constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), var_macroMap_4496, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204, var_userRoutineDeclarationListForUserProgramImplementation_1463, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 86)) ;
  GGS_declaredRoutineMap var_declaredRoutineMap_5006 = GGS_declaredRoutineMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_5075 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_5075.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_5006.setter_insertKey (enumerator_5075.current (HERE).readProperty_mRoutineName (), enumerator_5075.current (HERE).readProperty_mRequiredBank (), enumerator_5075.current (HERE).readProperty_mReturnedBank (), enumerator_5075.current (HERE).readProperty_mPreservesBank (), enumerator_5075.current (HERE).readProperty_mIsNoReturn (), enumerator_5075.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 95)) ;
    }
    enumerator_5075.gotoNextObject () ;
  }
  GGS_stringset var_unusedDeclarationUnicity_5349 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_5415 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_5415.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_declaredRoutineMap_5006.getter_contains (enumerator_5415.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 107)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_5415.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_5415.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)).add_operation (GGS_string ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)), fixItArray5  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_unusedDeclarationUnicity_5349.getter_contains (enumerator_5415.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 109)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticWarning (enumerator_5415.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_5415.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)).add_operation (GGS_string ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)), fixItArray7  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = var_usedRoutineSet_4725.getter_contains (enumerator_5415.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 111)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticWarning (enumerator_5415.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_5415.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)).add_operation (GGS_string ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)), fixItArray9  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_5349.plusPlusAssignOperation (enumerator_5415.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 114)) ;
    enumerator_5415.gotoNextObject () ;
  }
  UpEnumerator_declaredRoutineMap enumerator_5880 (var_declaredRoutineMap_5006) ;
  while (enumerator_5880.hasCurrentObject ()) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_usedRoutineSet_4725.getter_contains (enumerator_5880.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_and (var_unusedDeclarationUnicity_5349.getter_contains (enumerator_5880.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 117)) COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticWarning (enumerator_5880.current (HERE).readProperty_lkey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_5880.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)).add_operation (GGS_string ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)), fixItArray11  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)) ;
      }
    }
    enumerator_5880.gotoNextObject () ;
  }
  GGS_stringset var_inlinedRoutineSet_6153 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_6213 (constinArgument_inPiccoloModel.readProperty_mInlinedRoutineList ()) ;
  while (enumerator_6213.hasCurrentObject ()) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_declaredRoutineMap_5006.getter_contains (enumerator_6213.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 124)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_6213.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_6213.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)).add_operation (GGS_string ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)), fixItArray13  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = var_usedRoutineSet_4725.getter_contains (enumerator_6213.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 126)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 126)).boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticWarning (enumerator_6213.current (HERE).readProperty_location (), GGS_string ("useless declaration, the '").add_operation (enumerator_6213.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)).add_operation (GGS_string ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)), fixItArray15  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)) ;
        }
      }
      if (GalgasBool::boolFalse == test_14) {
        var_inlinedRoutineSet_6153.plusPlusAssignOperation (enumerator_6213.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 129)) ;
      }
    }
    enumerator_6213.gotoNextObject () ;
  }
  GGS__5B_pic_31__38_InterruptDefinition_5D_ var_interruptDefinitionList_6572 = constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList () ;
  GGS__5B_pic_31__38_RoutineDefinition_5D_ var_routineDefinitionList_6670 = constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList () ;
  {
  routine_pic_31__38_PerformRoutineInline_3F__3F__26__26_ (var_inlinedRoutineSet_6153, var_declaredRoutineMap_5006, var_interruptDefinitionList_6572, var_routineDefinitionList_6670, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 134)) ;
  }
  UpEnumerator__5B_checkpic_5D_ enumerator_6963 (constinArgument_inPiccoloModel.readProperty_mCheckpicList ()) ;
  while (enumerator_6963.hasCurrentObject ()) {
    GGS_bool var_found_6994 = GGS_bool (false) ;
    UpEnumerator__5B_lstring_5D_ enumerator_7023 (enumerator_6963.current (HERE).readProperty_mValueList ()) ;
    bool bool_16 = var_found_6994.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 143)).isValidAndTrue () ;
    if (enumerator_7023.hasCurrentObject () && bool_16) {
      while (enumerator_7023.hasCurrentObject () && bool_16) {
        var_found_6994 = GGS_bool (ComparisonKind::equal, enumerator_7023.current (HERE).readProperty_string ().objectCompare (var_piccoloDeviceName_1705)) ;
        enumerator_7023.gotoNextObject () ;
        if (enumerator_7023.hasCurrentObject ()) {
          bool_16 = var_found_6994.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 143)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = var_found_6994.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 146)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        GenericArray <FixItDescription> fixItArray18 ;
        inCompiler->emitSemanticError (enumerator_6963.current (HERE).readProperty_mErrorLocation (), GGS_string ("this code is not available for '").add_operation (var_piccoloDeviceName_1705, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)), fixItArray18  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)) ;
      }
    }
    enumerator_6963.gotoNextObject () ;
  }
  GGS_bool var_hasHighInterrupt_7292 = GGS_bool (false) ;
  GGS_bool var_highInterruptIsFast_7329 = GGS_bool (false) ;
  GGS_bool var_hasLowInterrupt_7369 = GGS_bool (false) ;
  GGS_bool var_lowInterruptIsFast_7405 = GGS_bool (false) ;
  UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_7443 (var_interruptDefinitionList_6572) ;
  while (enumerator_7443.hasCurrentObject ()) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("pic18_semantics.galgas4", 156)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GenericArray <FixItDescription> fixItArray20 ;
        inCompiler->emitSemanticError (enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_string ("interrupt routine is not allowed for a bootloader user program"), fixItArray20  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 157)) ;
      }
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_bool (ComparisonKind::equal, enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_string ("high"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        var_highInterruptIsFast_7329 = enumerator_7443.current (HERE).readProperty_mFastReturn () ;
        GalgasBool test_22 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_22) {
          test_22 = var_hasHighInterrupt_7292.boolEnum () ;
          if (GalgasBool::boolTrue == test_22) {
            GenericArray <FixItDescription> fixItArray23 ;
            inCompiler->emitSemanticError (enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_string ("Only one 'high' interrupt routine is allowed"), fixItArray23  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 162)) ;
          }
        }
        var_hasHighInterrupt_7292 = GGS_bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      GalgasBool test_24 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_24) {
        test_24 = GGS_bool (ComparisonKind::equal, enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_string ("low"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_24) {
          var_lowInterruptIsFast_7405 = enumerator_7443.current (HERE).readProperty_mFastReturn () ;
          GalgasBool test_25 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_25) {
            test_25 = var_hasLowInterrupt_7369.boolEnum () ;
            if (GalgasBool::boolTrue == test_25) {
              GenericArray <FixItDescription> fixItArray26 ;
              inCompiler->emitSemanticError (enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_string ("Only one 'low' interrupt routine is allowed"), fixItArray26  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 168)) ;
            }
          }
          var_hasLowInterrupt_7369 = GGS_bool (true) ;
        }
      }
      if (GalgasBool::boolFalse == test_24) {
        GenericArray <FixItDescription> fixItArray27 ;
        inCompiler->emitSemanticError (enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_string ("An interrupt routine should be named 'low' or 'high'"), fixItArray27  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 172)) ;
      }
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = var_highInterruptIsFast_7329.operator_and (var_lowInterruptIsFast_7405 COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 174)).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
        GenericArray <FixItDescription> fixItArray29 ;
        inCompiler->emitSemanticError (enumerator_7443.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_string ("either low interrupt or high interrupt can be \"fast\", not both"), fixItArray29  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 175)) ;
      }
    }
    enumerator_7443.gotoNextObject () ;
  }
  GGS_actualConfigurationMap var_actualConfigurationMap_8464 ;
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    test_30 = GGS_bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("pic18_semantics.galgas4", 180)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
      UpEnumerator__5B_configDefinition_5D_ enumerator_8582 (constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList ()) ;
      while (enumerator_8582.hasCurrentObject ()) {
        GenericArray <FixItDescription> fixItArray31 ;
        inCompiler->emitSemanticError (enumerator_8582.current (HERE).readProperty_mDefinitionLocation (), GGS_string ("configuration is not allowed for a bootloader user program"), fixItArray31  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 182)) ;
        enumerator_8582.gotoNextObject () ;
      }
      var_actualConfigurationMap_8464 = GGS_actualConfigurationMap::init (inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_30) {
    {
    routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_996.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_898, var_actualConfigurationMap_8464, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 186)) ;
    }
  }
  GGS_u_33__32_ var_RAMsize_9012 = GGS_u_33__32_ (uint32_t (0U)) ;
  UpEnumerator_ramBankTable enumerator_9035 (var_ramBank_1068) ;
  while (enumerator_9035.hasCurrentObject ()) {
    GalgasBool test_32 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_32) {
      test_32 = GGS_bool (ComparisonKind::greaterThan, enumerator_9035.current (HERE).readProperty_mLastAddressPlusOne ().objectCompare (var_RAMsize_9012)).boolEnum () ;
      if (GalgasBool::boolTrue == test_32) {
        var_RAMsize_9012 = enumerator_9035.current (HERE).readProperty_mLastAddressPlusOne () ;
      }
    }
    enumerator_9035.gotoNextObject () ;
  }
  GGS_constantMap var_constantMap_9215 = GGS_constantMap::init (inCompiler COMMA_HERE) ;
  {
  var_constantMap_9215.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("ROM_SIZE"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 203)), inCompiler COMMA_HERE), var_piccoloDeviceModel_996.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 203)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 203)) ;
  }
  {
  var_constantMap_9215.setter_insertKey (GGS_lstring::init_21__21_ (GGS_string ("RAM_SIZE"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 204)), inCompiler COMMA_HERE), var_RAMsize_9012.getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 204)) ;
  }
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    test_33 = GGS_bool (ComparisonKind::notEqual, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_regularProgram (SOURCE_FILE ("pic18_semantics.galgas4", 206)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
      GGS_lstring var_bootloaderSizeString_9587 = GGS_lstring::init_21__21_ (GGS_string ("BOOTLOADER_RESERVED_SIZE"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 207)), inCompiler COMMA_HERE) ;
      {
      var_constantMap_9215.setter_insertKey (var_bootloaderSizeString_9587, var_bootloaderReservedROMsize_1530.readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 208)) ;
      }
    }
  }
  GGS_stringset var_usedRegisters_9792 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_constantDefinition_5D_ enumerator_9848 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_9848.hasCurrentObject ()) {
    GGS_s_36__34_ var_result_9957 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_9848.current (HERE).readProperty_mExpression ().ptr (), var_piccoloDeviceModel_996.readProperty_mRegisterTable (), var_constantMap_9215, var_result_9957, var_usedRegisters_9792, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 213)) ;
    GalgasBool test_34 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_34) {
      test_34 = var_piccoloDeviceModel_996.readProperty_mRegisterTable ().getter_contains (enumerator_9848.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 214)).boolEnum () ;
      if (GalgasBool::boolTrue == test_34) {
        GenericArray <FixItDescription> fixItArray35 ;
        inCompiler->emitSemanticError (enumerator_9848.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_string ("'").add_operation (enumerator_9848.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)).add_operation (GGS_string ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)), fixItArray35  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)) ;
      }
    }
    if (GalgasBool::boolFalse == test_34) {
      {
      var_constantMap_9215.setter_insertKey (enumerator_9848.current (HERE).readProperty_mConstantName (), var_result_9957, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 217)) ;
      }
    }
    enumerator_9848.gotoNextObject () ;
  }
  GGS_declaredByteMap var_declaredByteMap_10557 ;
  {
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_string ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_9215, var_usedRegisters_9792, var_ramBank_1068, var_piccoloDeviceModel_996.readProperty_mRegisterTable (), var_listFileContents_898, var_registerTable_1677, var_declaredByteMap_10557, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 221)) ;
  }
  GalgasBool test_36 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_36) {
    test_36 = GGS_bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_bootloaderProgram (SOURCE_FILE ("pic18_semantics.galgas4", 233)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_36) {
      UpEnumerator_ramBankTable enumerator_10783 (var_ramBank_1068) ;
      while (enumerator_10783.hasCurrentObject ()) {
        GalgasBool test_37 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_37) {
          test_37 = var_bootloaderReservedRAMmap_1108.getter_contains (enumerator_10783.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 235)).boolEnum () ;
          if (GalgasBool::boolTrue == test_37) {
            GGS_lu_33__32_ var_bootloaderReservedSize_10876 ;
            var_bootloaderReservedRAMmap_1108.method_searchKey (enumerator_10783.current (HERE).readProperty_lkey (), var_bootloaderReservedSize_10876, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 237)) ;
            GalgasBool test_38 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_38) {
              test_38 = GGS_bool (ComparisonKind::greaterThan, enumerator_10783.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10783.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 238)).objectCompare (var_bootloaderReservedSize_10876.readProperty_u_33__32_ ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_38) {
                GenericArray <FixItDescription> fixItArray39 ;
                inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)), GGS_string ("for '").add_operation (enumerator_10783.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (GGS_string ("' RAM bank, the bootloader implementation declares "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (enumerator_10783.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10783.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 240)).getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 240)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (GGS_string (" byte(s), althought the bootloader specification reserves "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 240)).add_operation (var_bootloaderReservedSize_10876.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 241)).add_operation (GGS_string (" byte(s)"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 242)), fixItArray39  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_37) {
          GalgasBool test_40 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_40) {
            test_40 = GGS_bool (ComparisonKind::greaterThan, enumerator_10783.current (HERE).readProperty_mFirstFreeAddress ().objectCompare (enumerator_10783.current (HERE).readProperty_mFirstAddress ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_40) {
              GenericArray <FixItDescription> fixItArray41 ;
              inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)), GGS_string ("for '").add_operation (enumerator_10783.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (GGS_string ("' RAM bank, the bootloader implementation declares "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (enumerator_10783.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10783.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 247)).getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (GGS_string (" byte(s), althought the bootloader specification reserves no space"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 247)), fixItArray41  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)) ;
            }
          }
        }
        enumerator_10783.gotoNextObject () ;
      }
    }
  }
  {
  routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (constinArgument_inSourceFileName, var_piccoloDeviceModel_996.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 255)), var_macroMap_4496, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204, var_userRoutineDeclarationListForBootloaderImplementation_1292, var_bootloaderReservedROMsize_1530, var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374, var_userRoutineDeclarationListForUserProgramImplementation_1463, var_accessBankSplitOffset_1026, var_registerTable_1677, var_declaredByteMap_10557, var_routineDefinitionList_6670, constinArgument_inPiccoloModel.readProperty_mProgramKind (), var_constantMap_9215, var_usedRegisters_9792, constinArgument_inPiccoloModel.readProperty_mDataList (), var_interruptDefinitionList_6572, constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList (), var_ramBank_1068, var_hasHighInterrupt_7292, var_hasLowInterrupt_7369, var_piccoloDeviceModel_996.readProperty_mDeviceName ().readProperty_string (), var_piccoloDeviceModel_996.readProperty_mRegisterTable (), var_actualConfigurationMap_8464, constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), var_listFileContents_898, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 253)) ;
  }
  GalgasBool test_42 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_42) {
    test_42 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("pic18_semantics.galgas4", 282)).boolEnum () ;
    if (GalgasBool::boolTrue == test_42) {
      var_listFileContents_898.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)), inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)) ;
      GGS_string var_listFile_12889 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("pic18_semantics.galgas4", 284)).add_operation (GGS_string (".list"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 284)) ;
      GGS_bool joker_13014 ; // Joker input parameter
      var_listFileContents_898.method_writeToFileWhenDifferentContents (var_listFile_12889, joker_13014, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 285)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_block.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_block::method_performInlining (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                   const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                   const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                   GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_BlockInstructionBlock_5D_ var_inlinedBlockList_1157 = GGS__5B_pic_31__38_BlockInstructionBlock_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_Instruction_5F_block temp_0 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_1196 (temp_0.readProperty_mBlockList ()) ;
  while (enumerator_1196.hasCurrentObject ()) {
    GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_1404 ;
    {
    routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (enumerator_1196.current (HERE).readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_1404, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 33)) ;
    }
    var_inlinedBlockList_1157.plusPlusAssignOperation (GGS_pic_31__38_BlockInstructionBlock::init_21__21__21__21_ (enumerator_1196.current (HERE).readProperty_mBlockName (), var_instructionList_1404, enumerator_1196.current (HERE).readProperty_mBlockTerminaisonForBlockInstruction (), enumerator_1196.current (HERE).readProperty_mEndOfBlock (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 40)) ;
    enumerator_1196.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_block temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_3 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_block::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mStartBlockName (), var_inlinedBlockList_1157, temp_3.readProperty_mEndOfBlockInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FOREVER.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FOREVER::method_performInlining (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                     const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                     const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                     GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_2251 ;
  {
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_0.readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_2251, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 63)) ;
  }
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_2 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_FOREVER::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_instructionList_2251, temp_2.readProperty_mEndOfInstructionList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 70)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_do_while.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_do_5F_while::method_performInlining (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                         const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                         const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                         GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_repeatedInstructionList_2930 ;
  {
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_0 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_0.readProperty_mRepeatedInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_repeatedInstructionList_2930, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 84)) ;
  }
  GGS__5B_pic_31__38_DoWhilePart_5D_ var_whilePartList_2964 = GGS__5B_pic_31__38_DoWhilePart_5D_::init (inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_1 = this ;
  UpEnumerator__5B_pic_31__38_DoWhilePart_5D_ enumerator_3019 (temp_1.readProperty_mWhilePartList ()) ;
  while (enumerator_3019.hasCurrentObject ()) {
    GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_3231 ;
    {
    routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (enumerator_3019.current (HERE).readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_3231, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 93)) ;
    }
    var_whilePartList_2964.plusPlusAssignOperation (GGS_pic_31__38_DoWhilePart::init_21__21__21_ (enumerator_3019.current (HERE).readProperty_mCondition (), var_instructionList_3231, enumerator_3019.current (HERE).readProperty_mEndOfPartLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 100)) ;
    enumerator_3019.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_3 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_do_5F_while::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_repeatedInstructionList_2930, temp_3.readProperty_mEndOfRepeatedInstructionList (), var_whilePartList_2964, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 102)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_savebank.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_savebank::method_performInlining (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                      const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                      const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                      GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_4023 ;
  {
  const GGS_pic_31__38_Instruction_5F_savebank temp_0 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_0.readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_4023, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 117)) ;
  }
  const GGS_pic_31__38_Instruction_5F_savebank temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_savebank temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_savebank temp_3 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_savebank::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mRegister (), var_instructionList_4023, temp_3.readProperty_mEndOfSaveBankInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 124)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_structured_if.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_structured_5F_if::method_performInlining (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                              const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                              const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                              GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_thenInstructionList_4728 ;
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_0 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_0.readProperty_mThenInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_thenInstructionList_4728, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 139)) ;
  }
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_elseInstructionList_4941 ;
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_1 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_1.readProperty_mElseInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_elseInstructionList_4941, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 146)) ;
  }
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_3 = this ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_4 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_structured_5F_if::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mIfCondition (), var_thenInstructionList_4728, var_elseInstructionList_4941, temp_4.readProperty_mEndOfElsePartLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 153)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JSR.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JSR::method_performInlining (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                 const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                 const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                 GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool var_inlineDone_5577 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_JSR temp_1 = this ;
    const GGS_pic_31__38_Instruction_5F_JSR temp_2 = this ;
    const GGS_pic_31__38_Instruction_5F_JSR temp_3 = this ;
    test_0 = constinArgument_inDeclaredRoutineMap.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 170)).operator_and (constinArgument_inInlinedRoutineSet.getter_contains (temp_2.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 171)) COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 170)).operator_and (constinArgument_inCurrentlyInlinedRoutineSet.getter_contains (temp_3.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 172)).operator_not (SOURCE_FILE ("pic18_routine_inlining.galgas4", 172)) COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 171)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_lu_33__32_ var_requiredBank_5868 ;
      GGS_bool var_isNoReturn_5966 ;
      GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_6016 ;
      const GGS_pic_31__38_Instruction_5F_JSR temp_4 = this ;
      GGS_lu_33__32_ joker_5888 ; // Joker input parameter
      GGS_bool joker_5921 ; // Joker input parameter
      constinArgument_inDeclaredRoutineMap.method_searchKey (temp_4.readProperty_mTargetLabel (), var_requiredBank_5868, joker_5888, joker_5921, var_isNoReturn_5966, var_instructionList_6016, inCompiler COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 173)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_isNoReturn_5966.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_Instruction_5F_JSR temp_6 = this ;
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_6.readProperty_mTargetLabel ().readProperty_location (), GGS_string ("a \"noreturn\" routine cannot be inlined"), fixItArray7  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 182)) ;
          var_inlineDone_5577.drop () ; // Release error dropped variable
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = GGS_bool (ComparisonKind::notEqual, var_requiredBank_5868.readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("pic18_routine_inlining.galgas4", 184)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            const GGS_pic_31__38_Instruction_5F_JSR temp_9 = this ;
            ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_checkbank::init_21__21_ (temp_9.readProperty_mInstructionLocation (), var_requiredBank_5868.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 185)) ;
          }
        }
        GGS_stringset var_currentlyInlinedRoutineSet_6340 = constinArgument_inCurrentlyInlinedRoutineSet ;
        const GGS_pic_31__38_Instruction_5F_JSR temp_10 = this ;
        var_currentlyInlinedRoutineSet_6340.plusPlusAssignOperation (temp_10.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 188)) ;
        UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ enumerator_6475 (var_instructionList_6016) ;
        while (enumerator_6475.hasCurrentObject ()) {
          callExtensionMethod_performInlining ((cPtr_pic_31__38_PiccoloInstruction *) enumerator_6475.current (HERE).ptr (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, var_currentlyInlinedRoutineSet_6340, ioArgument_ioInstructionList, inCompiler COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 190)) ;
          enumerator_6475.gotoNextObject () ;
        }
        var_inlineDone_5577 = GGS_bool (true) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_inlineDone_5577 = GGS_bool (false) ;
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = var_inlineDone_5577.operator_not (SOURCE_FILE ("pic18_routine_inlining.galgas4", 202)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_pic_31__38_Instruction_5F_JSR temp_12 = this ;
      ioArgument_ioInstructionList.plusPlusAssignOperation (temp_12  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 203)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine performInlineFromInstructionList????!
//--------------------------------------------------------------------------------------------------

void routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument_inInstructionList,
                                                                   const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                                   const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                   const GGS_stringset constinArgument_inCurrentlyInlinedRoutineSet,
                                                                   GGS__5B_pic_31__38_PiccoloInstruction_5D_ & outArgument_outInstructionList,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionList.drop () ; // Release 'out' argument
  outArgument_outInstructionList = GGS__5B_pic_31__38_PiccoloInstruction_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ enumerator_7227 (constinArgument_inInstructionList) ;
  while (enumerator_7227.hasCurrentObject ()) {
    callExtensionMethod_performInlining ((cPtr_pic_31__38_PiccoloInstruction *) enumerator_7227.current (HERE).ptr (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, outArgument_outInstructionList, inCompiler COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 217)) ;
    enumerator_7227.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18PerformRoutineInline??&&
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_PerformRoutineInline_3F__3F__26__26_ (const GGS_stringset constinArgument_inInlinedRoutineSet,
                                                              const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                              GGS__5B_pic_31__38_InterruptDefinition_5D_ & ioArgument_ioInterruptDefinitionList,
                                                              GGS__5B_pic_31__38_RoutineDefinition_5D_ & ioArgument_ioRoutineDefinitionList,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_InterruptDefinition_5D_ var_interruptDefinitionList_7749 = GGS__5B_pic_31__38_InterruptDefinition_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_7818 (ioArgument_ioInterruptDefinitionList) ;
  while (enumerator_7818.hasCurrentObject ()) {
    GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_8016 ;
    {
    GGS_stringset temp_0 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 241)) ;
    routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (enumerator_7818.current (HERE).readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, temp_0, var_instructionList_8016, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 237)) ;
    }
    var_interruptDefinitionList_7749.plusPlusAssignOperation (GGS_pic_31__38_InterruptDefinition::init_21__21__21__21_ (enumerator_7818.current (HERE).readProperty_mInterruptName (), enumerator_7818.current (HERE).readProperty_mFastReturn (), var_instructionList_8016, enumerator_7818.current (HERE).readProperty_mEndOfInterruptLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 244)) ;
    enumerator_7818.gotoNextObject () ;
  }
  ioArgument_ioInterruptDefinitionList = var_interruptDefinitionList_7749 ;
  GGS__5B_pic_31__38_RoutineDefinition_5D_ var_routineDefinitionList_8271 = GGS__5B_pic_31__38_RoutineDefinition_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_8335 (ioArgument_ioRoutineDefinitionList) ;
  while (enumerator_8335.hasCurrentObject ()) {
    GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_8530 ;
    {
    GGS_stringset temp_1 = GGS_stringset::init (inCompiler COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 259)) ;
    routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (enumerator_8335.current (HERE).readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, temp_1, var_instructionList_8530, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 255)) ;
    }
    var_routineDefinitionList_8271.plusPlusAssignOperation (GGS_pic_31__38_RoutineDefinition::init_21__21__21__21__21__21__21_ (enumerator_8335.current (HERE).readProperty_mRoutineName (), enumerator_8335.current (HERE).readProperty_mRequiredBank (), enumerator_8335.current (HERE).readProperty_mReturnedBank (), enumerator_8335.current (HERE).readProperty_mPreservesBank (), enumerator_8335.current (HERE).readProperty_mIsNoReturn (), var_instructionList_8530, enumerator_8335.current (HERE).readProperty_mEndOfRoutineLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 262)) ;
    enumerator_8335.gotoNextObject () ;
  }
  ioArgument_ioRoutineDefinitionList = var_routineDefinitionList_8271 ;
}


//--------------------------------------------------------------------------------------------------
//   Routine parseDeviceDefinition?!
//--------------------------------------------------------------------------------------------------

void routine_parseDeviceDefinition_3F__21_ (const GGS_lstring constinArgument_inDeviceName,
                                            GGS_piccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  GGS_filewrapper var_fw_337 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_embedded_devices.galgas4", 14)) ;
  GGS_string var_deviceFullName_385 = constinArgument_inDeviceName.readProperty_string ().add_operation (GGS_string (".piccoloDevice"), inCompiler COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 15)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_fw_337.getter_fileExistsAtPath (var_deviceFullName_385, inCompiler COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 16)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_string var_definitionString_504 = var_fw_337.getter_textFileContentsAtPath (var_deviceFullName_385, inCompiler COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 17)) ;
      outArgument_outPiccoloDeviceModel.drop () ;
      cGrammar_piccoloDevice_5F_grammar::_performSourceStringParsing_ (inCompiler, var_definitionString_504, var_deviceFullName_385, outArgument_outPiccoloDeviceModel  COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 18)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GenericArray <FixItDescription> fixItArray1 ;
    inCompiler->emitSemanticError (constinArgument_inDeviceName.readProperty_location (), GGS_string ("The '").add_operation (constinArgument_inDeviceName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 22)).add_operation (GGS_string ("' definition file is not defined"), inCompiler COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 22)), fixItArray1  COMMA_SOURCE_FILE ("piccolo_embedded_devices.galgas4", 20)) ;
    outArgument_outPiccoloDeviceModel.drop () ; // Release error dropped variable
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @byteDeclarationInRam.handleDeclaration
//--------------------------------------------------------------------------------------------------

void cPtr_byteDeclarationInRam::method_handleDeclaration (const GGS_constantMap constinArgument_inConstantMap,
                                                          GGS_stringset & ioArgument_ioUsedRegisters,
                                                          GGS_ramBankTable & ioArgument_ioRamBank,
                                                          GGS_registerTable & ioArgument_ioRegisterTable,
                                                          const GGS_lstring constinArgument_inCurrentRamBank,
                                                          GGS_declaredByteMap & ioArgument_ioDeclaredByteMap,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_lastAddressPlusOne_674 ;
  GGS_u_33__32_ var_firstFreeAddress_704 ;
  GGS__5B_u_33__32__5D_ var_mirrorOffsetList_734 ;
  GGS_u_33__32_ joker_792 ; // Joker input parameter
  ioArgument_ioRamBank.method_searchKey (constinArgument_inCurrentRamBank, joker_792, var_firstFreeAddress_704, var_lastAddressPlusOne_674, var_mirrorOffsetList_734, inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 18)) ;
  GGS_s_36__34_ var_size_926 ;
  const GGS_byteDeclarationInRam temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mSizeExpression ().ptr (), ioArgument_ioRegisterTable, constinArgument_inConstantMap, var_size_926, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 19)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::lowerOrEqual, var_size_926.objectCompare (GGS_s_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_byteDeclarationInRam temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mName ().readProperty_location (), GGS_string ("size expression should be > 0"), fixItArray3  COMMA_SOURCE_FILE ("ram_sections.galgas4", 21)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_bool (ComparisonKind::greaterThan, var_size_926.objectCompare (GGS_s_36__34_ (int64_t (4096LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_byteDeclarationInRam temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mName ().readProperty_location (), GGS_string ("size expression should be < 4096"), fixItArray6  COMMA_SOURCE_FILE ("ram_sections.galgas4", 23)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GGS__5B_u_33__32__5D_ temp_7 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 25)) ;
      temp_7.plusPlusAssignOperation (var_firstFreeAddress_704  COMMA_SOURCE_FILE ("ram_sections.galgas4", 25)) ;
      GGS__5B_u_33__32__5D_ var_addressList_1129 = temp_7 ;
      UpEnumerator__5B_u_33__32__5D_ enumerator_1176 (var_mirrorOffsetList_734) ;
      while (enumerator_1176.hasCurrentObject ()) {
        var_addressList_1129.plusPlusAssignOperation (var_firstFreeAddress_704.add_operation (enumerator_1176.current (HERE), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 27))  COMMA_SOURCE_FILE ("ram_sections.galgas4", 27)) ;
        enumerator_1176.gotoNextObject () ;
      }
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_byteDeclarationInRam temp_9 = this ;
        test_8 = ioArgument_ioDeclaredByteMap.getter_contains (temp_9.readProperty_mName ().readProperty_string () COMMA_SOURCE_FILE ("ram_sections.galgas4", 29)).operator_not (SOURCE_FILE ("ram_sections.galgas4", 29)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          {
          const GGS_byteDeclarationInRam temp_10 = this ;
          ioArgument_ioDeclaredByteMap.setter_insertKey (temp_10.readProperty_mName (), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 30)) ;
          }
        }
      }
      {
      const GGS_byteDeclarationInRam temp_11 = this ;
      const GGS_byteDeclarationInRam temp_12 = this ;
      const GGS_byteDeclarationInRam temp_13 = this ;
      const GGS_byteDeclarationInRam temp_14 = this ;
      ioArgument_ioRegisterTable.setter_insertKey (temp_11.readProperty_mName (), var_addressList_1129, var_size_926.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 35)), temp_12.readProperty_mBitSliceTable (), temp_13.readProperty_mBitDefinitionString (), temp_14.readProperty_mProtection (), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 32)) ;
      }
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        const GGS_byteDeclarationInRam temp_16 = this ;
        test_15 = constinArgument_inConstantMap.getter_contains (temp_16.readProperty_mName ().readProperty_string () COMMA_SOURCE_FILE ("ram_sections.galgas4", 40)).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_byteDeclarationInRam temp_17 = this ;
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (temp_17.readProperty_mName ().readProperty_location (), GGS_string ("this symbol is already declared as a constant"), fixItArray18  COMMA_SOURCE_FILE ("ram_sections.galgas4", 41)) ;
        }
      }
      var_firstFreeAddress_704 = var_firstFreeAddress_704.add_operation (var_size_926.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 43)) ;
      {
      ioArgument_ioRamBank.setter_setMFirstFreeAddressForKey (var_firstFreeAddress_704, constinArgument_inCurrentRamBank.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 44)) ;
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = GGS_bool (ComparisonKind::greaterThan, var_firstFreeAddress_704.objectCompare (var_lastAddressPlusOne_674)).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          const GGS_byteDeclarationInRam temp_20 = this ;
          const GGS_byteDeclarationInRam temp_21 = this ;
          GenericArray <FixItDescription> fixItArray22 ;
          inCompiler->emitSemanticError (temp_20.readProperty_mName ().readProperty_location (), GGS_string ("overflow in '").add_operation (constinArgument_inCurrentRamBank.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 46)).add_operation (GGS_string ("' ram bank for '"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 46)).add_operation (temp_21.readProperty_mName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 46)).add_operation (GGS_string ("' declaration"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 46)), fixItArray22  COMMA_SOURCE_FILE ("ram_sections.galgas4", 46)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine analyze_ram_sections???&&?&&!
//--------------------------------------------------------------------------------------------------

void routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (const GGS_string constinArgument_inListingTitle,
                                                                             const GGS__5B_ramDefinition_5D_ constinArgument_inRamDefinitionList,
                                                                             const GGS_constantMap constinArgument_inConstantMap,
                                                                             GGS_stringset & ioArgument_ioUsedRegisters,
                                                                             GGS_ramBankTable & ioArgument_ioRamBankTable,
                                                                             const GGS_registerTable constinArgument_inSpecialRegisterTable,
                                                                             GGS_string & ioArgument_ioListFileContents,
                                                                             GGS_registerTable & ioArgument_ioAllRegisters,
                                                                             GGS_declaredByteMap & outArgument_outDeclaredByteMap,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outDeclaredByteMap.drop () ; // Release 'out' argument
  outArgument_outDeclaredByteMap = GGS_declaredByteMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ramDefinition_5D_ enumerator_2980 (constinArgument_inRamDefinitionList) ;
  while (enumerator_2980.hasCurrentObject ()) {
    UpEnumerator__5B_declarationInRam_5D_ enumerator_3018 (enumerator_2980.current (HERE).readProperty_mDeclaration ()) ;
    while (enumerator_3018.hasCurrentObject ()) {
      callExtensionMethod_handleDeclaration ((cPtr_declarationInRam *) enumerator_3018.current (HERE).ptr (), constinArgument_inConstantMap, ioArgument_ioUsedRegisters, ioArgument_ioRamBankTable, ioArgument_ioAllRegisters, enumerator_2980.current (HERE).readProperty_mBankName (), outArgument_outDeclaredByteMap, inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 69)) ;
      enumerator_3018.gotoNextObject () ;
    }
    enumerator_2980.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("ram_sections.galgas4", 79)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ram_sections.galgas4", 80)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 80)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (constinArgument_inListingTitle.getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ram_sections.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 81)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 81)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ram_sections.galgas4", 82)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 82)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Variable").getter_leftPadding (GGS_u_33__32_ (uint32_t (40U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ram_sections.galgas4", 83)).add_operation (GGS_string (" Address\n"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 83)) ;
      UpEnumerator_registerTable enumerator_3589 (ioArgument_ioAllRegisters) ;
      while (enumerator_3589.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = constinArgument_inSpecialRegisterTable.getter_contains (enumerator_3589.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ram_sections.galgas4", 85)).operator_not (SOURCE_FILE ("ram_sections.galgas4", 85)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            ioArgument_ioListFileContents.plusAssignOperation(enumerator_3589.current (HERE).readProperty_lkey ().readProperty_string ().getter_leftPadding (GGS_u_33__32_ (uint32_t (40U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ram_sections.galgas4", 86)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 86)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 86)) ;
            UpEnumerator__5B_u_33__32__5D_ enumerator_3767 (enumerator_3589.current (HERE).readProperty_mRegisterAddressList ()) ;
            while (enumerator_3767.hasCurrentObject ()) {
              ioArgument_ioListFileContents.plusAssignOperation(enumerator_3767.current (HERE).getter_hexString (SOURCE_FILE ("ram_sections.galgas4", 88)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 88)) ;
              enumerator_3767.gotoNextObject () ;
              if (enumerator_3767.hasCurrentObject ()) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 89)) ;
              }
            }
            ioArgument_ioListFileContents.plusAssignOperation(enumerator_3589.current (HERE).readProperty_mBitDefinitionString ().add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ram_sections.galgas4", 91)), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 91)) ;
          }
        }
        enumerator_3589.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ram_sections.galgas4", 94)) ;
    }
  }
}


#include "project_header.h"
#include "F_mainForLIBPM.h"
#include "analyzeCommandLineOptions.h"
#include "execution-mode.h"
#include "filewrapper-utilities.h"
#include "LexiqueIntrospection.h"
#include "F_DisplayException.h"

//--------------------------------------------------------------------------------------------------
//                      print_tool_help_message                                                  
//--------------------------------------------------------------------------------------------------

static void print_tool_help_message (void) {
  gCout.appendCString ("Compiled with GALGAS revision NUMERO_REVISION_GALGAS\n") ;
}

//--------------------------------------------------------------------------------------------------

static const char * kSourceFileExtensions [] = {
  "piccolo",
  nullptr
} ;    

//--------------------------------------------------------------------------------------------------

static const char * kSourceFileHelpMessages [] = {
  "a source text file with the .piccolo extension",
  nullptr
} ;    

//--------------------------------------------------------------------------------------------------

const char * projectVersionString (void) {
  return "3.1.10" ;
}

//--------------------------------------------------------------------------------------------------
//   Routine before
//--------------------------------------------------------------------------------------------------

static void routine_before (Compiler * inCompiler
                            COMMA_UNUSED_LOCATION_ARGS) {
  {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_buildOptionValue::class_func_outputDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 5)).operator_or (GGS_buildOptionValue::class_func_outputPic_31__38_DeviceList (SOURCE_FILE ("piccolo_program.galgas4", 6)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 5)).operator_or (GGS_buildOptionValue::class_func_outputBaselineDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 7)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 6)).operator_or (GGS_buildOptionValue::class_func_outputMidrangeDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 8)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 7)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS__5B_string_5D_ var_allDevices_342 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_program.galgas4", 10)).getter_allTextFilePaths (SOURCE_FILE ("piccolo_program.galgas4", 10)) ;
        GGS__5B_string_5D_ var_pic_31__38__5F_devices_409 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
        GGS__5B_string_5D_ var_midrange_5F_devices_446 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
        GGS__5B_string_5D_ var_baseline_5F_devices_486 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_string_5D_ enumerator_550 (var_allDevices_342) ;
        while (enumerator_550.hasCurrentObject ()) {
          GGS_string var_name_582 = enumerator_550.current (HERE).getter_lastPathComponent (SOURCE_FILE ("piccolo_program.galgas4", 16)).getter_deletingPathExtension (SOURCE_FILE ("piccolo_program.galgas4", 16)) ;
          GGS_piccoloDeviceModel var_piccoloDeviceModel_710 ;
          {
          routine_parseDeviceDefinition_3F__21_ (GGS_lstring::init_21__21_ (var_name_582, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 17)), inCompiler COMMA_HERE), var_piccoloDeviceModel_710, inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 17)) ;
          }
          switch (var_piccoloDeviceModel_710.readProperty_mProcessorType ().enumValue ()) {
          case GGS_processorType::Enumeration::invalid:
            break ;
          case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
          case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
            {
              var_pic_31__38__5F_devices_409.plusPlusAssignOperation (var_name_582  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 20)) ;
            }
            break ;
          case GGS_processorType::Enumeration::enum_midrange:
            {
              var_midrange_5F_devices_446.plusPlusAssignOperation (var_name_582  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 22)) ;
            }
            break ;
          case GGS_processorType::Enumeration::enum_baseline:
            {
              var_baseline_5F_devices_486.plusPlusAssignOperation (var_name_582  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 24)) ;
            }
            break ;
          }
          enumerator_550.gotoNextObject () ;
        }
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_buildOptionValue::class_func_outputDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 28)).operator_or (GGS_buildOptionValue::class_func_outputBaselineDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 28)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 28)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_print_3F_ (var_baseline_5F_devices_486.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 29)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 29)).add_operation (GGS_string (" baseline devices supported by Piccolo "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 29)).add_operation (GGS_application::class_func_projectVersionString (SOURCE_FILE ("piccolo_program.galgas4", 29)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 29)).add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 29)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 29)) ;
            }
            GGS_u_33__32_ var_idx_1245 = GGS_u_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_string_5D_ enumerator_1268 (var_baseline_5F_devices_486) ;
            while (enumerator_1268.hasCurrentObject ()) {
              {
              routine_print_3F_ (enumerator_1268.current (HERE).getter_rightPadding (GGS_u_33__32_ (uint32_t (15U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 32)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 32)) ;
              }
              var_idx_1245.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 33)) ;
              GalgasBool test_2 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_2) {
                test_2 = GGS_bool (ComparisonKind::equal, var_idx_1245.objectCompare (GGS_u_33__32_ (uint32_t (5U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_2) {
                  var_idx_1245 = GGS_u_33__32_ (uint32_t (0U)) ;
                  {
                  routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 36)) ;
                  }
                }
              }
              enumerator_1268.gotoNextObject () ;
            }
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              test_3 = GGS_bool (ComparisonKind::notEqual, var_idx_1245.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_3) {
                {
                routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 40)) ;
                }
              }
            }
          }
        }
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_buildOptionValue::class_func_outputDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 44)).operator_or (GGS_buildOptionValue::class_func_outputMidrangeDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 44)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 44)).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            {
            routine_print_3F_ (var_midrange_5F_devices_446.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 45)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 45)).add_operation (GGS_string (" mid-range devices supported by Piccolo "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 45)).add_operation (GGS_application::class_func_projectVersionString (SOURCE_FILE ("piccolo_program.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 45)).add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 45)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 45)) ;
            }
            GGS_u_33__32_ var_idx_1772 = GGS_u_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_string_5D_ enumerator_1795 (var_midrange_5F_devices_446) ;
            while (enumerator_1795.hasCurrentObject ()) {
              {
              routine_print_3F_ (enumerator_1795.current (HERE).getter_rightPadding (GGS_u_33__32_ (uint32_t (15U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 48)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 48)) ;
              }
              var_idx_1772.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 49)) ;
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = GGS_bool (ComparisonKind::equal, var_idx_1772.objectCompare (GGS_u_33__32_ (uint32_t (5U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  var_idx_1772 = GGS_u_33__32_ (uint32_t (0U)) ;
                  {
                  routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 52)) ;
                  }
                }
              }
              enumerator_1795.gotoNextObject () ;
            }
            GalgasBool test_6 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_6) {
              test_6 = GGS_bool (ComparisonKind::notEqual, var_idx_1772.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_6) {
                {
                routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 56)) ;
                }
              }
            }
          }
        }
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_buildOptionValue::class_func_outputDeviceList (SOURCE_FILE ("piccolo_program.galgas4", 60)).operator_or (GGS_buildOptionValue::class_func_outputPic_31__38_DeviceList (SOURCE_FILE ("piccolo_program.galgas4", 60)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 60)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            {
            routine_print_3F_ (var_pic_31__38__5F_devices_409.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 61)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 61)).add_operation (GGS_string (" pic18 devices supported by Piccolo "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 61)).add_operation (GGS_application::class_func_projectVersionString (SOURCE_FILE ("piccolo_program.galgas4", 61)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 61)).add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 61)) ;
            }
            GGS_u_33__32_ var_idx_2285 = GGS_u_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_string_5D_ enumerator_2308 (var_pic_31__38__5F_devices_409) ;
            while (enumerator_2308.hasCurrentObject ()) {
              {
              routine_print_3F_ (enumerator_2308.current (HERE).getter_rightPadding (GGS_u_33__32_ (uint32_t (15U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("piccolo_program.galgas4", 64)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 64)) ;
              }
              var_idx_2285.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 65)) ;
              GalgasBool test_8 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_8) {
                test_8 = GGS_bool (ComparisonKind::equal, var_idx_2285.objectCompare (GGS_u_33__32_ (uint32_t (5U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_8) {
                  var_idx_2285 = GGS_u_33__32_ (uint32_t (0U)) ;
                  {
                  routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 68)) ;
                  }
                }
              }
              enumerator_2308.gotoNextObject () ;
            }
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = GGS_bool (ComparisonKind::notEqual, var_idx_2285.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                {
                routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 72)) ;
                }
              }
            }
          }
        }
      }
    }
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_bool (ComparisonKind::greaterThan, GGS_buildOptionValue::class_func_exportDeviceFiles (SOURCE_FILE ("piccolo_program.galgas4", 78)).getter_count (SOURCE_FILE ("piccolo_program.galgas4", 78)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GGS_string var_dir_2701 = GGS_buildOptionValue::class_func_exportDeviceFiles (SOURCE_FILE ("piccolo_program.galgas4", 79)) ;
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = var_dir_2701.getter_directoryExists (SOURCE_FILE ("piccolo_program.galgas4", 80)).operator_not (SOURCE_FILE ("piccolo_program.galgas4", 80)).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            var_dir_2701.method_makeDirectory (inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 81)) ;
          }
        }
        GGS_filewrapper var_fw_2835 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_program.galgas4", 83)) ;
        GGS__5B_string_5D_ var_allDevices_2887 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_program.galgas4", 84)).getter_allTextFilePaths (SOURCE_FILE ("piccolo_program.galgas4", 84)) ;
        UpEnumerator__5B_string_5D_ enumerator_2959 (var_allDevices_2887) ;
        while (enumerator_2959.hasCurrentObject ()) {
          GGS_string var_definitionString_2991 = var_fw_2835.getter_textFileContentsAtPath (enumerator_2959.current (HERE), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 86)) ;
          var_definitionString_2991.method_writeToFile (var_dir_2701.add_operation (enumerator_2959.current (HERE), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 87)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 87)) ;
          enumerator_2959.gotoNextObject () ;
        }
        {
        routine_print_3F_ (var_allDevices_2887.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 89)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 89)).add_operation (GGS_string (" devices copied in '"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 89)).add_operation (var_dir_2701, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 89)).add_operation (GGS_string ("' directory\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 89)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 89)) ;
        }
      }
    }
    GGS_string var_deviceForMemoryDescription_3271 = GGS_buildOptionValue::class_func_memoryDescription (SOURCE_FILE ("piccolo_program.galgas4", 92)) ;
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_bool (ComparisonKind::greaterThan, var_deviceForMemoryDescription_3271.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 93)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GGS_string var_devicePath_3399 = GGS_string ("/").add_operation (var_deviceForMemoryDescription_3271, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 94)).add_operation (GGS_string (".piccoloDevice"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 94)) ;
        GalgasBool test_13 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_13) {
          test_13 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_program.galgas4", 95)).getter_fileExistsAtPath (var_devicePath_3399, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 95)).boolEnum () ;
          if (GalgasBool::boolTrue == test_13) {
            GGS_piccoloDeviceModel var_piccoloDeviceModel_3625 ;
            {
            routine_parseDeviceDefinition_3F__21_ (GGS_lstring::init_21__21_ (var_deviceForMemoryDescription_3271, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 96)), inCompiler COMMA_HERE), var_piccoloDeviceModel_3625, inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 96)) ;
            }
            GGS_u_33__32_ var_totalRam_3660 = GGS_u_33__32_ (uint32_t (0U)) ;
            UpEnumerator_ramBankTable enumerator_3707 (var_piccoloDeviceModel_3625.readProperty_mRamBankTable ()) ;
            while (enumerator_3707.hasCurrentObject ()) {
              var_totalRam_3660 = var_totalRam_3660.add_operation (enumerator_3707.current (HERE).readProperty_mLastAddressPlusOne (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 99)).subtract_operation (enumerator_3707.current (HERE).readProperty_mFirstFreeAddress (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 99)) ;
              enumerator_3707.gotoNextObject () ;
            }
            {
            routine_print_3F_ (var_deviceForMemoryDescription_3271.add_operation (GGS_string (" device:\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 101)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 101)) ;
            }
            {
            routine_print_3F_ (GGS_string ("  ").add_operation (var_piccoloDeviceModel_3625.readProperty_mRamBankTable ().getter_count (SOURCE_FILE ("piccolo_program.galgas4", 102)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 102)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 102)).add_operation (GGS_string (" RAM banks (total "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 102)).add_operation (var_totalRam_3660.getter_string (SOURCE_FILE ("piccolo_program.galgas4", 102)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 102)).add_operation (GGS_string (" bytes):\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 102)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 102)) ;
            }
            UpEnumerator_ramBankTable enumerator_4023 (var_piccoloDeviceModel_3625.readProperty_mRamBankTable ()) ;
            while (enumerator_4023.hasCurrentObject ()) {
              {
              routine_print_3F_ (GGS_string ("    bank \"").add_operation (enumerator_4023.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 104)).add_operation (GGS_string ("\" from "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 104)).add_operation (enumerator_4023.current (HERE).readProperty_mFirstFreeAddress ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 104)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 104)).add_operation (GGS_string (" to "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 104)).add_operation (enumerator_4023.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 105)).getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 105)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 105)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 105)).add_operation (enumerator_4023.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (enumerator_4023.current (HERE).readProperty_mFirstFreeAddress (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 106)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 106)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 106)).add_operation (GGS_string (" bytes)"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 104)) ;
              }
              UpEnumerator__5B_u_33__32__5D_ enumerator_4281 (enumerator_4023.current (HERE).readProperty_mMirrorOffsetList ()) ;
              const bool bool_14 = true ;
              if (enumerator_4281.hasCurrentObject () && bool_14) {
                {
                routine_print_3F_ (GGS_string (", mirror at "), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 108)) ;
                }
                while (enumerator_4281.hasCurrentObject () && bool_14) {
                  {
                  routine_print_3F_ (enumerator_4023.current (HERE).readProperty_mFirstFreeAddress ().add_operation (enumerator_4281.current (HERE), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 109)).getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 109)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 109)) ;
                  }
                  enumerator_4281.gotoNextObject () ;
                  if (enumerator_4281.hasCurrentObject () && bool_14) {
                    {
                    routine_print_3F_ (GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 110)) ;
                    }
                  }
                }
              }
              {
              routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 112)) ;
              }
              enumerator_4023.gotoNextObject () ;
            }
            switch (var_piccoloDeviceModel_3625.readProperty_mProcessorType ().enumValue ()) {
            case GGS_processorType::Enumeration::invalid:
              break ;
            case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
            case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
              {
                {
                routine_print_3F_ (GGS_string ("  ROM size: ").add_operation (var_piccoloDeviceModel_3625.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("piccolo_program.galgas4", 116)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 116)).add_operation (GGS_string (" bytes\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 116)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 116)) ;
                }
              }
              break ;
            case GGS_processorType::Enumeration::enum_midrange:
              {
                GGS_u_33__32_ var_pageCount_4670 = var_piccoloDeviceModel_3625.readProperty_mRomSize ().readProperty_u_33__32_ ().add_operation (GGS_u_33__32_ (uint32_t (2047U)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 118)).divide_operation (GGS_u_33__32_ (uint32_t (2048U)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 118)) ;
                GGS_string var_s_4750 = GGS_string::makeEmptyString () ;
                GalgasBool test_15 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_15) {
                  test_15 = GGS_bool (ComparisonKind::greaterThan, var_pageCount_4670.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_15) {
                    var_s_4750 = GGS_string ("s") ;
                  }
                }
                {
                routine_print_3F_ (GGS_string ("  ROM size: ").add_operation (var_piccoloDeviceModel_3625.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("piccolo_program.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 123)).add_operation (GGS_string (" instructions ("), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 123)).add_operation (var_pageCount_4670.getter_string (SOURCE_FILE ("piccolo_program.galgas4", 124)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 123)).add_operation (GGS_string (" page"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 124)).add_operation (var_s_4750, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 124)).add_operation (GGS_string (")\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 124)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 123)) ;
                }
              }
              break ;
            case GGS_processorType::Enumeration::enum_baseline:
              {
                {
                routine_print_3F_ (GGS_string ("  ROM size: ").add_operation (var_piccoloDeviceModel_3625.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("piccolo_program.galgas4", 126)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 126)).add_operation (GGS_string (" instructions\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 126)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 126)) ;
                }
              }
              break ;
            }
            GalgasBool test_16 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_16) {
              test_16 = GGS_bool (ComparisonKind::equal, var_piccoloDeviceModel_3625.readProperty_mEepromSize ().objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_16) {
                {
                routine_print_3F_ (GGS_string ("  No EEPROM\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 129)) ;
                }
              }
            }
            if (GalgasBool::boolFalse == test_16) {
              {
              routine_print_3F_ (GGS_string ("  EEPROM size: ").add_operation (var_piccoloDeviceModel_3625.readProperty_mEepromSize ().getter_string (SOURCE_FILE ("piccolo_program.galgas4", 131)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 131)).add_operation (GGS_string (" bytes (at "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 131)).add_operation (var_piccoloDeviceModel_3625.readProperty_mEepromAddress ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 132)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 131)).add_operation (GGS_string (")\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 132)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 131)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_13) {
          GenericArray <FixItDescription> fixItArray17 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 135)), GGS_string ("The ").add_operation (var_deviceForMemoryDescription_3271, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 135)).add_operation (GGS_string (" device is not supported or does not exist"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 135)), fixItArray17  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 135)) ;
        }
      }
    }
    GGS_string var_deviceForRegistersDescription_5554 = GGS_buildOptionValue::class_func_registerDescription (SOURCE_FILE ("piccolo_program.galgas4", 139)) ;
    GalgasBool test_18 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_18) {
      test_18 = GGS_bool (ComparisonKind::greaterThan, var_deviceForRegistersDescription_5554.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 140)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        GGS_string var_devicePath_5690 = GGS_string ("/").add_operation (var_deviceForRegistersDescription_5554, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 141)).add_operation (GGS_string (".piccoloDevice"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 141)) ;
        GalgasBool test_19 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_19) {
          test_19 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_program.galgas4", 142)).getter_fileExistsAtPath (var_devicePath_5690, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 142)).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            GGS_piccoloDeviceModel var_piccoloDeviceModel_5923 ;
            {
            routine_parseDeviceDefinition_3F__21_ (GGS_lstring::init_21__21_ (var_deviceForRegistersDescription_5554, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 143)), inCompiler COMMA_HERE), var_piccoloDeviceModel_5923, inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 143)) ;
            }
            {
            routine_print_3F_ (var_deviceForRegistersDescription_5554.add_operation (GGS_string (" has "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 144)).add_operation (var_piccoloDeviceModel_5923.readProperty_mRegisterTable ().getter_count (SOURCE_FILE ("piccolo_program.galgas4", 144)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 144)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 144)).add_operation (GGS_string (" special registers:\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 144)) ;
            }
            UpEnumerator_registerTable enumerator_6114 (var_piccoloDeviceModel_5923.readProperty_mRegisterTable ()) ;
            while (enumerator_6114.hasCurrentObject ()) {
              GGS_string var_s_6152 = GGS_string ("  '").add_operation (enumerator_6114.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 146)).add_operation (GGS_string ("' at "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 146)) ;
              UpEnumerator__5B_u_33__32__5D_ enumerator_6221 (enumerator_6114.current (HERE).readProperty_mRegisterAddressList ()) ;
              while (enumerator_6221.hasCurrentObject ()) {
                var_s_6152.plusAssignOperation(enumerator_6221.current (HERE).getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 148)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 148)) ;
                enumerator_6221.gotoNextObject () ;
                if (enumerator_6221.hasCurrentObject ()) {
                  var_s_6152.plusAssignOperation(GGS_string (", "), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 149)) ;
                }
              }
              var_s_6152.plusAssignOperation(enumerator_6114.current (HERE).readProperty_mBitDefinitionString ().add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 151)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 151)) ;
              {
              routine_print_3F_ (var_s_6152, inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 152)) ;
              }
              enumerator_6114.gotoNextObject () ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_19) {
          GenericArray <FixItDescription> fixItArray20 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 155)), GGS_string ("The ").add_operation (var_deviceForRegistersDescription_5554, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 155)).add_operation (GGS_string (" device is not supported or does not exist"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 155)), fixItArray20  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 155)) ;
        }
      }
    }
    GGS_string var_deviceForConfigDescription_6616 = GGS_buildOptionValue::class_func_configDescription (SOURCE_FILE ("piccolo_program.galgas4", 159)) ;
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_bool (ComparisonKind::greaterThan, var_deviceForConfigDescription_6616.getter_count (SOURCE_FILE ("piccolo_program.galgas4", 160)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        GGS_string var_devicePath_6744 = GGS_string ("/").add_operation (var_deviceForConfigDescription_6616, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 161)).add_operation (GGS_string (".piccoloDevice"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 161)) ;
        GalgasBool test_22 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_22) {
          test_22 = GGS_embeddedDevices::class_func_contents (SOURCE_FILE ("piccolo_program.galgas4", 162)).getter_fileExistsAtPath (var_devicePath_6744, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 162)).boolEnum () ;
          if (GalgasBool::boolTrue == test_22) {
            GGS_piccoloDeviceModel var_piccoloDeviceModel_6971 ;
            {
            routine_parseDeviceDefinition_3F__21_ (GGS_lstring::init_21__21_ (var_deviceForConfigDescription_6616, GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 163)), inCompiler COMMA_HERE), var_piccoloDeviceModel_6971, inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 163)) ;
            }
            {
            routine_print_3F_ (var_deviceForConfigDescription_6616.add_operation (GGS_string (" has "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 164)).add_operation (var_piccoloDeviceModel_6971.readProperty_mConfigRegisterMap ().getter_count (SOURCE_FILE ("piccolo_program.galgas4", 164)).getter_string (SOURCE_FILE ("piccolo_program.galgas4", 164)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 164)).add_operation (GGS_string (" configuration registers:\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 164)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 164)) ;
            }
            UpEnumerator_configRegisterMap enumerator_7161 (var_piccoloDeviceModel_6971.readProperty_mConfigRegisterMap ()) ;
            while (enumerator_7161.hasCurrentObject ()) {
              GGS_string var_s_7203 = GGS_string ("REGISTER '").add_operation (enumerator_7161.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 166)).add_operation (GGS_string ("' at "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 166)).add_operation (enumerator_7161.current (HERE).readProperty_mRegisterAddress ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 166)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 166)).add_operation (GGS_string (", width "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 166)).add_operation (enumerator_7161.current (HERE).readProperty_mRegisterWidth ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("piccolo_program.galgas4", 166)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 166)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 166)) ;
              UpEnumerator__5B_illegalMask_5D_ enumerator_7344 (enumerator_7161.current (HERE).readProperty_mIllegalMaskList ()) ;
              while (enumerator_7344.hasCurrentObject ()) {
                var_s_7203.plusAssignOperation(GGS_string ("  illegal value ").add_operation (enumerator_7344.current (HERE).readProperty_mIllegalValue ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)).add_operation (GGS_string (" mask "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)).add_operation (enumerator_7344.current (HERE).readProperty_mIllegalMask ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)).add_operation (GGS_string (" description \""), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)).add_operation (enumerator_7344.current (HERE).readProperty_mDescription ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)).add_operation (GGS_string ("\"\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 168)) ;
                enumerator_7344.gotoNextObject () ;
              }
              UpEnumerator_configRegisterMaskMap enumerator_7557 (enumerator_7161.current (HERE).readProperty_mConfigRegisterMaskMap ()) ;
              while (enumerator_7557.hasCurrentObject ()) {
                var_s_7203.plusAssignOperation(GGS_string ("  setting '").add_operation (enumerator_7557.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)).add_operation (GGS_string ("': mask "), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)).add_operation (enumerator_7557.current (HERE).readProperty_mMaskValue ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 171)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)).add_operation (GGS_string (" description \""), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)).add_operation (enumerator_7557.current (HERE).readProperty_mDescription ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)).add_operation (GGS_string ("\"\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 171)) ;
                UpEnumerator_fieldSettingMap enumerator_7756 (enumerator_7557.current (HERE).readProperty_mFieldSettingMap ()) ;
                while (enumerator_7756.hasCurrentObject ()) {
                  var_s_7203.plusAssignOperation(GGS_string ("    value ").add_operation (enumerator_7756.current (HERE).readProperty_mValue ().getter_hexString (SOURCE_FILE ("piccolo_program.galgas4", 173)), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 173)).add_operation (GGS_string (" description \""), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 173)).add_operation (enumerator_7756.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 173)).add_operation (GGS_string ("\"\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 173)) ;
                  enumerator_7756.gotoNextObject () ;
                }
                enumerator_7557.gotoNextObject () ;
              }
              {
              routine_print_3F_ (var_s_7203, inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 176)) ;
              }
              enumerator_7161.gotoNextObject () ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_22) {
          GenericArray <FixItDescription> fixItArray23 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 179)), GGS_string ("The ").add_operation (var_deviceForConfigDescription_6616, inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 179)).add_operation (GGS_string (" device is not supported or does not exist"), inCompiler COMMA_SOURCE_FILE ("piccolo_program.galgas4", 179)), fixItArray23  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 179)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine after
//--------------------------------------------------------------------------------------------------

static void routine_after (Compiler * /* inCompiler */
                           COMMA_UNUSED_LOCATION_ARGS) {
}


//--------------------------------------------------------------------------------------------------
//   Routine programRule_0
//--------------------------------------------------------------------------------------------------

static void routine_programRule_5F__30_ (const GGS_lstring constinArgument_inSourceFile,
                                         Compiler * inCompiler
                                         COMMA_UNUSED_LOCATION_ARGS) {
  cGrammar_pic_31__38__5F_grammar::_performSourceFileParsing_ (inCompiler, constinArgument_inSourceFile  COMMA_SOURCE_FILE ("piccolo_program.galgas4", 190)) ;
}


//--------------------------------------------------------------------------------------------------
//
//                      M A I N    F O R    L I B P M                                            
//
//--------------------------------------------------------------------------------------------------

int mainForLIBPM (int inArgc, const char * inArgv []) {
//--- Analyze Command Line Options
  GenericUniqueArray <String> sourceFilesArray ;
  analyzeCommandLineOptions (inArgc, inArgv,
                             sourceFilesArray,
                             kSourceFileExtensions,
                             kSourceFileHelpMessages,
                             print_tool_help_message) ;
//---
  int returnCode = 0 ; // No error
//--- Set Execution mode
  String executionModeOptionErrorMessage ;
  setExecutionMode (executionModeOptionErrorMessage) ;
  if (executionModeOptionErrorMessage.length () > 0) {
    gCout.appendString (executionModeOptionErrorMessage) ;
    returnCode = 1 ;
  }else{
  //--- Common lexique object
    Compiler * commonCompiler = nullptr ;
    macroMyNew (commonCompiler, Compiler (nullptr COMMA_HERE)) ;
    try{
      routine_before (commonCompiler COMMA_HERE) ;
      LexiqueIntrospection::handleGetKeywordListOption (commonCompiler) ;
      const bool verboseOptionOn = !gBuildOption_quiet.mValue ;
      for (int32_t i=0 ; i<sourceFilesArray.count () ; i++) {
        const String fileExtension = sourceFilesArray (i COMMA_HERE).pathExtension () ;
        const GGS_string sfp = GGS_string (sourceFilesArray (i COMMA_HERE)) ;
        const GGS_location location = commonCompiler->here () ;
        const GGS_lstring sourceFilePath (sfp, location) ;
        int r = 0 ;
        if (fileExtension == "piccolo") {
          switch (executionMode ()) {
          case kExecutionModeNormal :
            routine_programRule_5F__30_ (sourceFilePath, commonCompiler COMMA_HERE) ;
            break ;
          case kExecutionModeLexicalAnalysisOnly :
            cGrammar_pic_31__38__5F_grammar::performOnlyLexicalAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeSyntaxAnalysisOnly :
            cGrammar_pic_31__38__5F_grammar::performOnlySyntaxAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeIndexing :
            cGrammar_pic_31__38__5F_grammar::performIndexing (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          case kExecutionModeLatex :
            cGrammar_pic_31__38__5F_grammar::performOnlyLexicalAnalysis (commonCompiler, sourceFilesArray (i COMMA_HERE)) ;
            break ;
          }
        }else{
          printf ("*** Error: unhandled extension for file '%s' ***\n", sourceFilesArray (i COMMA_HERE).cString ()) ;
          r = 1 ;
        }
        if (r != 0) {
          returnCode = r ;
        }
      }
    //--- Error or warnings ?
      if (totalErrorCount () > 0) {
        returnCode = 1 ; // Error code
      }else if (totalWarningCount () > 0) {
        if (gBuildOption_treat_5F_warnings_5F_as_5F_error.mValue) {
          returnCode = 1 ; // Error code
          if (verboseOptionOn) {
            printf ("** Note: warnings are treated as errors. **\n") ;
          }
        }
      }
    //--- Epilogue
      routine_after (commonCompiler COMMA_HERE) ;
    //--- Emit JSON issue file ?
      if (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value () != "") {
        commonCompiler->writeIssueJSONFile (gBuildOption_emit_5F_issue_5F_json_5F_file.readProperty_value ()) ;
      }
    //--- Display error and warnings count
      if (verboseOptionOn || (totalWarningCount () > 0) || (totalErrorCount () > 0)) {
        String message ;
        if (totalWarningCount () == 0) {
          message.appendCString ("No warning") ;
        }else if (totalWarningCount () == 1) {
          message.appendCString ("1 warning") ;
        }else{
          message.appendSigned (totalWarningCount ()) ;
          message.appendCString (" warnings") ;
        }
        message.appendCString (", ") ;
        if (totalErrorCount () == 0) {
          message.appendCString ("no error") ;
        }else if (totalErrorCount () == 1) {
          message.appendCString ("1 error") ;
        }else{
          message.appendSigned (totalErrorCount ()) ;
          message.appendCString (" errors") ;
        }
        message.appendCString (".") ;
        ggs_printMessageLn (message COMMA_HERE) ;
      }
    }catch (const ::std::exception & e) {
      F_default_display_exception (e) ;
      returnCode = 1 ; // Error code
    }catch (...) {
      printf ("**** Unknow exception ****\n") ;
      throw ;
    }
    macroDetachSharedObject (commonCompiler) ;
  }
  return returnCode ;
}

