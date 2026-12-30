#include "all-declarations-10.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_WO_OPERAND.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_WO_5F_OPERAND::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                     GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_9300 ;
  const GGS_baseline_5F_assembly_5F_WO_5F_OPERAND temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_clrw:
    {
      var_code_9300 = GGS_U_33__32_ (uint32_t (64U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_nop:
    {
      var_code_9300 = GGS_U_33__32_ (uint32_t (0U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_clrwdt:
    {
      var_code_9300 = GGS_U_33__32_ (uint32_t (4U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_option_5F_:
    {
      var_code_9300 = GGS_U_33__32_ (uint32_t (2U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_sleep:
    {
      var_code_9300 = GGS_U_33__32_ (uint32_t (3U)) ;
    }
    break ;
  }
  {
  const GGS_baseline_5F_assembly_5F_WO_5F_OPERAND temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_9300, ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 256)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_TRIS.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_TRIS::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_assembly_5F_TRIS temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_TRIS temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (temp_0.readProperty_mOpcode (), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 265)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_literalOperation.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_literalOperation::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                       GGS_String & ioArgument_ioListFileContents,
                                                                                                       GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_10230 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_andlw:
    {
      var_code_10230 = GGS_U_33__32_ (uint32_t (3584U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_iorlw:
    {
      var_code_10230 = GGS_U_33__32_ (uint32_t (3328U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_movlw:
    {
      var_code_10230 = GGS_U_33__32_ (uint32_t (3072U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_retlw:
    {
      var_code_10230 = GGS_U_33__32_ (uint32_t (2048U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_xorlw:
    {
      var_code_10230 = GGS_U_33__32_ (uint32_t (3840U)) ;
    }
    break ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_1 = this ;
  var_code_10230 = var_code_10230.operator_or (temp_1.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 282)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_2 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_10230, ioArgument_ioWordAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 283)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_LABEL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_LABEL::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                       GGS_String & ioArgument_ioListFileContents,
                                                                                       GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_10854 ;
  const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mLabel (), var_targetAddress_10854, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 292)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_targetAddress_10854.objectCompare (ioArgument_ioWordAddress)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_2 = this ;
      const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLabel ().readProperty_location (), GGS_String ("Internal second pass error: the '").add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 294)).add_operation (GGS_String ("' label gets "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 294)).add_operation (ioArgument_ioWordAddress.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)).add_operation (var_targetAddress_10854.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 296)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)).add_operation (GGS_String (" in first pass"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 296)), fixItArray4  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 294)) ;
    }
  }
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_5 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_5, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 298)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine build_baseline_binary_code??&!
//--------------------------------------------------------------------------------------------------

void routine_build_5F_baseline_5F_binary_5F_code_3F__3F__26__21_ (const GGS__5B_baseline_5F_assembly_5F_instruction_5D_ constinArgument_inAssemblyInstructionList,
                                                                  const GGS_U_33__32_ constinArgument_inROMsize,
                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                  GGS_U_33__32_ & outArgument_outUsedROMsize,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUsedROMsize.drop () ; // Release 'out' argument
  GGS_baseline_5F_symbolTable var_symbolTable_11863 = GGS_baseline_5F_symbolTable::init (HERE) ;
  GGS_U_33__32_ var_currentWordAddress_11912 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_11946 (constinArgument_inAssemblyInstructionList) ;
  while (enumerator_11946.hasCurrentObject ()) {
    callExtensionMethod_enterLabelAtAddress ((cPtr_baseline_5F_assembly_5F_instruction *) enumerator_11946.current (HERE).ptr (), var_symbolTable_11863, var_currentWordAddress_11912, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 316)) ;
    enumerator_11946.gotoNextObject () ;
  }
  GGS_U_33__32_ var_lastAddressForFirstPass_12056 = var_currentWordAddress_11912 ;
  outArgument_outUsedROMsize = var_currentWordAddress_11912 ;
  var_currentWordAddress_11912 = GGS_U_33__32_ (uint32_t (0U)) ;
  {
  routine_setEmitAddress_3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 322)) ;
  }
  UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_12260 (constinArgument_inAssemblyInstructionList) ;
  while (enumerator_12260.hasCurrentObject ()) {
    callExtensionMethod_generateBinaryCodeAtAddress ((cPtr_baseline_5F_assembly_5F_instruction *) enumerator_12260.current (HERE).ptr (), var_symbolTable_11863, ioArgument_ioListFileContents, var_currentWordAddress_11912, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 324)) ;
    {
    routine_checkCurrentEmitAddress_3F_ (var_currentWordAddress_11912.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 329)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 329)) ;
    }
    enumerator_12260.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_lastAddressForFirstPass_12056.objectCompare (var_currentWordAddress_11912)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)), GGS_String ("Internal second pass error: the last address gets ").add_operation (var_currentWordAddress_11912.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)).add_operation (var_lastAddressForFirstPass_12056.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 334)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 333)).add_operation (GGS_String (" value in first pass"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 334)), fixItArray1  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lastAddressForFirstPass_12056.objectCompare (constinArgument_inROMsize)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)), GGS_String ("Program too large: ").add_operation (var_lastAddressForFirstPass_12056.getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)).add_operation (GGS_String (" bytes (rom size is "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)).add_operation (constinArgument_inROMsize.getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 337)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 338)), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_literalOperation.shouldTerminateWithMOVLW
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_literalOperation::method_shouldTerminateWithMOVLW (const GGS_String constinArgument_inErrorMessage,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_instruction_5F_literalOperation temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mLiteralInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("baseline_compilation.galgas4", 23)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), constinArgument_inErrorMessage, fixItArray3  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 24)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_CALL.shouldTerminateWithMOVLW
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_CALL::method_shouldTerminateWithMOVLW (const GGS_String /* constinArgument__5F_inErrorMessage */,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_structured_if.shouldTerminateWithMOVLW
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_structured_5F_if::method_shouldTerminateWithMOVLW (const GGS_String /* constinArgument__5F_inErrorMessage */,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 39)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("the 'then' branch of this 'if' instruction does not have any instruction; it must terminate with a MOVLW instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 40)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_4 = this ;
    GGS_baseline_5F_instruction var_lastInstruction_1785 = temp_4.readProperty_mThenInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 42)) ;
    callExtensionMethod_shouldTerminateWithMOVLW ((cPtr_baseline_5F_instruction *) var_lastInstruction_1785.ptr (), GGS_String ("the 'then' branch of this 'if' instruction must terminate with a MOVLW instruction"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 43)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_6 = this ;
    test_5 = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 46)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_String ("the 'else' branch of this 'if' instruction does not have any instruction; it must terminate with a MOVLW instruction"), fixItArray8  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 47)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_9 = this ;
    GGS_baseline_5F_instruction var_lastInstruction_2229 = temp_9.readProperty_mElseInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 49)) ;
    callExtensionMethod_shouldTerminateWithMOVLW ((cPtr_baseline_5F_instruction *) var_lastInstruction_2229.ptr (), GGS_String ("the 'else' branch of this 'if' instruction must terminate with a MOVLW instruction"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 50)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_GOTO.shouldNotContinueInSequence
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_GOTO::method_shouldNotContinueInSequence (const GGS_String /* constinArgument__5F_inErrorMessage */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JUMP.shouldNotContinueInSequence
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JUMP::method_shouldNotContinueInSequence (const GGS_String /* constinArgument__5F_inErrorMessage */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FOREVER.shouldNotContinueInSequence
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FOREVER::method_shouldNotContinueInSequence (const GGS_String /* constinArgument__5F_inErrorMessage */,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Routine baseline_analysis??
//--------------------------------------------------------------------------------------------------

void routine_baseline_5F_analysis_3F__3F_ (const GGS_baseline_5F_model constinArgument_inPiccoloModel,
                                           const GGS_String constinArgument_inSourceFileName,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceFileBaseName_4040 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("baseline_compilation.galgas4", 92)).getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 92)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_4040.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_String ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 94)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 94)).add_operation (var_sourceFileBaseName_4040, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 95)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 95)), fixItArray1  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 94)) ;
    }
  }
  GGS_String var_listFileContents_4378 = GGS_String::makeEmptyString () ;
  GGS_piccoloDeviceModel var_piccoloDeviceModel_4509 ;
  {
  routine_parseDeviceDefinition_3F__21_ (constinArgument_inPiccoloModel.readProperty_mDeviceName (), var_piccoloDeviceModel_4509, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 99)) ;
  }
  switch (var_piccoloDeviceModel_4509.readProperty_mProcessorType ().enumValue ()) {
  case GGS_processorType::Enumeration::invalid:
    break ;
  case GGS_processorType::Enumeration::enum_baseline:
    break ;
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_String ("a pic18 device is not accepted here : only a baseline device"), fixItArray2  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 102)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_midrange:
    {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_String ("a mid-ranfe device is not accepted here : only a baseline device"), fixItArray3  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 103)) ;
    }
    break ;
  }
  GGS_actualConfigurationMap var_actualConfigurationMap_5034 ;
  {
  routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_4509.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_4378, var_actualConfigurationMap_5034, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 106)) ;
  }
  GGS_constantMap var_constantMap_5134 = GGS_constantMap::init (HERE) ;
  GGS_registerTable var_registerTable_5173 = var_piccoloDeviceModel_4509.readProperty_mRegisterTable () ;
  GGS_StringSet var_usedRegisters_5269 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_constantDefinition_5D_ enumerator_5315 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_5315.hasCurrentObject ()) {
    GGS_S_36__34_ var_result_5404 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_5315.current (HERE).readProperty_mExpression ().ptr (), var_registerTable_5173, var_constantMap_5134, var_result_5404, var_usedRegisters_5269, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 118)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_registerTable_5173.getter_contains (enumerator_5315.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 119)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_5315.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_String ("'").add_operation (enumerator_5315.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 120)).add_operation (GGS_String ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 120)), fixItArray5  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 120)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      {
      var_constantMap_5134.setter_insertKey (enumerator_5315.current (HERE).readProperty_mConstantName (), var_result_5404, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 122)) ;
      }
    }
    enumerator_5315.gotoNextObject () ;
  }
  GGS_ramBankTable var_ramBank_5751 = var_piccoloDeviceModel_4509.readProperty_mRamBankTable () ;
  GGS_declaredByteMap var_declaredByteMap_6047 ;
  {
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_5134, var_usedRegisters_5269, var_ramBank_5751, var_piccoloDeviceModel_4509.readProperty_mRegisterTable (), var_listFileContents_4378, var_registerTable_5173, var_declaredByteMap_6047, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 127)) ;
  }
  GGS_baselineRoutineMap var_routineMap_6126 = GGS_baselineRoutineMap::init (HERE) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_6188 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_6188.hasCurrentObject ()) {
    {
    var_routineMap_6126.setter_insertKey (enumerator_6188.current (HERE).readProperty_mRoutineName (), enumerator_6188.current (HERE).readProperty_mIsNoReturn (), enumerator_6188.current (HERE).readProperty_mPage (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 141)) ;
    }
    enumerator_6188.gotoNextObject () ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("baseline_compilation.galgas4", 144)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      {
      routine_print_5F_constant_5F_definition_3F__26_ (var_constantMap_5134, var_listFileContents_4378, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 145)) ;
      }
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = var_routineMap_6126.getter_contains (GGS_String ("main") COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 151)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GGS_Bool var_isNoReturn_6665 ;
      GGS_LocatedU_33__32_ var_page_6694 ;
      var_routineMap_6126.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 152)), inCompiler COMMA_HERE), var_isNoReturn_6665, var_page_6694, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 152)) ;
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_isNoReturn_6665.operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 153)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (var_routineMap_6126.getter_locationForKey (GGS_String ("main"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 154)), GGS_String ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main page 0\""), fixItArray9  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 154)) ;
        }
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = GGS_Bool (ComparisonKind::notEqual, var_page_6694.readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (var_page_6694.readProperty_location (), GGS_String ("the \"main\" should be declared in page 0: \"noreturn main page 0\""), fixItArray11  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 157)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    GenericArray <FixItDescription> fixItArray12 ;
    inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), GGS_String ("the program should declare the \"main\" routine"), fixItArray12  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 160)) ;
  }
  GGS_Bool var_needsToSavePCLATH_7202 = GGS_Bool (false) ;
  GGS_U_33__32_ var_totalPageCount_7239 = var_piccoloDeviceModel_4509.readProperty_mRomSize ().readProperty_u_33__32_ ().add_operation (GGS_U_33__32_ (uint32_t (511U)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 164)).divide_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 164)) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_7328 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_7328.hasCurrentObject ()) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_Bool (ComparisonKind::greaterThan, enumerator_7328.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        var_needsToSavePCLATH_7202 = GGS_Bool (true) ;
      }
    }
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::greaterOrEqual, enumerator_7328.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (var_totalPageCount_7239)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_7328.current (HERE).readProperty_mPage ().readProperty_location (), GGS_String ("invalid value (").add_operation (enumerator_7328.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)).add_operation (GGS_String ("); the device has "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)).add_operation (var_totalPageCount_7239.getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)).add_operation (GGS_String (" 512 word page(s) on rom"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)), fixItArray15  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)) ;
      }
    }
    enumerator_7328.gotoNextObject () ;
  }
  GGS__5B_baseline_5F_routineDefinition_5D_ var_sortedRoutineDefinitionList_7683 = GGS__5B_baseline_5F_routineDefinition_5D_::init (HERE) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_7772 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_7772.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_Bool (ComparisonKind::equal, enumerator_7772.current (HERE).readProperty_mRoutineName ().readProperty_string ().objectCompare (GGS_String ("main"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        {
        var_sortedRoutineDefinitionList_7683.setter_insert (GGS_baseline_5F_routineDefinition::init_21__21__21__21__21_ (enumerator_7772.current (HERE).readProperty_mRoutineName (), enumerator_7772.current (HERE).readProperty_mPage (), enumerator_7772.current (HERE).readProperty_mIsNoReturn (), enumerator_7772.current (HERE).readProperty_mInstructionList (), enumerator_7772.current (HERE).readProperty_mEndOfRoutineLocation (), inCompiler COMMA_HERE), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 177)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_16) {
      var_sortedRoutineDefinitionList_7683.plusPlusAssignOperation (GGS_baseline_5F_routineDefinition::init_21__21__21__21__21_ (enumerator_7772.current (HERE).readProperty_mRoutineName (), enumerator_7772.current (HERE).readProperty_mPage (), enumerator_7772.current (HERE).readProperty_mIsNoReturn (), enumerator_7772.current (HERE).readProperty_mInstructionList (), enumerator_7772.current (HERE).readProperty_mEndOfRoutineLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 186)) ;
    }
    enumerator_7772.gotoNextObject () ;
  }
  GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ var_intermediateInstructionList_8297 = GGS__5B_baseline_5F_intermediate_5F_instruction_5D_::init (HERE) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 196)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      GGS_U_33__32_ var_currentPage_8419 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_U_33__32_ var_localLabelIndex_8448 = GGS_U_33__32_ (uint32_t (0U)) ;
      bool loop_8472 = true ;
      while (loop_8472) {
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = GGS_Bool (ComparisonKind::lowerThan, var_currentPage_8419.objectCompare (var_totalPageCount_7239)).boolEnum () ;
          loop_8472 = test_18 == GalgasBool::boolTrue ;
          if (loop_8472) {
            GGS_Bool var_pseudo_5F_PAGE_5F_generated_8531 = GGS_Bool (false) ;
            UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_8576 (var_sortedRoutineDefinitionList_7683) ;
            while (enumerator_8576.hasCurrentObject ()) {
              GalgasBool test_19 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_19) {
                test_19 = GGS_Bool (ComparisonKind::equal, enumerator_8576.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (var_currentPage_8419)).boolEnum () ;
                if (GalgasBool::boolTrue == test_19) {
                  GalgasBool test_20 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_20) {
                    test_20 = var_pseudo_5F_PAGE_5F_generated_8531.operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 204)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_20) {
                      var_pseudo_5F_PAGE_5F_generated_8531 = GGS_Bool (true) ;
                      var_intermediateInstructionList_8297.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_PAGE::init_21_ (var_currentPage_8419, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 206)) ;
                    }
                  }
                  GGS_routineKind var_routineKind_8897 ;
                  GalgasBool test_21 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_21) {
                    test_21 = enumerator_8576.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
                    if (GalgasBool::boolTrue == test_21) {
                      var_routineKind_8897 = GGS_routineKind::class_func_noReturnRoutine (SOURCE_FILE ("baseline_compilation.galgas4", 211)) ;
                      GalgasBool test_22 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_22) {
                        test_22 = GGS_Bool (ComparisonKind::equal, enumerator_8576.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 213)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                        if (GalgasBool::boolTrue == test_22) {
                          GenericArray <FixItDescription> fixItArray23 ;
                          inCompiler->emitSemanticError (enumerator_8576.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("a noreturn routine should terminate by a GOTO or a FOREVER loop"), fixItArray23  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 214)) ;
                        }
                      }
                      if (GalgasBool::boolFalse == test_22) {
                        GGS_baseline_5F_instruction var_lastInstruction_9257 = enumerator_8576.current (HERE).readProperty_mInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 216)) ;
                        callExtensionMethod_shouldNotContinueInSequence ((cPtr_baseline_5F_instruction *) var_lastInstruction_9257.ptr (), GGS_String ("a noreturn routine should terminate by a GOTO or a FOREVER loop"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 217)) ;
                      }
                    }
                  }
                  if (GalgasBool::boolFalse == test_21) {
                    var_routineKind_8897 = GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("baseline_compilation.galgas4", 220)) ;
                    GalgasBool test_24 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_24) {
                      test_24 = GGS_Bool (ComparisonKind::equal, enumerator_8576.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 222)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                      if (GalgasBool::boolTrue == test_24) {
                        GenericArray <FixItDescription> fixItArray25 ;
                        inCompiler->emitSemanticError (enumerator_8576.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("a baseline routine must end with a MOVLW instruction"), fixItArray25  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 223)) ;
                      }
                    }
                    if (GalgasBool::boolFalse == test_24) {
                      GGS_baseline_5F_instruction var_lastInstruction_9781 = enumerator_8576.current (HERE).readProperty_mInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 225)) ;
                      callExtensionMethod_shouldTerminateWithMOVLW ((cPtr_baseline_5F_instruction *) var_lastInstruction_9781.ptr (), GGS_String ("the last routine instruction should be MOVLW"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 226)) ;
                    }
                  }
                  GalgasBool test_26 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_26) {
                    test_26 = GGS_Bool (ComparisonKind::notEqual, enumerator_8576.current (HERE).readProperty_mRoutineName ().readProperty_string ().objectCompare (GGS_String ("main"))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_26) {
                      var_intermediateInstructionList_8297.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::init_21__21_ (enumerator_8576.current (HERE).readProperty_mRoutineName (), enumerator_8576.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 231)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 231)) ;
                      var_intermediateInstructionList_8297.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (enumerator_8576.current (HERE).readProperty_mRoutineName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 232)) ;
                    }
                  }
                  GGS_Bool var_continuesInSequence_10592 ;
                  {
                  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (var_currentPage_8419, enumerator_8576.current (HERE).readProperty_mInstructionList (), var_routineMap_6126, var_registerTable_5173, var_constantMap_5134, var_localLabelIndex_8448, var_intermediateInstructionList_8297, var_listFileContents_4378, var_continuesInSequence_10592, var_routineKind_8897, enumerator_8576.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 244)), var_usedRegisters_5269, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 234)) ;
                  }
                  var_intermediateInstructionList_8297.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::init_21__21_ (enumerator_8576.current (HERE).readProperty_mRoutineName (), var_currentPage_8419, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 248)) ;
                  GalgasBool test_27 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_27) {
                    test_27 = enumerator_8576.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_10592 COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 249)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_27) {
                      GenericArray <FixItDescription> fixItArray28 ;
                      inCompiler->emitSemanticError (enumerator_8576.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution should not reach the end of a \"noreturn\" routine"), fixItArray28  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 250)) ;
                    }
                  }
                }
              }
              enumerator_8576.gotoNextObject () ;
            }
            var_currentPage_8419.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 254)) ;
          }
        }
      }
    }
  }
  GGS_StringSet var_usedRoutineSet_11161 = function_baseline_5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 258)) ;
  GGS_baseline_5F_declaredRoutineMap var_declaredRoutineMap_11261 = GGS_baseline_5F_declaredRoutineMap::init (HERE) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_11339 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_11339.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_11261.setter_insertKey (enumerator_11339.current (HERE).readProperty_mRoutineName (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 263)) ;
    }
    enumerator_11339.gotoNextObject () ;
  }
  GGS_StringSet var_unusedRoutineDeclarationUnicity_11484 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_11557 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_11557.hasCurrentObject ()) {
    GalgasBool test_29 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_29) {
      test_29 = var_declaredRoutineMap_11261.getter_contains (enumerator_11557.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 268)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 268)).boolEnum () ;
      if (GalgasBool::boolTrue == test_29) {
        GenericArray <FixItDescription> fixItArray30 ;
        inCompiler->emitSemanticError (enumerator_11557.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_11557.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 269)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 269)), fixItArray30  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 269)) ;
      }
    }
    if (GalgasBool::boolFalse == test_29) {
      GalgasBool test_31 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_31) {
        test_31 = var_unusedRoutineDeclarationUnicity_11484.getter_contains (enumerator_11557.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 270)).boolEnum () ;
        if (GalgasBool::boolTrue == test_31) {
          GenericArray <FixItDescription> fixItArray32 ;
          inCompiler->emitSemanticWarning (enumerator_11557.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_11557.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 271)).add_operation (GGS_String ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 271)), fixItArray32  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 271)) ;
        }
      }
      if (GalgasBool::boolFalse == test_31) {
        GalgasBool test_33 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_33) {
          test_33 = var_usedRoutineSet_11161.getter_contains (enumerator_11557.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 272)).boolEnum () ;
          if (GalgasBool::boolTrue == test_33) {
            GenericArray <FixItDescription> fixItArray34 ;
            inCompiler->emitSemanticWarning (enumerator_11557.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_11557.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 273)).add_operation (GGS_String ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 273)), fixItArray34  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 273)) ;
          }
        }
      }
    }
    var_unusedRoutineDeclarationUnicity_11484.plusPlusAssignOperation (enumerator_11557.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 275)) ;
    enumerator_11557.gotoNextObject () ;
  }
  UpEnumerator_baseline_5F_declaredRoutineMap enumerator_12036 (var_declaredRoutineMap_11261) ;
  while (enumerator_12036.hasCurrentObject ()) {
    GalgasBool test_35 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_35) {
      test_35 = var_usedRoutineSet_11161.getter_contains (enumerator_12036.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 278)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 278)).operator_and (var_unusedRoutineDeclarationUnicity_11484.getter_contains (enumerator_12036.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 278)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 278)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 278)).boolEnum () ;
      if (GalgasBool::boolTrue == test_35) {
        GenericArray <FixItDescription> fixItArray36 ;
        inCompiler->emitSemanticWarning (enumerator_12036.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_12036.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 279)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 279)), fixItArray36  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 279)) ;
      }
    }
    enumerator_12036.gotoNextObject () ;
  }
  GGS_StringSet var_unusedDeclarationUnicity_12357 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_12424 (constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList ()) ;
  while (enumerator_12424.hasCurrentObject ()) {
    GalgasBool test_37 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_37) {
      test_37 = var_registerTable_5173.getter_contains (enumerator_12424.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 285)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 285)).boolEnum () ;
      if (GalgasBool::boolTrue == test_37) {
        GenericArray <FixItDescription> fixItArray38 ;
        inCompiler->emitSemanticError (enumerator_12424.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_12424.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 286)).add_operation (GGS_String ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 286)), fixItArray38  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 286)) ;
      }
    }
    if (GalgasBool::boolFalse == test_37) {
      GalgasBool test_39 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_39) {
        test_39 = var_unusedDeclarationUnicity_12357.getter_contains (enumerator_12424.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 287)).boolEnum () ;
        if (GalgasBool::boolTrue == test_39) {
          GenericArray <FixItDescription> fixItArray40 ;
          inCompiler->emitSemanticWarning (enumerator_12424.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_12424.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 288)).add_operation (GGS_String ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 288)), fixItArray40  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 288)) ;
        }
      }
      if (GalgasBool::boolFalse == test_39) {
        GalgasBool test_41 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_41) {
          test_41 = var_usedRegisters_5269.getter_contains (enumerator_12424.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 289)).boolEnum () ;
          if (GalgasBool::boolTrue == test_41) {
            GenericArray <FixItDescription> fixItArray42 ;
            inCompiler->emitSemanticWarning (enumerator_12424.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_12424.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 290)).add_operation (GGS_String ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 290)), fixItArray42  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 290)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_12357.plusPlusAssignOperation (enumerator_12424.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 292)) ;
    enumerator_12424.gotoNextObject () ;
  }
  UpEnumerator_declaredByteMap enumerator_12875 (var_declaredByteMap_6047) ;
  while (enumerator_12875.hasCurrentObject ()) {
    GalgasBool test_43 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_43) {
      test_43 = var_usedRegisters_5269.getter_contains (enumerator_12875.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 295)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 295)).operator_and (var_unusedDeclarationUnicity_12357.getter_contains (enumerator_12875.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 295)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 295)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 295)).boolEnum () ;
      if (GalgasBool::boolTrue == test_43) {
        GenericArray <FixItDescription> fixItArray44 ;
        inCompiler->emitSemanticWarning (enumerator_12875.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_12875.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 296)).add_operation (GGS_String ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 296)), fixItArray44  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 296)) ;
      }
    }
    enumerator_12875.gotoNextObject () ;
  }
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 300)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("baseline_compilation.galgas4", 300)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 300)).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
      var_listFileContents_4378.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 301)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 301)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 301)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("INTERMEDIATE INSTRUCTION LIST").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 303)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 303)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 303)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String ("Generated intermediate code:\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 304)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String (" Line Length Mnemonic\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 305)) ;
      GGS_U_33__32_ var_currentAddress_13586 = GGS_U_33__32_ (uint32_t (0U)) ;
      UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_13618 (var_intermediateInstructionList_8297) ;
      GGS_U_33__32_ index_13609 (uint32_t (0)) ;
      while (enumerator_13618.hasCurrentObject ()) {
        var_listFileContents_4378.plusAssignOperation(index_13609.getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 308)).getter_leftPadding (GGS_U_33__32_ (uint32_t (5U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 308)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 308)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 308)) ;
        var_listFileContents_4378.plusAssignOperation(callExtensionGetter_length ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13618.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)).getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 309)).getter_leftPadding (GGS_U_33__32_ (uint32_t (6U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)) ;
        callExtensionMethod_print ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13618.current (HERE).ptr (), var_listFileContents_4378, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 310)) ;
        var_listFileContents_4378.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 311)) ;
        callExtensionMethod_setCurrentAddress ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13618.current (HERE).ptr (), var_currentAddress_13586, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 312)) ;
        enumerator_13618.gotoNextObject () ;
        index_13609.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 307)) ;
      }
      var_listFileContents_4378.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 314)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String ("Code size without optimization: ").add_operation (var_currentAddress_13586.getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 315)).add_operation (GGS_String (" words.\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 315)) ;
    }
  }
  GalgasBool test_46 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_46) {
    test_46 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 318)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("baseline_compilation.galgas4", 318)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 318)).boolEnum () ;
    if (GalgasBool::boolTrue == test_46) {
      {
      routine_perform_5F_baseline_5F_optimizations_26__26_ (var_intermediateInstructionList_8297, var_listFileContents_4378, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 319)) ;
      }
    }
  }
  {
  routine_initCodeGenerator (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 322)) ;
  }
  GGS_registerExpression var_sr_14374 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 324)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 325)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 326)), inCompiler COMMA_HERE) ;
  GGS_baseline_5F_intermediate_5F_registerExpression var_statusRegister_14592 ;
  GGS_bitSliceTable var_statusRegisterBitSliceTable_14632 ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) var_sr_14374.ptr (), var_registerTable_5173, var_constantMap_5134, var_statusRegister_14592, var_statusRegisterBitSliceTable_14632, var_usedRegisters_5269, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 328)) ;
  GGS__5B_baseline_5F_assembly_5F_instruction_5D_ var_assemblyInstructionList_14691 = GGS__5B_baseline_5F_assembly_5F_instruction_5D_::init (HERE) ;
  GalgasBool test_47 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_47) {
    test_47 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 336)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_47) {
      {
      routine_build_5F_baseline_5F_assembly_5F_code_3F__3F__3F__3F__26_ (var_intermediateInstructionList_8297, var_actualConfigurationMap_5034, var_statusRegister_14592, var_statusRegisterBitSliceTable_14632, var_assemblyInstructionList_14691, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 337)) ;
      }
    }
  }
  GalgasBool test_48 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_48) {
    test_48 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 346)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_48) {
      var_listFileContents_4378.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 347)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 347)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 347)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("GENERATED CODE").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 349)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 349)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 349)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_String ("Address Code Mnemonic\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 350)) ;
      GGS_U_33__32_ var__5F_usedROMsize_15498 ;
      {
      routine_build_5F_baseline_5F_binary_5F_code_3F__3F__26__21_ (var_assemblyInstructionList_14691, var_piccoloDeviceModel_4509.readProperty_mRomSize ().readProperty_u_33__32_ (), var_listFileContents_4378, var__5F_usedROMsize_15498, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 351)) ;
      }
    }
  }
  GalgasBool test_49 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_49) {
    test_49 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("baseline_compilation.galgas4", 359)).boolEnum () ;
    if (GalgasBool::boolTrue == test_49) {
      GGS_String var_listFile_15632 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 360)).add_operation (GGS_String (".list"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 360)) ;
      GGS_Bool joker_15757 ; // Joker input parameter
      var_listFileContents_4378.method_writeToFileWhenDifferentContents (var_listFile_15632, joker_15757, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 361)) ;
    }
  }
  GalgasBool test_50 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_50) {
    test_50 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 365)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_50) {
      GGS_String var_contents_15939 ;
      {
      routine_getGeneratedContents_21_ (var_contents_15939, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 366)) ;
      }
      GGS_String var_destinationFile_15965 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 367)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 367)) ;
      GGS_Bool joker_16095 ; // Joker input parameter
      var_contents_15939.method_writeToFileWhenDifferentContents (var_destinationFile_15965, joker_16095, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 368)) ;
      GalgasBool test_51 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_51) {
        test_51 = GGS_buildOptionValue::class_func_output_5F_C_5F_Array (SOURCE_FILE ("baseline_compilation.galgas4", 369)).boolEnum () ;
        if (GalgasBool::boolTrue == test_51) {
          GGS_String var_baseName_16162 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("baseline_compilation.galgas4", 370)).getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 370)) ;
          {
          routine_get_5F_C_5F_ArrayImplementation_3F__21_ (var_baseName_16162, var_contents_15939, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 371)) ;
          }
          var_destinationFile_15965 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 372)).add_operation (GGS_String (".c"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 372)) ;
          GGS_Bool joker_16422 ; // Joker input parameter
          var_contents_15939.method_writeToFileWhenDifferentContents (var_destinationFile_15965, joker_16422, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 373)) ;
          {
          routine_get_5F_C_5F_ArrayHeader_3F__21_ (var_baseName_16162, var_contents_15939, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 374)) ;
          }
          var_destinationFile_15965 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 375)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 375)) ;
          GGS_Bool joker_16610 ; // Joker input parameter
          var_contents_15939.method_writeToFileWhenDifferentContents (var_destinationFile_15965, joker_16610, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 376)) ;
        }
      }
      GalgasBool test_52 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_52) {
        test_52 = GGS_buildOptionValue::class_func_generateAssembly (SOURCE_FILE ("baseline_compilation.galgas4", 379)).boolEnum () ;
        if (GalgasBool::boolTrue == test_52) {
          GGS_String var_assemblyCode_16746 = GGS_String ("  processor ").add_operation (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 380)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 380)) ;
          UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_16829 (var_assemblyInstructionList_14691) ;
          while (enumerator_16829.hasCurrentObject ()) {
            callExtensionMethod_print ((cPtr_baseline_5F_assembly_5F_instruction *) enumerator_16829.current (HERE).ptr (), var_assemblyCode_16746, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 382)) ;
            var_assemblyCode_16746.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 383)) ;
            enumerator_16829.gotoNextObject () ;
          }
          var_assemblyCode_16746.plusAssignOperation(GGS_String ("\n;--- Registers\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 385)) ;
          UpEnumerator_registerTable enumerator_16986 (var_registerTable_5173) ;
          while (enumerator_16986.hasCurrentObject ()) {
            GGS_U_33__32_ var_address_17020 = enumerator_16986.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 387)) ;
            var_assemblyCode_16746.plusAssignOperation(enumerator_16986.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)).add_operation (var_address_17020.getter_hexString (SOURCE_FILE ("baseline_compilation.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)) ;
            enumerator_16986.gotoNextObject () ;
          }
          var_assemblyCode_16746.plusAssignOperation(GGS_String ("W EQU 0\n\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 390)) ;
          var_assemblyCode_16746.plusAssignOperation(GGS_String (";--- Configuration\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 391)) ;
          UpEnumerator_actualConfigurationMap enumerator_17240 (var_actualConfigurationMap_5034) ;
          while (enumerator_17240.hasCurrentObject ()) {
            var_assemblyCode_16746.plusAssignOperation(GGS_String ("  __config ").add_operation (enumerator_17240.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("baseline_compilation.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).add_operation (enumerator_17240.current (HERE).readProperty_mRegisterValue ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).getter_hexString (SOURCE_FILE ("baseline_compilation.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)) ;
            enumerator_17240.gotoNextObject () ;
          }
          var_assemblyCode_16746.plusAssignOperation(GGS_String ("\n  END\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 395)) ;
          GGS_String var_asmDestinationFile_17448 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 396)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 396)) ;
          GGS_Bool joker_17590 ; // Joker input parameter
          var_assemblyCode_16746.method_writeToFileWhenDifferentContents (var_asmDestinationFile_17448, joker_17590, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 397)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_50) {
    GGS_String var_hexDestinationFile_17672 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 400)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 400)) ;
    GalgasBool test_53 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_53) {
      test_53 = var_hexDestinationFile_17672.getter_fileExists (SOURCE_FILE ("baseline_compilation.galgas4", 401)).boolEnum () ;
      if (GalgasBool::boolTrue == test_53) {
        {
        GGS_String::class_method_deleteFile (var_hexDestinationFile_17672, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 402)) ;
        }
      }
    }
    GGS_String var_asmDestinationFile_17853 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 404)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 404)) ;
    GalgasBool test_54 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_54) {
      test_54 = var_asmDestinationFile_17853.getter_fileExists (SOURCE_FILE ("baseline_compilation.galgas4", 405)).boolEnum () ;
      if (GalgasBool::boolTrue == test_54) {
        {
        GGS_String::class_method_deleteFile (var_asmDestinationFile_17853, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 406)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_NULL.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_NULL::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                         const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                         GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & /* ioArgument__5F_ioAssemblyInstructionList */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_PAGE.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                   const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                   GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_PAGE temp_0 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_pseudo_5F_ORG::init_21_ (temp_0.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 19)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 19)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_BEGIN_ROUTINE.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                               const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                               GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE temp_1 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::init_21__21_ (temp_0.readProperty_mRoutineName (), temp_1.readProperty_mIsRegular (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 28)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_END_ROUTINE.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                             const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                             GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE temp_1 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::init_21__21_ (temp_0.readProperty_mRoutineName (), temp_1.readProperty_mPage (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 37)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_FD.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_FD::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                      const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                      GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_2 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FD::init_21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mInstruction (), temp_2.readProperty_mRegisterDescription (), temp_3.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 46)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_F.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_F::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                     const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                     GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_F temp_2 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_F::init_21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mInstruction (), temp_2.readProperty_mRegisterDescription (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 60)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_FB.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_FB::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                      const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                      GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_3 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mInstruction (), temp_2.readProperty_mRegisterDescription (), temp_3.readProperty_mBitNumber (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 73)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_BitTestSkip.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                               const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                               GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mSkipIfSet (), temp_2.readProperty_mRegisterDescription (), temp_3.readProperty_mBitNumber (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 87)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_WO_OPERAND.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_WO_5F_OPERAND::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                  const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                  GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_WO_5F_OPERAND temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_WO_5F_OPERAND temp_1 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_WO_5F_OPERAND::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 101)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_TRIS.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_TRIS::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                         const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                         GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_TRIS temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_TRIS temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_TRIS temp_2 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_TRIS::init_21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mOperand (), temp_2.readProperty_mOpcode (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 113)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_literalOperation.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                                    const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                                    GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_2 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mInstruction (), temp_2.readProperty_mLiteralValue (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 126)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_LABEL.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                    const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                    GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL::init_21_ (temp_0.readProperty_mLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 139)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_MNOP.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_MNOP::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                        const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                        GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("No generated code"), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 149)) ;
    }
  }
  GGS_U_33__32_ var_idx_6411 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_6421 = true ;
  while (loop_6421) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::lowerThan, var_idx_6411.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_6421 = test_4 == GalgasBool::boolTrue ;
      if (loop_6421) {
        const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_6 = this ;
        ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_WO_5F_OPERAND::init_21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_nop (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 156)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 154)) ;
        var_idx_6411.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 158)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_GOTO.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_GOTO::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                         const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                         GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_GOTO temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_GOTO temp_1 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_GOTO::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 168)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_JUMP.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JUMP::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression constinArgument_inSTATUSregister,
                                                                         const GGS_bitSliceTable constinArgument_inStatusRegisterBitSliceTable,
                                                                         GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_1 = this ;
  GGS_U_33__32_ var_pageChangeFlags_7432 = temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 181)) ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_2 = this ;
  GGS_U_33__32_ var_targetPageFlags_7498 = temp_2.readProperty_mTargetPage () ;
  GGS_U_33__32_ var_idx_7544 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_7554 = true ;
  while (loop_7554) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::notEqual, var_pageChangeFlags_7432.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      loop_7554 = test_3 == GalgasBool::boolTrue ;
      if (loop_7554) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::notEqual, var_pageChangeFlags_7432.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 185)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            GGS_U_33__32_ var_bitIndex_7643 ;
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_String ("PA") COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 187)).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GGS_U_33__32_ var_sliceIndex_7842 ;
                GGS_U_33__32_ var_sliceSize_7874 ;
                const GGS_baseline_5F_intermediate_5F_JUMP temp_6 = this ;
                constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("PA"), temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_7842, var_sliceSize_7874, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 188)) ;
                GalgasBool test_7 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_7) {
                  test_7 = GGS_Bool (ComparisonKind::greaterOrEqual, var_idx_7544.objectCompare (var_sliceSize_7874)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_7) {
                    const GGS_baseline_5F_intermediate_5F_JUMP temp_8 = this ;
                    GenericArray <FixItDescription> fixItArray9 ;
                    inCompiler->emitSemanticError (temp_8.readProperty_mInstructionLocation (), GGS_String ("internal error, idx (").add_operation (var_idx_7544.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)).add_operation (GGS_String (") >= sliceSize ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)).add_operation (var_sliceSize_7874.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)), fixItArray9  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 194)) ;
                  }
                }
                var_bitIndex_7643 = var_sliceIndex_7842.add_operation (var_idx_7544, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 196)) ;
              }
            }
            if (GalgasBool::boolFalse == test_5) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_String ("PA").add_operation (var_idx_7544.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 197)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 197)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 197)).boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  GGS_U_33__32_ var_sliceIndex_8291 ;
                  GGS_U_33__32_ var_sliceSize_8323 ;
                  const GGS_baseline_5F_intermediate_5F_JUMP temp_11 = this ;
                  constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("PA").add_operation (var_idx_7544.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 199)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 199)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_8291, var_sliceSize_8323, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 198)) ;
                  GalgasBool test_12 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_12) {
                    test_12 = GGS_Bool (ComparisonKind::notEqual, var_sliceSize_8323.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_12) {
                      const GGS_baseline_5F_intermediate_5F_JUMP temp_13 = this ;
                      GenericArray <FixItDescription> fixItArray14 ;
                      inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("internal error: sliceSize (").add_operation (var_sliceSize_8323.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 204)).add_operation (GGS_String (") != 1"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 204)), fixItArray14  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 204)) ;
                    }
                  }
                  var_bitIndex_7643 = var_sliceIndex_8291 ;
                }
              }
              if (GalgasBool::boolFalse == test_10) {
                const GGS_baseline_5F_intermediate_5F_JUMP temp_15 = this ;
                GenericArray <FixItDescription> fixItArray16 ;
                inCompiler->emitSemanticError (temp_15.readProperty_mInstructionLocation (), GGS_String ("internal error, cannot solve page bit addressing"), fixItArray16  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 208)) ;
                var_bitIndex_7643.drop () ; // Release error dropped variable
              }
            }
            const GGS_baseline_5F_intermediate_5F_JUMP temp_17 = this ;
            GGS_baseline_5F_bit_5F_oriented_5F_op temp_18 ;
            const GalgasBool test_19 = GGS_Bool (ComparisonKind::notEqual, var_targetPageFlags_7498.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 212)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_19) {
              temp_18 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 212)) ;
            }else if (GalgasBool::boolFalse == test_19) {
              temp_18 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 212)) ;
            }
            ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_17.readProperty_mInstructionLocation (), temp_18, constinArgument_inSTATUSregister, var_bitIndex_7643, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 210)) ;
          }
        }
        var_pageChangeFlags_7432 = var_pageChangeFlags_7432.divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 217)) ;
        var_targetPageFlags_7498 = var_targetPageFlags_7498.divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 218)) ;
        var_idx_7544 = var_idx_7544.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 219)) ;
      }
    }
  }
  const GGS_baseline_5F_intermediate_5F_JUMP temp_20 = this ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_21 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_GOTO::init_21__21_ (temp_20.readProperty_mInstructionLocation (), temp_21.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 221)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_CALL.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_CALL::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                         const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                         GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_CALL temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_CALL temp_1 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_CALL::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 233)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_JSR.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JSR::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression constinArgument_inSTATUSregister,
                                                                        const GGS_bitSliceTable constinArgument_inStatusRegisterBitSliceTable,
                                                                        GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_JSR temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_1 = this ;
  GGS_U_33__32_ var_pageChangeFlags_9945 = temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 246)) ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_2 = this ;
  GGS_U_33__32_ var_targetPageFlags_10011 = temp_2.readProperty_mTargetPage () ;
  GGS_U_33__32_ var_idx_10057 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS__5B_baseline_5F_assembly_5F_instruction_5D_ var_pageRestoreInstructions_10071 = GGS__5B_baseline_5F_assembly_5F_instruction_5D_::init (HERE) ;
  bool loop_10134 = true ;
  while (loop_10134) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::notEqual, var_pageChangeFlags_9945.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      loop_10134 = test_3 == GalgasBool::boolTrue ;
      if (loop_10134) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::notEqual, var_pageChangeFlags_9945.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 251)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            GGS_U_33__32_ var_bitIndex_10223 ;
            GalgasBool test_5 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_5) {
              test_5 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_String ("PA") COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 253)).boolEnum () ;
              if (GalgasBool::boolTrue == test_5) {
                GGS_U_33__32_ var_sliceIndex_10422 ;
                GGS_U_33__32_ var_sliceSize_10454 ;
                const GGS_baseline_5F_intermediate_5F_JSR temp_6 = this ;
                constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("PA"), temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_10422, var_sliceSize_10454, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 254)) ;
                GalgasBool test_7 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_7) {
                  test_7 = GGS_Bool (ComparisonKind::greaterOrEqual, var_idx_10057.objectCompare (var_sliceSize_10454)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_7) {
                    const GGS_baseline_5F_intermediate_5F_JSR temp_8 = this ;
                    GenericArray <FixItDescription> fixItArray9 ;
                    inCompiler->emitSemanticError (temp_8.readProperty_mInstructionLocation (), GGS_String ("internal error, idx (").add_operation (var_idx_10057.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)).add_operation (GGS_String (") >= sliceSize ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)).add_operation (var_sliceSize_10454.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)), fixItArray9  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 260)) ;
                  }
                }
                var_bitIndex_10223 = var_sliceIndex_10422.add_operation (var_idx_10057, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 262)) ;
              }
            }
            if (GalgasBool::boolFalse == test_5) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_String ("PA").add_operation (var_idx_10057.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 263)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 263)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 263)).boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  GGS_U_33__32_ var_sliceIndex_10871 ;
                  GGS_U_33__32_ var_sliceSize_10903 ;
                  const GGS_baseline_5F_intermediate_5F_JSR temp_11 = this ;
                  constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("PA").add_operation (var_idx_10057.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 265)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 265)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_10871, var_sliceSize_10903, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 264)) ;
                  GalgasBool test_12 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_12) {
                    test_12 = GGS_Bool (ComparisonKind::notEqual, var_sliceSize_10903.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_12) {
                      const GGS_baseline_5F_intermediate_5F_JSR temp_13 = this ;
                      GenericArray <FixItDescription> fixItArray14 ;
                      inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("internal error: sliceSize (").add_operation (var_sliceSize_10903.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 270)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 270)).add_operation (GGS_String (") != 1"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 270)), fixItArray14  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 270)) ;
                    }
                  }
                  var_bitIndex_10223 = var_sliceIndex_10871 ;
                }
              }
              if (GalgasBool::boolFalse == test_10) {
                const GGS_baseline_5F_intermediate_5F_JSR temp_15 = this ;
                GenericArray <FixItDescription> fixItArray16 ;
                inCompiler->emitSemanticError (temp_15.readProperty_mInstructionLocation (), GGS_String ("internal error, cannot solve page bit addressing"), fixItArray16  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 274)) ;
                var_bitIndex_10223.drop () ; // Release error dropped variable
              }
            }
            const GGS_baseline_5F_intermediate_5F_JSR temp_17 = this ;
            GGS_baseline_5F_bit_5F_oriented_5F_op temp_18 ;
            const GalgasBool test_19 = GGS_Bool (ComparisonKind::notEqual, var_targetPageFlags_10011.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 278)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_19) {
              temp_18 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 278)) ;
            }else if (GalgasBool::boolFalse == test_19) {
              temp_18 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 278)) ;
            }
            ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_17.readProperty_mInstructionLocation (), temp_18, constinArgument_inSTATUSregister, var_bitIndex_10223, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 276)) ;
            const GGS_baseline_5F_intermediate_5F_JSR temp_20 = this ;
            GGS_baseline_5F_bit_5F_oriented_5F_op temp_21 ;
            const GalgasBool test_22 = GGS_Bool (ComparisonKind::equal, var_targetPageFlags_10011.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 284)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_22) {
              temp_21 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 284)) ;
            }else if (GalgasBool::boolFalse == test_22) {
              temp_21 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 284)) ;
            }
            var_pageRestoreInstructions_10071.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_20.readProperty_mInstructionLocation (), temp_21, constinArgument_inSTATUSregister, var_bitIndex_10223, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 282)) ;
          }
        }
        var_pageChangeFlags_9945 = var_pageChangeFlags_9945.divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 289)) ;
        var_targetPageFlags_10011 = var_targetPageFlags_10011.divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 290)) ;
        var_idx_10057 = var_idx_10057.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 291)) ;
      }
    }
  }
  const GGS_baseline_5F_intermediate_5F_JSR temp_23 = this ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_24 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_CALL::init_21__21_ (temp_23.readProperty_mInstructionLocation (), temp_24.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 293)) ;
  UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_12008 (var_pageRestoreInstructions_10071) ;
  while (enumerator_12008.hasCurrentObject ()) {
    ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (enumerator_12008.current (HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 298)) ;
    enumerator_12008.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_incDecRegisterInCondition.generateAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition::method_generateAssemblyCode (const GGS_baseline_5F_intermediate_5F_registerExpression /* constinArgument__5F_inSTATUSregister */,
                                                                                              const GGS_bitSliceTable /* constinArgument__5F_inStatusRegisterBitSliceTable */,
                                                                                              GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_3 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_incDecRegisterInCondition::init_21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mRegisterDescription (), temp_2.readProperty_mIncrement (), temp_3.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 308)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_5 = this ;
    test_4 = temp_5.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
      ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_SKIP::init_21_ (temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 316)) ;
    }
  }
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_9 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_GOTO::init_21__21_ (temp_7.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (temp_8.readProperty_mTargetLabel (), temp_9.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 319)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine build_baseline_assembly_code????&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_baseline_5F_assembly_5F_code_3F__3F__3F__3F__26_ (const GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                        const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                        const GGS_baseline_5F_intermediate_5F_registerExpression constinArgument_inSTATUSregister,
                                                                        const GGS_bitSliceTable constinArgument_inStatusRegisterBitSliceTable,
                                                                        GGS__5B_baseline_5F_assembly_5F_instruction_5D_ & ioArgument_ioAssemblyInstructionList,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_13658 (constinArgument_inGeneratedInstructionList) ;
  while (enumerator_13658.hasCurrentObject ()) {
    callExtensionMethod_generateAssemblyCode ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13658.current (HERE).ptr (), constinArgument_inSTATUSregister, constinArgument_inStatusRegisterBitSliceTable, ioArgument_ioAssemblyInstructionList, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 338)) ;
    enumerator_13658.gotoNextObject () ;
  }
  UpEnumerator_actualConfigurationMap enumerator_13864 (constinArgument_inActualConfigurationMap) ;
  while (enumerator_13864.hasCurrentObject ()) {
    {
    routine_setEmitAddress_3F_ (enumerator_13864.current (HERE).readProperty_mRegisterAddress ().add_operation (enumerator_13864.current (HERE).readProperty_mRegisterAddress (), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 342)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 342)) ;
    }
    {
    routine_emitCode_3F_ (enumerator_13864.current (HERE).readProperty_mRegisterValue (), inCompiler  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 343)) ;
    }
    enumerator_13864.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ORG.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ORG::method_print (GGS_String & ioArgument_ioListFileContents,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ORG ").add_operation (temp_0.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 4)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 4)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 4)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_BEGINOFROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (";  BEGIN OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 10)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 10)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ENDOFROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (";  END OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)).add_operation (GGS_String (" IN PAGE "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)).add_operation (temp_1.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_LABEL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_LABEL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_0.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 22)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FD.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FD::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 30)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", 1"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_F.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_F::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FB.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FB::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_1 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_BitTestSkip.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_BitTestSkip::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  BTFSS "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 52)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  BTFSC "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 54)) ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_GOTO.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_GOTO::method_print (GGS_String & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_GOTO temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  GOTO ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 62)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_SKIP.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_SKIP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  GOTO * + 2"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_CALL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_CALL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_CALL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  CALL ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_literalOperation.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_literalOperation::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_incDecRegisterInCondition.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_incDecRegisterInCondition::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  INCFSZ "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 88)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  DECFSZ "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 90)) ;
  }
  const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 92)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 94)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", 1"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_WO_OPERAND.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_WO_5F_OPERAND::method_print (GGS_String & ioArgument_ioListFileContents,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_WO_5F_OPERAND temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 103)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 103)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 103)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_TRIS.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_TRIS::method_print (GGS_String & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_TRIS temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  TRIS ").add_operation (temp_0.readProperty_mOperand ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 109)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 109)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_BitTest.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_BitTest::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 5)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_SEMI_COLON.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 12)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_IncDec.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_IncDec::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 19)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JUMP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JUMP::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_JUMP temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 26)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_GOTO.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_GOTO::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_GOTO temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 33)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_CALL.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_CALL::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_CALL temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 40)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FOREVER.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FOREVER::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_instruction_5F_FOREVER temp_0 = this ;
  routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 47)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_STATIC_REPEAT.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_STATIC_5F_REPEAT::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_0 = this ;
  routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 54)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_MNOP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_MNOP::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_TRIS.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_TRIS::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_WO_OPERAND.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_WO_5F_OPERAND::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_F.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_F::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FB.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FB::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_do_while.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_do_5F_while::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_instruction_5F_do_5F_while temp_0 = this ;
  routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mRepeatedInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 91)) ;
  }
  const GGS_baseline_5F_instruction_5F_do_5F_while temp_1 = this ;
  UpEnumerator__5B_baseline_5F_part_5D_ enumerator_3084 (temp_1.readProperty_mWhilePartList ()) ;
  while (enumerator_3084.hasCurrentObject ()) {
    {
    routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (enumerator_3084.current (HERE).readProperty_mInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 93)) ;
    }
    enumerator_3084.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_structured_if.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_structured_5F_if::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_0 = this ;
  routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (temp_0.readProperty_mThenInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 101)) ;
  }
  {
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_1 = this ;
  routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (temp_1.readProperty_mElseInstructionList (), ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 102)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FD.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FD::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JSR::method_addUsedRoutines (GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_JSR temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 115)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_literalOperation.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_literalOperation::method_addUsedRoutines (GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Routine addBaselineUsedRoutinesFromInstructionList?&
//--------------------------------------------------------------------------------------------------

void routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (const GGS__5B_baseline_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                 GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_baseline_5F_instruction_5D_ enumerator_4373 (constinArgument_inInstructionList) ;
  while (enumerator_4373.hasCurrentObject ()) {
    callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) enumerator_4373.current (HERE).ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 130)) ;
    enumerator_4373.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function baseline_computeUsedRoutines
//--------------------------------------------------------------------------------------------------

GGS_StringSet function_baseline_5F_computeUsedRoutines (const GGS__5B_baseline_5F_routineDefinition_5D_ & constinArgument_inRoutineDefinitionList,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  result = GGS_StringSet::init_21_string (GGS_String ("main") COMMA_HERE) ;
  GGS_StringSet var_s_4750 = GGS_StringSet::init (HERE) ;
  bool loop_4770 = true ;
  while (loop_4770) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_s_4750.objectCompare (result)).boolEnum () ;
      loop_4770 = test_0 == GalgasBool::boolTrue ;
      if (loop_4770) {
        var_s_4750 = result ;
        UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_4825 (constinArgument_inRoutineDefinitionList) ;
        while (enumerator_4825.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = result.getter_contains (enumerator_4825.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 144)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              {
              routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (enumerator_4825.current (HERE).readProperty_mInstructionList (), result, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 145)) ;
              }
            }
          }
          enumerator_4825.gotoNextObject () ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & ioArgument_ioBlockToExploreSet,
                                                                                                       GGS_StringSet & ioArgument_ioExploredBlockSet,
                                                                                                       GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_trueStackNeeds_1232 ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_exploreAccessibleBlocksForStackComputations ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), ioArgument_ioBlockToExploreSet, ioArgument_ioExploredBlockSet, var_trueStackNeeds_1232, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 30)) ;
  GGS_U_33__32_ var_falseStackNeeds_1410 ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_exploreAccessibleBlocksForStackComputations ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), ioArgument_ioBlockToExploreSet, ioArgument_ioExploredBlockSet, var_falseStackNeeds_1410, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 35)) ;
  GGS_U_33__32_ temp_2 ;
  const GalgasBool test_3 = GGS_Bool (ComparisonKind::greaterThan, var_trueStackNeeds_1232.objectCompare (var_falseStackNeeds_1410)).boolEnum () ;
  if (GalgasBool::boolTrue == test_3) {
    temp_2 = var_trueStackNeeds_1232 ;
  }else if (GalgasBool::boolFalse == test_3) {
    temp_2 = var_falseStackNeeds_1410 ;
  }
  outArgument_outStackNeeds = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & ioArgument_ioBlockToExploreSet,
                                                                                                 GGS_StringSet & ioArgument_ioExploredBlockSet,
                                                                                                 GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                                 Compiler * /* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_1818 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_1818.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioExploredBlockSet.getter_contains (enumerator_1818.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 51)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 51)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioBlockToExploreSet.plusPlusAssignOperation (enumerator_1818.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 52)) ;
      }
    }
    enumerator_1818.gotoNextObject () ;
  }
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & ioArgument_ioBlockToExploreSet,
                                                                                                  GGS_StringSet & ioArgument_ioExploredBlockSet,
                                                                                                  GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_2261 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_2261.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioExploredBlockSet.getter_contains (enumerator_2261.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 66)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 66)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioBlockToExploreSet.plusPlusAssignOperation (enumerator_2261.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 67)) ;
      }
    }
    enumerator_2261.gotoNextObject () ;
  }
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & ioArgument_ioBlockToExploreSet,
                                                                                          GGS_StringSet & ioArgument_ioExploredBlockSet,
                                                                                          GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                          Compiler * /* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioExploredBlockSet.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 80)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 80)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      ioArgument_ioBlockToExploreSet.plusPlusAssignOperation (temp_2.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 81)) ;
    }
  }
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & ioArgument_ioBlockToExploreSet,
                                                                                                     GGS_StringSet & ioArgument_ioExploredBlockSet,
                                                                                                     GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                                     Compiler * /* inCompiler */
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioExploredBlockSet.getter_contains (temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 93)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 93)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      ioArgument_ioBlockToExploreSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabelWhenTrue ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 94)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
    test_3 = ioArgument_ioExploredBlockSet.getter_contains (temp_4.readProperty_mTargetLabelWhenFalse ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 96)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 96)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      ioArgument_ioBlockToExploreSet.plusPlusAssignOperation (temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 97)) ;
    }
  }
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                                   GGS_StringSet & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                                   GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                                   Compiler * /* inCompiler */
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                            GGS_StringSet & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                            GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                           GGS_StringSet & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                           GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_StringSet & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                            GGS_StringSet & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                            GGS_U_33__32_ & outArgument_outStackNeeds,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_U_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.buildCalledRoutineSetForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_buildCalledRoutineSetForStackComputations (GGS_StringSet & ioArgument_ioRoutineCalledSet,
                                                                                                 Compiler * /* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioRoutineCalledSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 157)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.buildCalledRoutineSetForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_buildCalledRoutineSetForStackComputations (GGS_StringSet & ioArgument_ioRoutineCalledSet,
                                                                                                                              Compiler * inCompiler
                                                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_5375 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_5375.hasCurrentObject ()) {
    callExtensionMethod_buildCalledRoutineSetForStackComputations ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_5375.current (HERE).readProperty_mInstruction ().ptr (), ioArgument_ioRoutineCalledSet, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 165)) ;
    enumerator_5375.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.buildCalledRoutineSetForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_buildCalledRoutineSetForStackComputations (GGS_StringSet & ioArgument_ioRoutineCalledSet,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_buildCalledRoutineSetForStackComputations ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), ioArgument_ioRoutineCalledSet, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 173)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine ipic18StackComputations&?
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_StackComputations_26__3F_ (GGS_String & ioArgument_ioListFileContents,
                                                    const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 186)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 186)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 186)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("STACK COMPUTATIONS").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 188)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 188)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 188)) ;
  GGS_StringSet var_startLabelsToExplore_6359 = GGS_StringSet::init (HERE) ;
  GGS_blockMapForStackComputation var_blockMapForStackComputation_6401 = GGS_blockMapForStackComputation::init (HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_6474 (constinArgument_inBlockList) ;
  while (enumerator_6474.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_6474.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_stack_computations.galgas4", 193)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_startLabelsToExplore_6359.plusPlusAssignOperation (enumerator_6474.current (HERE).readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 194)) ;
      }
    }
    {
    var_blockMapForStackComputation_6401.setter_insertKey (enumerator_6474.current (HERE).readProperty_mLabel (), enumerator_6474.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 196)) ;
    }
    enumerator_6474.gotoNextObject () ;
  }
  GGS_routineCallMap var_routineCallMap_6732 = GGS_routineCallMap::init (HERE) ;
  bool loop_6755 = true ;
  while (loop_6755) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::greaterThan, var_startLabelsToExplore_6359.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 200)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      loop_6755 = test_1 == GalgasBool::boolTrue ;
      if (loop_6755) {
        GGS_String var_startLabel_6810 = var_startLabelsToExplore_6359.getter_any (inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 202)) ;
        {
        var_startLabelsToExplore_6359.setter_removeKey (var_startLabel_6810 COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 203)) ;
        }
        GGS_StringSet var_blockToExploreSet_6940 = GGS_StringSet::init (HERE) ;
        var_blockToExploreSet_6940.plusPlusAssignOperation (var_startLabel_6810  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 206)) ;
        GGS_StringSet var_exploredBlockSet_7029 = GGS_StringSet::init (HERE) ;
        GGS_StringSet var_calledRoutineSet_7071 = GGS_StringSet::init (HERE) ;
        GGS_U_33__32_ var_terminatorStackNeeds_7107 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_7136 = true ;
        while (loop_7136) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::greaterThan, var_blockToExploreSet_6940.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 210)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            loop_7136 = test_2 == GalgasBool::boolTrue ;
            if (loop_7136) {
              GGS_String var_b_7200 = var_blockToExploreSet_6940.getter_any (inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 212)) ;
              {
              var_blockToExploreSet_6940.setter_removeKey (var_b_7200 COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 213)) ;
              }
              var_exploredBlockSet_7029.plusPlusAssignOperation (var_b_7200  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 214)) ;
              GGS_ipic_31__38_Block var_aBlock_7369 ;
              var_blockMapForStackComputation_6401.method_searchKey (var_b_7200.getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 215)), var_aBlock_7369, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 215)) ;
              GGS_U_33__32_ var_tsn_7517 ;
              callExtensionMethod_exploreAccessibleBlocksForStackComputations ((cPtr_ipic_31__38_AbstractBlockTerminator *) var_aBlock_7369.readProperty_mTerminator ().ptr (), var_blockToExploreSet_6940, var_exploredBlockSet_7029, var_tsn_7517, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 216)) ;
              GalgasBool test_3 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_3) {
                test_3 = GGS_Bool (ComparisonKind::greaterThan, var_tsn_7517.objectCompare (var_terminatorStackNeeds_7107)).boolEnum () ;
                if (GalgasBool::boolTrue == test_3) {
                  var_terminatorStackNeeds_7107 = var_tsn_7517 ;
                }
              }
              UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_7641 (var_aBlock_7369.readProperty_mInstructionList ()) ;
              while (enumerator_7641.hasCurrentObject ()) {
                callExtensionMethod_buildCalledRoutineSetForStackComputations ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_7641.current (HERE).readProperty_mInstruction ().ptr (), var_calledRoutineSet_7071, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 225)) ;
                enumerator_7641.gotoNextObject () ;
              }
            }
          }
        }
        {
        var_routineCallMap_6732.setter_insertKey (var_startLabel_6810.getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 228)), var_calledRoutineSet_7071, var_terminatorStackNeeds_7107, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 228)) ;
        }
        UpEnumerator_StringSet enumerator_7876 (var_calledRoutineSet_7071) ;
        while (enumerator_7876.hasCurrentObject ()) {
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            test_4 = var_routineCallMap_6732.getter_contains (enumerator_7876.current (HERE) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 230)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 230)).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              var_startLabelsToExplore_6359.plusPlusAssignOperation (enumerator_7876.current (HERE)  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 231)) ;
            }
          }
          enumerator_7876.gotoNextObject () ;
        }
      }
    }
  }
  GGS_routineStackRequirementMap var_routineStackRequirementMap_8113 = GGS_routineStackRequirementMap::init (HERE) ;
  GGS_Bool var_progress_8152 = GGS_Bool (true) ;
  bool loop_8170 = true ;
  while (loop_8170) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_progress_8152.boolEnum () ;
      loop_8170 = test_5 == GalgasBool::boolTrue ;
      if (loop_8170) {
        var_progress_8152 = GGS_Bool (false) ;
        GGS_routineCallMap var_tempRoutineCallMap_8238 = var_routineCallMap_6732 ;
        var_routineCallMap_6732 = GGS_routineCallMap::init (HERE) ;
        UpEnumerator_routineCallMap enumerator_8312 (var_tempRoutineCallMap_8238) ;
        while (enumerator_8312.hasCurrentObject ()) {
          GGS_U_33__32_ var_levels_8349 = enumerator_8312.current (HERE).readProperty_mTerminatorStackNeeds () ;
          GGS_Bool var_solved_8398 = GGS_Bool (true) ;
          UpEnumerator_StringSet enumerator_8431 (enumerator_8312.current (HERE).readProperty_mCalledRoutineSet ()) ;
          bool bool_6 = var_solved_8398.isValidAndTrue () ;
          if (enumerator_8431.hasCurrentObject () && bool_6) {
            while (enumerator_8431.hasCurrentObject () && bool_6) {
              var_solved_8398 = var_routineStackRequirementMap_8113.getter_contains (enumerator_8431.current (HERE) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 247)) ;
              GalgasBool test_7 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_7) {
                test_7 = var_solved_8398.boolEnum () ;
                if (GalgasBool::boolTrue == test_7) {
                  GGS_U_33__32_ var_rLevel_8618 ;
                  var_routineStackRequirementMap_8113.method_searchKey (enumerator_8431.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 249)), var_rLevel_8618, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 249)) ;
                  GalgasBool test_8 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_8) {
                    test_8 = GGS_Bool (ComparisonKind::lowerOrEqual, var_levels_8349.objectCompare (var_rLevel_8618)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_8) {
                      var_levels_8349 = var_rLevel_8618.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 251)) ;
                    }
                  }
                }
              }
              enumerator_8431.gotoNextObject () ;
              if (enumerator_8431.hasCurrentObject ()) {
                bool_6 = var_solved_8398.isValidAndTrue () ;
              }
            }
          }
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_solved_8398.boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              {
              var_routineStackRequirementMap_8113.setter_insertKey (enumerator_8312.current (HERE).readProperty_lkey (), var_levels_8349, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 256)) ;
              }
              var_progress_8152 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            {
            var_routineCallMap_6732.setter_insertKey (enumerator_8312.current (HERE).readProperty_lkey (), enumerator_8312.current (HERE).readProperty_mCalledRoutineSet (), enumerator_8312.current (HERE).readProperty_mTerminatorStackNeeds (), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 259)) ;
            }
          }
          enumerator_8312.gotoNextObject () ;
        }
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Levels Routine\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 263)) ;
  UpEnumerator_routineStackRequirementMap enumerator_9017 (var_routineStackRequirementMap_8113) ;
  while (enumerator_9017.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_9017.current (HERE).readProperty_mLevels ().getter_string (SOURCE_FILE ("ipic18_stack_computations.galgas4", 265)).getter_leftPadding (GGS_U_33__32_ (uint32_t (6U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 265)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 265)).add_operation (enumerator_9017.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 265)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 265)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 265)) ;
    enumerator_9017.gotoNextObject () ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 267)) ;
  GGS_Bool var_noRecursiveRoutine_9205 = GGS_Bool (ComparisonKind::equal, var_routineCallMap_6732.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = var_noRecursiveRoutine_9205.operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 270)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_buildOptionValue::class_func_doNotWarnRecursive (SOURCE_FILE ("ipic18_stack_computations.galgas4", 271)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 271)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticWarning (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 272)), GGS_String ("There are recursive routines"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 272)) ;
        }
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("The following routines are recursive:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 274)) ;
      UpEnumerator_routineCallMap enumerator_9502 (var_routineCallMap_6732) ;
      while (enumerator_9502.hasCurrentObject ()) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  - ").add_operation (enumerator_9502.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 276)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 276)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 276)) ;
        enumerator_9502.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 278)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_noRecursiveRoutine_9205.boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      GGS_U_33__32_ var_mainLevels_9756 ;
      var_routineStackRequirementMap_8113.method_searchKey (GGS_String (".START").getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 282)), var_mainLevels_9756, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 282)) ;
      GGS_U_33__32_ var_totalLevels_9781 = var_mainLevels_9756 ;
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = var_routineStackRequirementMap_8113.getter_contains (GGS_String (".HIGH_INTERRUPT") COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 284)).boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          GGS_U_33__32_ var_highIntLevels_9955 ;
          var_routineStackRequirementMap_8113.method_searchKey (GGS_String (".HIGH_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 285)), var_highIntLevels_9955, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 285)) ;
          var_totalLevels_9781 = var_totalLevels_9781.add_operation (var_highIntLevels_9955, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 286)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 286)) ;
        }
      }
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        test_15 = var_routineStackRequirementMap_8113.getter_contains (GGS_String (".LOW_INTERRUPT") COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 288)).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          GGS_U_33__32_ var_lowIntLevels_10177 ;
          var_routineStackRequirementMap_8113.method_searchKey (GGS_String (".LOW_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 289)), var_lowIntLevels_10177, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 289)) ;
          var_totalLevels_9781 = var_totalLevels_9781.add_operation (var_lowIntLevels_10177, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 290)).add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 290)) ;
        }
      }
      {
      routine_print_3F_ (GGS_String ("Max stack depth: ").add_operation (var_totalLevels_9781.getter_string (SOURCE_FILE ("ipic18_stack_computations.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 292)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 292)) ;
      }
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        test_16 = GGS_Bool (ComparisonKind::greaterThan, var_totalLevels_9781.objectCompare (GGS_U_33__32_ (uint32_t (31U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          GenericArray <FixItDescription> fixItArray17 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 294)), GGS_String ("Max stack depth is greater than 31"), fixItArray17  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 294)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                         const GGS_String /* constinArgument__5F_inNextLabel */,
                                                                         GGS_U_33__32_ & outArgument_outMin,
                                                                         GGS_U_33__32_ & outArgument_outMax,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                        const GGS_String /* constinArgument__5F_inNextLabel */,
                                                                        GGS_U_33__32_ & outArgument_outMin,
                                                                        GGS_U_33__32_ & outArgument_outMax,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                         const GGS_String /* constinArgument__5F_inNextLabel */,
                                                                         GGS_U_33__32_ & outArgument_outMin,
                                                                         GGS_U_33__32_ & outArgument_outMax,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                       const GGS_String constinArgument_inNextLabel,
                                                                       GGS_U_33__32_ & outArgument_outMin,
                                                                       GGS_U_33__32_ & outArgument_outMax,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 53)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_min_1634 ;
      GGS_U_33__32_ var_max_1649 ;
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_2.readProperty_mLabel (), var_min_1634, var_max_1649, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 54)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
        test_3 = GGS_Bool (ComparisonKind::equal, temp_4.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outMin = var_min_1634 ;
          outArgument_outMax = var_max_1649 ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)).add_operation (var_min_1634, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 59)) ;
        outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)).add_operation (var_max_1649, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 60)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 63)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                              const GGS_String constinArgument_inNextLabel,
                                                                              GGS_U_33__32_ & outArgument_outMin,
                                                                              GGS_U_33__32_ & outArgument_outMax,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_trueMin_2262 ;
  GGS_U_33__32_ var_trueMax_2276 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_2262, var_trueMax_2276, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 76)) ;
  GGS_U_33__32_ var_falseMin_2376 ;
  GGS_U_33__32_ var_falseMax_2391 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, GGS_String::makeEmptyString (), var_falseMin_2376, var_falseMax_2391, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 77)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_Bool test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_trueMin_2262.objectCompare (var_trueMax_2276)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_falseMin_2376.objectCompare (var_falseMax_2391)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_TestRegisterTerminator temp_5 = this ;
        test_4 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 79)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_U_33__32_ var_trueBranchMinDuration_2604 = var_trueMin_2262.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 80)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_2650 = var_trueMax_2276.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 81)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_2696 = var_falseMin_2376.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 82)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_2744 = var_falseMax_2391.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 83)) ;
          GGS_U_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_2696.objectCompare (var_trueBranchMinDuration_2604)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_falseBranchMinDuration_2696 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_trueBranchMinDuration_2604 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_U_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_2744.objectCompare (var_trueBranchMaxDuration_2650)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_falseBranchMaxDuration_2744 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_trueBranchMaxDuration_2650 ;
          }
          outArgument_outMax = temp_8 ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GGS_U_33__32_ var_trueBranchMinDuration_3049 = var_trueMin_2262.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 87)) ;
        GGS_U_33__32_ var_trueBranchMaxDuration_3095 = var_trueMax_2276.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 88)) ;
        GGS_U_33__32_ var_falseBranchMinDuration_3141 = var_falseMin_2376.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 89)) ;
        GGS_U_33__32_ var_falseBranchMaxDuration_3189 = var_falseMax_2391.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 90)) ;
        GGS_U_33__32_ temp_10 ;
        const GalgasBool test_11 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_3141.objectCompare (var_trueBranchMinDuration_3049)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          temp_10 = var_falseBranchMinDuration_3141 ;
        }else if (GalgasBool::boolFalse == test_11) {
          temp_10 = var_trueBranchMinDuration_3049 ;
        }
        outArgument_outMin = temp_10 ;
        GGS_U_33__32_ temp_12 ;
        const GalgasBool test_13 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_3189.objectCompare (var_trueBranchMaxDuration_3095)).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          temp_12 = var_falseBranchMaxDuration_3189 ;
        }else if (GalgasBool::boolFalse == test_13) {
          temp_12 = var_trueBranchMaxDuration_3095 ;
        }
        outArgument_outMax = temp_12 ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 95)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                    const GGS_String constinArgument_inNextLabel,
                                                                                    GGS_U_33__32_ & outArgument_outMin,
                                                                                    GGS_U_33__32_ & outArgument_outMax,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_trueMin_3953 ;
  GGS_U_33__32_ var_trueMax_3967 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_3953, var_trueMax_3967, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 108)) ;
  GGS_U_33__32_ var_falseMin_4076 ;
  GGS_U_33__32_ var_falseMax_4091 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_falseMin_4076, var_falseMax_4091, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 109)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_Bool test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_trueMin_3953.objectCompare (var_trueMax_3967)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_falseMin_4076.objectCompare (var_falseMax_4091)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_RegisterComparisonTerminator temp_5 = this ;
        test_4 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 111)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_U_33__32_ var_trueBranchMinDuration_4304 = var_trueMin_3953.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 112)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_4350 = var_trueMax_3967.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 113)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_4396 = var_falseMin_4076.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 114)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_4444 = var_falseMax_4091.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 115)) ;
          GGS_U_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_4396.objectCompare (var_trueBranchMinDuration_4304)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_falseBranchMinDuration_4396 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_trueBranchMinDuration_4304 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_U_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_4444.objectCompare (var_trueBranchMaxDuration_4350)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_falseBranchMaxDuration_4444 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_trueBranchMaxDuration_4350 ;
          }
          outArgument_outMax = temp_8 ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GGS_U_33__32_ var_trueBranchMinDuration_4749 = var_trueMin_3953.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 119)) ;
        GGS_U_33__32_ var_trueBranchMaxDuration_4795 = var_trueMax_3967.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 120)) ;
        GGS_U_33__32_ var_falseBranchMinDuration_4841 = var_falseMin_4076.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 121)) ;
        GGS_U_33__32_ var_falseBranchMaxDuration_4889 = var_falseMax_4091.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 122)) ;
        GGS_U_33__32_ temp_10 ;
        const GalgasBool test_11 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_4841.objectCompare (var_trueBranchMinDuration_4749)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          temp_10 = var_falseBranchMinDuration_4841 ;
        }else if (GalgasBool::boolFalse == test_11) {
          temp_10 = var_trueBranchMinDuration_4749 ;
        }
        outArgument_outMin = temp_10 ;
        GGS_U_33__32_ temp_12 ;
        const GalgasBool test_13 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_4889.objectCompare (var_trueBranchMaxDuration_4795)).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          temp_12 = var_falseBranchMaxDuration_4889 ;
        }else if (GalgasBool::boolFalse == test_13) {
          temp_12 = var_trueBranchMaxDuration_4795 ;
        }
        outArgument_outMax = temp_12 ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 127)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                         const GGS_String constinArgument_inNextLabel,
                                                                         GGS_U_33__32_ & outArgument_outMin,
                                                                         GGS_U_33__32_ & outArgument_outMax,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_trueMin_5642 ;
  GGS_U_33__32_ var_trueMax_5656 ;
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_5642, var_trueMax_5656, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 140)) ;
  GGS_U_33__32_ var_falseMin_5765 ;
  GGS_U_33__32_ var_falseMax_5780 ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_falseMin_5765, var_falseMax_5780, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 141)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_Bool test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_trueMin_5642.objectCompare (var_trueMax_5656)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_falseMin_5765.objectCompare (var_falseMax_5780)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_BitTestTerminator temp_5 = this ;
        test_4 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 143)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_U_33__32_ var_trueBranchMinDuration_5993 = var_trueMin_5642.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 144)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_6039 = var_trueMax_5656.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 145)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_6085 = var_falseMin_5765.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 146)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_6133 = var_falseMax_5780.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 147)) ;
          GGS_U_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_6085.objectCompare (var_trueBranchMinDuration_5993)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_falseBranchMinDuration_6085 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_trueBranchMinDuration_5993 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_U_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_6133.objectCompare (var_trueBranchMaxDuration_6039)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_falseBranchMaxDuration_6133 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_trueBranchMaxDuration_6039 ;
          }
          outArgument_outMax = temp_8 ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_pic_31__38_BitTestTerminator temp_11 = this ;
          test_10 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_11.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 150)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GGS_U_33__32_ var_falseBranchMinDuration_6560 = var_falseMin_5765.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 151)) ;
            GGS_U_33__32_ var_falseBranchMaxDuration_6608 = var_falseMax_5780.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 152)) ;
            GGS_U_33__32_ var_trueBranchMinDuration_6656 = var_trueMin_5642.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 153)) ;
            GGS_U_33__32_ var_trueBranchMaxDuration_6702 = var_trueMax_5656.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 154)) ;
            GGS_U_33__32_ temp_12 ;
            const GalgasBool test_13 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_6560.objectCompare (var_trueBranchMinDuration_6656)).boolEnum () ;
            if (GalgasBool::boolTrue == test_13) {
              temp_12 = var_falseBranchMinDuration_6560 ;
            }else if (GalgasBool::boolFalse == test_13) {
              temp_12 = var_trueBranchMinDuration_6656 ;
            }
            outArgument_outMin = temp_12 ;
            GGS_U_33__32_ temp_14 ;
            const GalgasBool test_15 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_6608.objectCompare (var_trueBranchMaxDuration_6702)).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              temp_14 = var_falseBranchMaxDuration_6608 ;
            }else if (GalgasBool::boolFalse == test_15) {
              temp_14 = var_trueBranchMaxDuration_6702 ;
            }
            outArgument_outMax = temp_14 ;
          }
        }
        if (GalgasBool::boolFalse == test_10) {
          GGS_U_33__32_ var_trueBranchMinDuration_7005 = var_trueMin_5642.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 158)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_7051 = var_trueMax_5656.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 159)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_7097 = var_falseMin_5765.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 160)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_7145 = var_falseMax_5780.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 161)) ;
          GGS_U_33__32_ temp_16 ;
          const GalgasBool test_17 = GGS_Bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_7005.objectCompare (var_falseBranchMinDuration_7097)).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_trueBranchMinDuration_7005 ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = var_falseBranchMinDuration_7097 ;
          }
          outArgument_outMin = temp_16 ;
          GGS_U_33__32_ temp_18 ;
          const GalgasBool test_19 = GGS_Bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_7051.objectCompare (var_falseBranchMaxDuration_7145)).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            temp_18 = var_trueBranchMaxDuration_7051 ;
          }else if (GalgasBool::boolFalse == test_19) {
            temp_18 = var_falseBranchMaxDuration_7145 ;
          }
          outArgument_outMax = temp_18 ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 166)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                  const GGS_String constinArgument_inNextLabel,
                                                                                  GGS_U_33__32_ & outArgument_outMin,
                                                                                  GGS_U_33__32_ & outArgument_outMax,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    GGS_Bool test_2 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 179)) ;
    if (GalgasBool::boolTrue == test_2.boolEnum ()) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      test_2 = constinArgument_inExploredBlockMap.getter_contains (temp_3.readProperty_mTargetLabelWhenFalse ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 179)) ;
    }
    test_0 = test_2.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_trueMin_8014 ;
      GGS_U_33__32_ var_trueMax_8028 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_4.readProperty_mTargetLabelWhenTrue (), var_trueMin_8014, var_trueMax_8028, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 180)) ;
      GGS_U_33__32_ var_falseMin_8104 ;
      GGS_U_33__32_ var_falseMax_8119 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_5.readProperty_mTargetLabelWhenFalse (), var_falseMin_8104, var_falseMax_8119, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 181)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
        test_6 = GGS_Bool (ComparisonKind::equal, temp_7.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GGS_U_33__32_ var_trueBranchMinDuration_8230 = var_trueMin_8014.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 183)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_8276 = var_trueMax_8028.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 184)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_8322 = var_falseMin_8104.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 185)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_8370 = var_falseMax_8119.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 186)) ;
          GGS_U_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_Bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_8230.objectCompare (var_falseBranchMinDuration_8322)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_trueBranchMinDuration_8230 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_falseBranchMinDuration_8322 ;
          }
          outArgument_outMin = temp_8 ;
          GGS_U_33__32_ temp_10 ;
          const GalgasBool test_11 = GGS_Bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_8276.objectCompare (var_falseBranchMaxDuration_8370)).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            temp_10 = var_trueBranchMaxDuration_8276 ;
          }else if (GalgasBool::boolFalse == test_11) {
            temp_10 = var_falseBranchMaxDuration_8370 ;
          }
          outArgument_outMax = temp_10 ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_13 = this ;
          test_12 = GGS_Bool (ComparisonKind::equal, temp_13.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GGS_U_33__32_ var_falseBranchMinDuration_8762 = var_falseMin_8104.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 190)) ;
            GGS_U_33__32_ var_falseBranchMaxDuration_8810 = var_falseMax_8119.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 191)) ;
            GGS_U_33__32_ var_trueBranchMinDuration_8858 = var_trueMin_8014.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 192)) ;
            GGS_U_33__32_ var_trueBranchMaxDuration_8904 = var_trueMax_8028.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 193)) ;
            GGS_U_33__32_ temp_14 ;
            const GalgasBool test_15 = GGS_Bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_8858.objectCompare (var_falseBranchMinDuration_8762)).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              temp_14 = var_trueBranchMinDuration_8858 ;
            }else if (GalgasBool::boolFalse == test_15) {
              temp_14 = var_falseBranchMinDuration_8762 ;
            }
            outArgument_outMin = temp_14 ;
            GGS_U_33__32_ temp_16 ;
            const GalgasBool test_17 = GGS_Bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_8904.objectCompare (var_falseBranchMaxDuration_8810)).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              temp_16 = var_trueBranchMaxDuration_8904 ;
            }else if (GalgasBool::boolFalse == test_17) {
              temp_16 = var_falseBranchMaxDuration_8810 ;
            }
            outArgument_outMax = temp_16 ;
          }
        }
        if (GalgasBool::boolFalse == test_12) {
          GGS_U_33__32_ var_trueBranchMinDuration_9207 = var_trueMin_8014.add_operation (GGS_U_33__32_ (uint32_t (3U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 197)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_9253 = var_trueMax_8028.add_operation (GGS_U_33__32_ (uint32_t (3U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 198)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_9299 = var_falseMin_8104.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 199)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_9347 = var_falseMax_8119.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 200)) ;
          GGS_U_33__32_ temp_18 ;
          const GalgasBool test_19 = GGS_Bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_9207.objectCompare (var_falseBranchMinDuration_9299)).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            temp_18 = var_trueBranchMinDuration_9207 ;
          }else if (GalgasBool::boolFalse == test_19) {
            temp_18 = var_falseBranchMinDuration_9299 ;
          }
          outArgument_outMin = temp_18 ;
          GGS_U_33__32_ temp_20 ;
          const GalgasBool test_21 = GGS_Bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_9253.objectCompare (var_falseBranchMaxDuration_9347)).boolEnum () ;
          if (GalgasBool::boolTrue == test_21) {
            temp_20 = var_trueBranchMaxDuration_9253 ;
          }else if (GalgasBool::boolFalse == test_21) {
            temp_20 = var_falseBranchMaxDuration_9347 ;
          }
          outArgument_outMax = temp_20 ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 205)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                 const GGS_String constinArgument_inNextLabel,
                                                                                 GGS_U_33__32_ & outArgument_outMin,
                                                                                 GGS_U_33__32_ & outArgument_outMax,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_trueMin_10108 ;
  GGS_U_33__32_ var_trueMax_10122 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_10108, var_trueMax_10122, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 218)) ;
  GGS_U_33__32_ var_falseMin_10231 ;
  GGS_U_33__32_ var_falseMax_10246 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_falseMin_10231, var_falseMax_10246, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 219)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_Bool test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_trueMin_10108.objectCompare (var_trueMax_10122)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, var_falseMin_10231.objectCompare (var_falseMax_10246)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_5 = this ;
        test_4 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 221)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_U_33__32_ var_trueBranchMinDuration_10459 = var_trueMin_10108.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 222)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_10505 = var_trueMax_10122.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 223)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_10551 = var_falseMin_10231.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 224)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_10599 = var_falseMax_10246.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 225)) ;
          GGS_U_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_Bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_10459.objectCompare (var_falseBranchMinDuration_10551)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_trueBranchMinDuration_10459 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_falseBranchMinDuration_10551 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_U_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_Bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_10505.objectCompare (var_falseBranchMaxDuration_10599)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_trueBranchMaxDuration_10505 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_falseBranchMaxDuration_10599 ;
          }
          outArgument_outMax = temp_8 ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GalgasBool test_10 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_11 = this ;
          test_10 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_11.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 228)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GGS_U_33__32_ var_falseBranchMinDuration_11026 = var_falseMin_10231.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 229)) ;
            GGS_U_33__32_ var_falseBranchMaxDuration_11074 = var_falseMax_10246.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 230)) ;
            GGS_U_33__32_ var_trueBranchMinDuration_11122 = var_trueMin_10108.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 231)) ;
            GGS_U_33__32_ var_trueBranchMaxDuration_11168 = var_trueMax_10122.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 232)) ;
            GGS_U_33__32_ temp_12 ;
            const GalgasBool test_13 = GGS_Bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_11026.objectCompare (var_trueBranchMinDuration_11122)).boolEnum () ;
            if (GalgasBool::boolTrue == test_13) {
              temp_12 = var_falseBranchMinDuration_11026 ;
            }else if (GalgasBool::boolFalse == test_13) {
              temp_12 = var_trueBranchMinDuration_11122 ;
            }
            outArgument_outMin = temp_12 ;
            GGS_U_33__32_ temp_14 ;
            const GalgasBool test_15 = GGS_Bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_11074.objectCompare (var_trueBranchMaxDuration_11168)).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              temp_14 = var_falseBranchMaxDuration_11074 ;
            }else if (GalgasBool::boolFalse == test_15) {
              temp_14 = var_trueBranchMaxDuration_11168 ;
            }
            outArgument_outMax = temp_14 ;
          }
        }
        if (GalgasBool::boolFalse == test_10) {
          GGS_U_33__32_ var_trueBranchMinDuration_11471 = var_trueMin_10108.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 236)) ;
          GGS_U_33__32_ var_trueBranchMaxDuration_11517 = var_trueMax_10122.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 237)) ;
          GGS_U_33__32_ var_falseBranchMinDuration_11563 = var_falseMin_10231.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 238)) ;
          GGS_U_33__32_ var_falseBranchMaxDuration_11611 = var_falseMax_10246.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 239)) ;
          GGS_U_33__32_ temp_16 ;
          const GalgasBool test_17 = GGS_Bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_11471.objectCompare (var_falseBranchMinDuration_11563)).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_trueBranchMinDuration_11471 ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = var_falseBranchMinDuration_11563 ;
          }
          outArgument_outMin = temp_16 ;
          GGS_U_33__32_ temp_18 ;
          const GalgasBool test_19 = GGS_Bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_11517.objectCompare (var_falseBranchMaxDuration_11611)).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            temp_18 = var_trueBranchMaxDuration_11517 ;
          }else if (GalgasBool::boolFalse == test_19) {
            temp_18 = var_falseBranchMaxDuration_11611 ;
          }
          outArgument_outMax = temp_18 ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 244)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                               const GGS_String /* constinArgument__5F_inNextLabel */,
                                                                               GGS_U_33__32_ & outArgument_outMin,
                                                                               GGS_U_33__32_ & outArgument_outMax,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 257)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_Bool var_solved_12317 = GGS_Bool (true) ;
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_12352 (temp_0.readProperty_mTargetLabels ()) ;
  bool bool_1 = var_solved_12317.isValidAndTrue () ;
  if (enumerator_12352.hasCurrentObject () && bool_1) {
    while (enumerator_12352.hasCurrentObject () && bool_1) {
      var_solved_12317 = constinArgument_inExploredBlockMap.getter_contains (enumerator_12352.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 262)) ;
      enumerator_12352.gotoNextObject () ;
      if (enumerator_12352.hasCurrentObject ()) {
        bool_1 = var_solved_12317.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_solved_12317.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38_ComputedGotoTerminator temp_3 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_12491 (temp_3.readProperty_mTargetLabels ()) ;
      while (enumerator_12491.hasCurrentObject ()) {
        GGS_U_33__32_ var_min_12557 ;
        GGS_U_33__32_ var_max_12567 ;
        constinArgument_inExploredBlockMap.method_searchKey (enumerator_12491.current (HERE), var_min_12557, var_max_12567, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 267)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::lowerThan, var_min_12557.objectCompare (outArgument_outMin)).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            outArgument_outMin = var_min_12557 ;
          }
        }
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_Bool (ComparisonKind::greaterThan, var_max_12567.objectCompare (outArgument_outMax)).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            outArgument_outMax = var_max_12567 ;
          }
        }
        enumerator_12491.gotoNextObject () ;
      }
      outArgument_outMin = outArgument_outMin.add_operation (GGS_U_33__32_ (uint32_t (12U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 276)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_U_33__32_ (uint32_t (12U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 277)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                const GGS_String /* constinArgument__5F_inNextLabel */,
                                                                                GGS_U_33__32_ & outArgument_outMin,
                                                                                GGS_U_33__32_ & outArgument_outMax,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (11U)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().operator_not (SOURCE_FILE ("ipic18_duration_computations.galgas4", 290)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outMin.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 291)) ;
    }
  }
  outArgument_outMax = outArgument_outMin ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                              const GGS_String /* constinArgument__5F_inNextLabel */,
                                                                              GGS_U_33__32_ & outArgument_outMin,
                                                                              GGS_U_33__32_ & outArgument_outMax,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 304)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_Bool var_solved_13606 = GGS_Bool (true) ;
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_13641 (temp_0.readProperty_mTargetLabels ()) ;
  bool bool_1 = var_solved_13606.isValidAndTrue () ;
  if (enumerator_13641.hasCurrentObject () && bool_1) {
    while (enumerator_13641.hasCurrentObject () && bool_1) {
      var_solved_13606 = constinArgument_inExploredBlockMap.getter_contains (enumerator_13641.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 309)) ;
      enumerator_13641.gotoNextObject () ;
      if (enumerator_13641.hasCurrentObject ()) {
        bool_1 = var_solved_13606.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_solved_13606.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38_ComputedBraTerminator temp_3 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_13780 (temp_3.readProperty_mTargetLabels ()) ;
      while (enumerator_13780.hasCurrentObject ()) {
        GGS_U_33__32_ var_min_13846 ;
        GGS_U_33__32_ var_max_13856 ;
        constinArgument_inExploredBlockMap.method_searchKey (enumerator_13780.current (HERE), var_min_13846, var_max_13856, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 314)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::lowerThan, var_min_13846.objectCompare (outArgument_outMin)).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            outArgument_outMin = var_min_13846 ;
          }
        }
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_Bool (ComparisonKind::greaterThan, var_max_13856.objectCompare (outArgument_outMax)).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            outArgument_outMax = var_max_13856 ;
          }
        }
        enumerator_13780.gotoNextObject () ;
      }
      outArgument_outMin = outArgument_outMin.add_operation (GGS_U_33__32_ (uint32_t (11U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 323)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_U_33__32_ (uint32_t (11U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 324)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_duration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                         const GGS_String /* constinArgument__5F_inNextLabel */,
                                                         GGS_U_33__32_ & outArgument_outMin,
                                                         GGS_U_33__32_ & outArgument_outMax,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_duration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                        const GGS_String /* constinArgument__5F_inNextLabel */,
                                                        GGS_U_33__32_ & outArgument_outMin,
                                                        GGS_U_33__32_ & outArgument_outMax,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_duration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                         const GGS_String /* constinArgument__5F_inNextLabel */,
                                                         GGS_U_33__32_ & outArgument_outMin,
                                                         GGS_U_33__32_ & outArgument_outMax,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_duration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                       const GGS_String constinArgument_inNextLabel,
                                                       GGS_U_33__32_ & outArgument_outMin,
                                                       GGS_U_33__32_ & outArgument_outMax,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 372)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_min_15425 ;
      GGS_U_33__32_ var_max_15435 ;
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_2.readProperty_mLabel (), var_min_15425, var_max_15435, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 373)) ;
      outArgument_outMin = var_min_15425 ;
      outArgument_outMax = var_max_15435 ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
        test_3 = GGS_Bool (ComparisonKind::notEqual, temp_4.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outMin = outArgument_outMin.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 377)) ;
          outArgument_outMax = outArgument_outMax.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 378)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 381)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLRD.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                       GGS_U_33__32_ & outArgument_outMin,
                                                                                       GGS_U_33__32_ & outArgument_outMax,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLWT.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                       GGS_U_33__32_ & outArgument_outMin,
                                                                                       GGS_U_33__32_ & outArgument_outMax,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MNOP.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                      GGS_U_33__32_ & outArgument_outMin,
                                                                                      GGS_U_33__32_ & outArgument_outMax,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  outArgument_outMin = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
  outArgument_outMax = temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_NOPBRA.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                        GGS_U_33__32_ & outArgument_outMin,
                                                                                        GGS_U_33__32_ & outArgument_outMax,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  outArgument_outMin = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 439)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_1 = this ;
  outArgument_outMax = temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 440)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_LFSR.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                      GGS_U_33__32_ & outArgument_outMin,
                                                                                      GGS_U_33__32_ & outArgument_outMax,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MOVFF.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                       GGS_U_33__32_ & outArgument_outMin,
                                                                                       GGS_U_33__32_ & outArgument_outMax,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_minMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                      GGS_U_33__32_ & outArgument_outMin,
                                                                      GGS_U_33__32_ & outArgument_outMax,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 472)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_2.readProperty_mTargetLabel (), outArgument_outMin, outArgument_outMax, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 473)) ;
      outArgument_outMin = outArgument_outMin.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 474)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 475)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 477)) ;
    outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_minMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                   GGS_U_33__32_ & outArgument_outMin,
                                                                                   GGS_U_33__32_ & outArgument_outMax,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_minMaxDuration ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inExploredBlockMap, outArgument_outMin, outArgument_outMax, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 489)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::lowerOrEqual, outArgument_outMin.objectCompare (outArgument_outMax)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outMin = outArgument_outMin.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 491)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 492)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_minMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                                   GGS_U_33__32_ & outArgument_outMin,
                                                                                                   GGS_U_33__32_ & outArgument_outMax,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 503)) ;
  outArgument_outMax = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_Bool var_solved_19175 = GGS_Bool (true) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_19209 (temp_0.readProperty_mTargetInstructions ()) ;
  bool bool_1 = var_solved_19175.isValidAndTrue () ;
  if (enumerator_19209.hasCurrentObject () && bool_1) {
    while (enumerator_19209.hasCurrentObject () && bool_1) {
      GGS_U_33__32_ var_min_19309 ;
      GGS_U_33__32_ var_max_19319 ;
      callExtensionMethod_minMaxDuration ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_19209.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inExploredBlockMap, var_min_19309, var_max_19319, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 507)) ;
      var_solved_19175 = GGS_Bool (ComparisonKind::lowerOrEqual, var_min_19309.objectCompare (var_max_19319)) ;
      enumerator_19209.gotoNextObject () ;
      if (enumerator_19209.hasCurrentObject ()) {
        bool_1 = var_solved_19175.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = var_solved_19175.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
      UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_19393 (temp_3.readProperty_mTargetInstructions ()) ;
      GGS_U_33__32_ index_19375 (uint32_t (0)) ;
      while (enumerator_19393.hasCurrentObject ()) {
        GGS_U_33__32_ var_min_19489 ;
        GGS_U_33__32_ var_max_19500 ;
        callExtensionMethod_minMaxDuration ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_19393.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inExploredBlockMap, var_min_19489, var_max_19500, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 512)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
          test_4 = GGS_Bool (ComparisonKind::lowerThan, index_19375.objectCompare (temp_5.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_duration_computations.galgas4", 514)).subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 514)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            var_min_19489 = var_min_19489.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 515)) ;
            var_max_19500 = var_max_19500.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 516)) ;
          }
        }
        GalgasBool test_6 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_6) {
          test_6 = GGS_Bool (ComparisonKind::lowerThan, var_min_19489.objectCompare (outArgument_outMin)).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            outArgument_outMin = var_min_19489 ;
          }
        }
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_Bool (ComparisonKind::greaterThan, var_max_19500.objectCompare (outArgument_outMax)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            outArgument_outMax = var_max_19500 ;
          }
        }
        enumerator_19393.gotoNextObject () ;
        index_19375.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 511)) ;
      }
      outArgument_outMin = outArgument_outMin.add_operation (GGS_U_33__32_ (uint32_t (10U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 526)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_U_33__32_ (uint32_t (10U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 527)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine ipic18DurationComputations&!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_DurationComputations_26__21_ (GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioBlockList,
                                                       GGS_blockDurationMap & outArgument_outBlockDurationMap,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outBlockDurationMap.drop () ; // Release 'out' argument
  GGS__5B_String_5D_ var_nextLabelList_20370 = GGS__5B_String_5D_::init (HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_20401 (ioArgument_ioBlockList) ;
  while (enumerator_20401.hasCurrentObject ()) {
    var_nextLabelList_20370.plusPlusAssignOperation (enumerator_20401.current (HERE).readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 544)) ;
    enumerator_20401.gotoNextObject () ;
  }
  var_nextLabelList_20370.plusPlusAssignOperation (GGS_String::makeEmptyString ()  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 546)) ;
  {
  GGS_String joker_20514 ; // Joker input parameter
  var_nextLabelList_20370.setter_removeFirst (joker_20514, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 547)) ;
  }
  outArgument_outBlockDurationMap = GGS_blockDurationMap::init (HERE) ;
  GGS_Bool var_continue_20576 = GGS_Bool (true) ;
  bool loop_20594 = true ;
  while (loop_20594) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_continue_20576.boolEnum () ;
      loop_20594 = test_0 == GalgasBool::boolTrue ;
      if (loop_20594) {
        var_continue_20576 = GGS_Bool (false) ;
        GGS__5B_ipic_31__38_Block_5D_ var_tempBlockList_20646 = ioArgument_ioBlockList ;
        ioArgument_ioBlockList = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_20714 (var_tempBlockList_20646) ;
        UpEnumerator__5B_String_5D_ enumerator_20742 (var_nextLabelList_20370) ;
        while (enumerator_20714.hasCurrentObject () && enumerator_20742.hasCurrentObject ()) {
          GGS_ipic_31__38_Block var_newBlock_20828 ;
          extensionMethod_computeDuration (enumerator_20714.current (HERE), outArgument_outBlockDurationMap, enumerator_20742.current (HERE), var_newBlock_20828, var_continue_20576, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 556)) ;
          ioArgument_ioBlockList.plusPlusAssignOperation (var_newBlock_20828  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 557)) ;
          enumerator_20714.gotoNextObject () ;
          enumerator_20742.gotoNextObject () ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18PrintDurations&?
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_PrintDurations_26__3F_ (GGS_String & ioArgument_ioListFileContents,
                                                 const GGS_blockDurationMap constinArgument_inBlockDurationMap,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 614)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 614)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 614)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("TIMINGS").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 616)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 616)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 616)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Label").getter_leftPadding (GGS_U_33__32_ (uint32_t (100U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 617)).add_operation (GGS_String (": min ... max\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 617)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 617)) ;
  UpEnumerator_blockDurationMap enumerator_23001 (constinArgument_inBlockDurationMap) ;
  while (enumerator_23001.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_23001.current (HERE).readProperty_lkey ().readProperty_string ().getter_leftPadding (GGS_U_33__32_ (uint32_t (100U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (enumerator_23001.current (HERE).readProperty_mMinDuration ().getter_string (SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (GGS_String (" ... "), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (enumerator_23001.current (HERE).readProperty_mMaxDuration ().getter_string (SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)) ;
    enumerator_23001.gotoNextObject () ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 621)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_ReturnTerminator::getter_terminatorDisplay (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("RETURN") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_ReturnTerminator::getter_terminatorSize (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_generateTerminatorCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                       const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                       const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                       GGS__5B_code_5D_ & outArgument_outCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  GGS__5B_U_33__32__5D_ temp_1 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  temp_1.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (18U))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    RETURN"), temp_1, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  outArgument_outCode = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ReturnTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (constinArgument_inTerminator.ptr ())) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_RetfieTerminator::getter_terminatorDisplay (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("RETFIE") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_RetfieTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mFastReturn ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_String (" FAST"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 50)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_RetfieTerminator::getter_terminatorSize (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_generateTerminatorCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                       const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                       const GGS_String constinArgument_inNextBlockLabel,
                                                                       GGS__5B_code_5D_ & outArgument_outCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 72)) ;
  const GGS_ipic_31__38_RetfieTerminator temp_1 = this ;
  GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 71)) ;
  const GGS_ipic_31__38_RetfieTerminator temp_3 = this ;
  GGS_BigInt temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_mFastReturn ().boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_BigInt::bigintFromU64 (17UL) ;
  }else if (GalgasBool::boolFalse == test_5) {
    temp_4 = GGS_BigInt::bigintFromU64 (16UL) ;
  }
  temp_2.plusPlusAssignOperation (temp_4.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_RetfieTerminator *) temp_1.ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 70)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 70)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 72)) ;
  outArgument_outCode = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_RetfieTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_RetfieTerminator *> (constinArgument_inTerminator.ptr ())) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_RetlwTerminator::getter_terminatorDisplay (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ipic_31__38_RetlwTerminator temp_0 = this ;
  result = GGS_String ("RETLW ").add_operation (temp_0.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("ipic18_terminators.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 92)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_RetlwTerminator::getter_terminatorSize (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                       Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_generateTerminatorCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                      const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                      const GGS_String constinArgument_inNextBlockLabel,
                                                                      GGS__5B_code_5D_ & outArgument_outCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 113)) ;
  const GGS_ipic_31__38_RetlwTerminator temp_1 = this ;
  GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 112)) ;
  const GGS_ipic_31__38_RetlwTerminator temp_3 = this ;
  temp_2.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (3072U)).operator_or (temp_3.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 112))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 112)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_RetlwTerminator *) temp_1.ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 111)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 113)) ;
  outArgument_outCode = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_RetlwTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                       Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_ipic_31__38_RetlwTerminator var_t_3576 (dynamic_cast <const cPtr_ipic_31__38_RetlwTerminator *> (constinArgument_inTerminator.ptr ())) ;
    if (nullptr == var_t_3576.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_RetlwTerminator temp_1 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mLiteralValue ().objectCompare (var_t_3576.readProperty_mLiteralValue ())) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_Bool (false) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_JumpTerminator::getter_terminatorSize (const GGS_String constinArgument_inNextBlockLabel,
                                                                      Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (0U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    switch (temp_2.readProperty_mKind ().enumValue ()) {
    case GGS_jumpInstructionKind::Enumeration::invalid:
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    case GGS_jumpInstructionKind::Enumeration::enum_relative:
      {
        result = GGS_U_33__32_ (uint32_t (2U)) ;
      }
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_absolute:
      {
        result = GGS_U_33__32_ (uint32_t (4U)) ;
      }
      break ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                               const GGS_String constinArgument_inBlockLabel,
                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                               const GGS_String constinArgument_inNextBlockLabel,
                                                                               GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      switch (temp_2.readProperty_mKind ().enumValue ()) {
      case GGS_jumpInstructionKind::Enumeration::invalid:
        break ;
      case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
      case GGS_jumpInstructionKind::Enumeration::enum_relative:
        {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
            test_3 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_4.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 162)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 162)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              const GGS_ipic_31__38_JumpTerminator temp_5 = this ;
              extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_5.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 163)) ;
              }
            }
          }
        }
        break ;
      case GGS_jumpInstructionKind::Enumeration::enum_absolute:
        break ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                        const GGS_String constinArgument_inBlockLabel,
                                                                                        const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                        const GGS_String constinArgument_inNextBlockLabel,
                                                                                        GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                        GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  outArgument_outModifiedTerminator = temp_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inNextBlockLabel.objectCompare (temp_2.readProperty_mLabel ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      switch (temp_3.readProperty_mKind ().enumValue ()) {
      case GGS_jumpInstructionKind::Enumeration::invalid:
        break ;
      case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
        {
          GalgasBool test_4 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_4) {
            const GGS_ipic_31__38_JumpTerminator temp_5 = this ;
            test_4 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_5.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 184)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 184)).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 185)) ;
              const GGS_ipic_31__38_JumpTerminator temp_6 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_7 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)).add_operation (GGS_String (": JUMP "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)).add_operation (temp_6.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)).add_operation (GGS_String (" --> GOTO "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)).add_operation (temp_7.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 186)) ;
              const GGS_ipic_31__38_JumpTerminator temp_8 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_9 = this ;
              outArgument_outModifiedTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mLabel (), GGS_jumpInstructionKind::class_func_absolute (SOURCE_FILE ("ipic18_terminators.galgas4", 187)), inCompiler COMMA_HERE) ;
            }
          }
        }
        break ;
      case GGS_jumpInstructionKind::Enumeration::enum_relative:
        {
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            const GGS_ipic_31__38_JumpTerminator temp_11 = this ;
            test_10 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_11.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 190)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 190)).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              const GGS_ipic_31__38_JumpTerminator temp_12 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_13 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_14 = this ;
              GenericArray <FixItDescription> fixItArray15 ;
              inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_String ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, temp_13.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 192)).getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 191)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)).add_operation (GGS_String (") too large for BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 192)).add_operation (temp_14.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 192)).add_operation (GGS_String (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 193)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)) ;
            }
          }
        }
        break ;
      case GGS_jumpInstructionKind::Enumeration::enum_absolute:
        break ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_JumpTerminator::getter_terminatorDisplay (const GGS_String constinArgument_inNextBlockLabel,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  GGS_String var_name_6315 ;
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      var_name_6315 = GGS_String ("JUMP ") ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      var_name_6315 = GGS_String ("BRA ") ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    {
      var_name_6315 = GGS_String ("GOTO ") ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::equal, constinArgument_inNextBlockLabel.objectCompare (temp_2.readProperty_mLabel ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      result = GGS_String ("(").add_operation (var_name_6315, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 212)).add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 212)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 212)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
    result = var_name_6315.add_operation (temp_4.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 214)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                     const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                     const GGS_String constinArgument_inNextBlockLabel,
                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = GGS__5B_code_5D_::init (HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_U_33__32_ var_targetAddress_7010 ;
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    constinArgument_inSymbolTable.method_searchKey (temp_2.readProperty_mLabel (), var_targetAddress_7010, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 228)) ;
    const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
    switch (temp_3.readProperty_mKind ().enumValue ()) {
    case GGS_jumpInstructionKind::Enumeration::invalid:
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    case GGS_jumpInstructionKind::Enumeration::enum_relative:
      {
        const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
        outArgument_outCode = function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_7010, temp_4.readProperty_mLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 231)) ;
      }
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_absolute:
      {
        const GGS_ipic_31__38_JumpTerminator temp_5 = this ;
        outArgument_outCode = function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_targetAddress_7010, temp_5.readProperty_mLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 233)) ;
      }
      break ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_JumpTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                      Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_ipic_31__38_JumpTerminator var_t_7487 (dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (constinArgument_inTerminator.ptr ())) ;
    if (nullptr == var_t_7487.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (var_t_7487.readProperty_mLabel ().readProperty_string ())).operator_and (GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mKind ().objectCompare (var_t_7487.readProperty_mKind ())) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 244)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_Bool (false) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18AbstractConditionTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_AbstractConditionTerminator::getter_terminatorSize (const GGS_String constinArgument_inNextBlockLabel,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 260)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 259)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 261)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 260)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                            const GGS_String constinArgument_inBlockLabel,
                                                                                            const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                            const GGS_String constinArgument_inNextBlockLabel,
                                                                                            GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_terminatorRelativeBranchOverflow ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 272)) ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_terminatorRelativeBranchOverflow ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 279)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_pic_31__38_RegisterComparisonTerminator::getter_terminatorSize (const GGS_String constinArgument_inNextBlockLabel,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 298)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 297)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 299)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 298)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_pic_31__38_RegisterComparisonTerminator::getter_terminatorDisplay (const GGS_String constinArgument_inNextBlockLabel,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  result = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 307)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  switch (temp_1.readProperty_mComparison ().enumValue ()) {
  case GGS_ipic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerEqualsToW:
    {
      result.plusAssignOperation(GGS_String ("=="), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 310)) ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerGreaterThanW:
    {
      result.plusAssignOperation(GGS_String (">"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 312)) ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerLowerThanW:
    {
      result.plusAssignOperation(GGS_String ("<"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 314)) ;
    }
    break ;
  }
  result.plusAssignOperation(GGS_String (" W \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 316)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 317)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 317)) ;
  result.plusAssignOperation(GGS_String (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 318)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_3 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_3.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 319)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 319)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                     const GGS_String constinArgument_inBlockLabel,
                                                                                                     const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                     const GGS_String constinArgument_inNextBlockLabel,
                                                                                                     GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                                     GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_n_10467 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_10748 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_10748, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 333)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_11038 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_11038, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 342)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_10467)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_RegisterComparisonTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_RegisterComparisonTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_10748.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_10748.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_10748.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_10748.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 356)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_11038.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_11038.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_11038.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_11038.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 357)) ;
      }
    }
    const GGS_pic_31__38_RegisterComparisonTerminator temp_7 = this ;
    const GGS_pic_31__38_RegisterComparisonTerminator temp_8 = this ;
    outArgument_outModifiedTerminator = GGS_pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5, temp_6, temp_7.readProperty_mRegisterDescription (), temp_8.readProperty_mComparison (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                  const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                  const GGS_String constinArgument_inNextBlockLabel,
                                                                                  GGS__5B_code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_binCode_11749 ;
  GGS_String var_assemblyCode_11771 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  switch (temp_0.readProperty_mComparison ().enumValue ()) {
  case GGS_ipic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerEqualsToW:
    {
      var_binCode_11749 = GGS_U_33__32_ (uint32_t (25088U)) ;
      var_assemblyCode_11771 = GGS_String ("    CPFSEQ") ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerGreaterThanW:
    {
      var_binCode_11749 = GGS_U_33__32_ (uint32_t (25600U)) ;
      var_assemblyCode_11771 = GGS_String ("    CPFSGT") ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerLowerThanW:
    {
      var_binCode_11749 = GGS_U_33__32_ (uint32_t (24576U)) ;
      var_assemblyCode_11771 = GGS_String ("    CPFSLT") ;
    }
    break ;
  }
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  var_assemblyCode_11771.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 384)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 384)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
  var_binCode_11749 = var_binCode_11749.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 385)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 385)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_pic_31__38_RegisterComparisonTerminator temp_4 = this ;
    test_3 = temp_4.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_binCode_11749 = var_binCode_11749.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 387)) ;
      var_assemblyCode_11771.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 388)) ;
    }
  }
  GGS__5B_code_5D_ temp_5 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 390)) ;
  GGS__5B_U_33__32__5D_ temp_6 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 390)) ;
  temp_6.plusPlusAssignOperation (var_binCode_11749  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 390)) ;
  temp_5.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_11771, temp_6, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 390)) ;
  outArgument_outCode = temp_5 ;
  GGS__5B_code_5D_ var_falseTerminatorCode_12505 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_7 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_7.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 392)), constinArgument_inSymbolTable, GGS_String::makeEmptyString (), var_falseTerminatorCode_12505, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 391)) ;
  outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_12505, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 397)) ;
  GGS__5B_code_5D_ var_trueTerminatorCode_12788 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_8 = this ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_9 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_8.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 399)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_9.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 399)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 399)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_trueTerminatorCode_12788, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 398)) ;
  outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_12788, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 404)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_pic_31__38_RegisterComparisonTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_pic_31__38_RegisterComparisonTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_pic_31__38_RegisterComparisonTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_pic_31__38_RegisterComparisonTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_pic_31__38_RegisterComparisonTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@pic_31__38_RegisterComparisonTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 414)) ;
        }
      }
      GGS_pic_31__38_RegisterComparisonTerminator var_t_13189 = temp_1 ;
      const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_13189.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 415)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_pic_31__38_RegisterComparisonTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_13189.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 417)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_RegisterComparisonTerminator temp_6 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mComparison ().objectCompare (var_t_13189.readProperty_mComparison ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_pic_31__38_RegisterComparisonTerminator temp_8 = this ;
          result = extensionGetter_isEqualToRegister (temp_8.readProperty_mRegisterDescription (), var_t_13189.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 423)) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_pic_31__38_TestRegisterTerminator::getter_terminatorSize (const GGS_String constinArgument_inNextBlockLabel,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 438)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 437)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 439)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 438)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_pic_31__38_TestRegisterTerminator::getter_terminatorDisplay (const GGS_String constinArgument_inNextBlockLabel,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  result = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString () ;
  result.plusAssignOperation(GGS_String (" Z \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 448)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 449)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 449)) ;
  result.plusAssignOperation(GGS_String (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 450)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_2 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 451)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 451)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                               const GGS_String constinArgument_inBlockLabel,
                                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                               const GGS_String constinArgument_inNextBlockLabel,
                                                                                               GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                               GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_n_15128 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_15409 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_15409, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 465)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_15699 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_15699, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 474)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_15128)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_TestRegisterTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_TestRegisterTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_15409.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_15409.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_15409.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_15409.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 488)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_15699.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_15699.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_15699.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_15699.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 489)) ;
      }
    }
    const GGS_pic_31__38_TestRegisterTerminator temp_7 = this ;
    outArgument_outModifiedTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5, temp_6, temp_7.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                            const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                            const GGS_String constinArgument_inNextBlockLabel,
                                                                            GGS__5B_code_5D_ & outArgument_outCode,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_binCode_16374 = GGS_U_33__32_ (uint32_t (26112U)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  GGS_String var_assemblyCode_16405 = GGS_String ("    TSTFSZ ").add_operation (temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 502)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  var_binCode_16374 = var_binCode_16374.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 503)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 503)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_pic_31__38_TestRegisterTerminator temp_3 = this ;
    test_2 = temp_3.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_binCode_16374 = var_binCode_16374.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 505)) ;
      var_assemblyCode_16405.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 506)) ;
    }
  }
  GGS__5B_code_5D_ temp_4 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 508)) ;
  GGS__5B_U_33__32__5D_ temp_5 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 508)) ;
  temp_5.plusPlusAssignOperation (var_binCode_16374  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 508)) ;
  temp_4.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_16405, temp_5, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 508)) ;
  outArgument_outCode = temp_4 ;
  GGS__5B_code_5D_ var_falseTerminatorCode_16926 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_6 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_6.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 511)), constinArgument_inSymbolTable, GGS_String::makeEmptyString (), var_falseTerminatorCode_16926, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 510)) ;
  outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_16926, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 516)) ;
  GGS__5B_code_5D_ var_trueTerminatorCode_17209 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_7 = this ;
  const GGS_pic_31__38_TestRegisterTerminator temp_8 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_7.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 518)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_8.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 518)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 518)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_trueTerminatorCode_17209, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 517)) ;
  outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_17209, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 523)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_pic_31__38_TestRegisterTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_pic_31__38_TestRegisterTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_pic_31__38_TestRegisterTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_pic_31__38_TestRegisterTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_pic_31__38_TestRegisterTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@pic_31__38_TestRegisterTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 533)) ;
        }
      }
      GGS_pic_31__38_TestRegisterTerminator var_t_17592 = temp_1 ;
      const GGS_pic_31__38_TestRegisterTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_17592.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 534)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_pic_31__38_TestRegisterTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_17592.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 536)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_TestRegisterTerminator temp_6 = this ;
          result = extensionGetter_isEqualToRegister (temp_6.readProperty_mRegisterDescription (), var_t_17592.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 539)) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18BitTestTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_pic_31__38_BitTestTerminator::getter_terminatorDisplay (const GGS_String constinArgument_inNextBlockLabel,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  result = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 553)).add_operation (temp_1.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 553)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 553)).add_operation (GGS_String (" \? "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 553)) ;
  const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 554)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 554)) ;
  result.plusAssignOperation(GGS_String (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 555)) ;
  const GGS_pic_31__38_BitTestTerminator temp_3 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_3.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 556)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 556)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                          const GGS_String constinArgument_inBlockLabel,
                                                                                          const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                          const GGS_String constinArgument_inNextBlockLabel,
                                                                                          GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                                          GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_n_19100 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_19381 ;
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_19381, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 570)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_19671 ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_19671, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 579)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_19100)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_BitTestTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_BitTestTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_19381.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_19381.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_19381.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_19381.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 593)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_19671.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_19671.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_19671.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_19671.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 594)) ;
      }
    }
    const GGS_pic_31__38_BitTestTerminator temp_7 = this ;
    const GGS_pic_31__38_BitTestTerminator temp_8 = this ;
    outArgument_outModifiedTerminator = GGS_pic_31__38_BitTestTerminator::init_21__21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5, temp_6, temp_7.readProperty_mRegisterDescription (), temp_8.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                       const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                       const GGS_String constinArgument_inNextBlockLabel,
                                                                       GGS__5B_code_5D_ & outArgument_outCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 608)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_binCode_20518 = GGS_U_33__32_ (uint32_t (45056U)) ;
      const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
      const GGS_pic_31__38_BitTestTerminator temp_3 = this ;
      GGS_String var_assemblyCode_20551 = GGS_String ("    BTFSC ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 611)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 611)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 611)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 611)) ;
      const GGS_pic_31__38_BitTestTerminator temp_4 = this ;
      var_binCode_20518 = var_binCode_20518.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 612)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 612)) ;
      const GGS_pic_31__38_BitTestTerminator temp_5 = this ;
      var_binCode_20518 = var_binCode_20518.operator_or (temp_5.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 613)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 613)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_pic_31__38_BitTestTerminator temp_7 = this ;
        test_6 = temp_7.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          var_binCode_20518 = var_binCode_20518.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 615)) ;
          var_assemblyCode_20551.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 616)) ;
        }
      }
      GGS__5B_code_5D_ temp_8 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 621)) ;
      GGS__5B_U_33__32__5D_ temp_9 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 620)) ;
      temp_9.plusPlusAssignOperation (var_binCode_20518  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 620)) ;
      temp_8.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_20551, temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 621)) ;
      outArgument_outCode = temp_8 ;
      GGS__5B_code_5D_ var_falseTerminatorCode_21135 ;
      const GGS_pic_31__38_BitTestTerminator temp_10 = this ;
      callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_10.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 623)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_21135, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 622)) ;
      outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_21135, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 628)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_U_33__32_ var_binCode_21289 = GGS_U_33__32_ (uint32_t (40960U)) ;
    const GGS_pic_31__38_BitTestTerminator temp_11 = this ;
    const GGS_pic_31__38_BitTestTerminator temp_12 = this ;
    GGS_String var_assemblyCode_21322 = GGS_String ("    BTFSS ").add_operation (temp_11.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 632)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 632)).add_operation (temp_12.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 632)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 632)) ;
    const GGS_pic_31__38_BitTestTerminator temp_13 = this ;
    var_binCode_21289 = var_binCode_21289.operator_or (temp_13.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 633)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 633)) ;
    const GGS_pic_31__38_BitTestTerminator temp_14 = this ;
    var_binCode_21289 = var_binCode_21289.operator_or (temp_14.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 634)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 634)) ;
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      const GGS_pic_31__38_BitTestTerminator temp_16 = this ;
      test_15 = temp_16.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        var_binCode_21289 = var_binCode_21289.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 636)) ;
        var_assemblyCode_21322.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 637)) ;
      }
    }
    GGS__5B_code_5D_ temp_17 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 639)) ;
    GGS__5B_U_33__32__5D_ temp_18 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 639)) ;
    temp_18.plusPlusAssignOperation (var_binCode_21289  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 639)) ;
    temp_17.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_21322, temp_18, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 639)) ;
    outArgument_outCode = temp_17 ;
    GGS__5B_code_5D_ var_trueTerminatorCode_21867 ;
    const GGS_pic_31__38_BitTestTerminator temp_19 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_19.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 641)), constinArgument_inSymbolTable, GGS_String::makeEmptyString (), var_trueTerminatorCode_21867, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 640)) ;
    outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_21867, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 646)) ;
    GGS__5B_code_5D_ var_falseTerminatorCode_22176 ;
    const GGS_pic_31__38_BitTestTerminator temp_20 = this ;
    const GGS_pic_31__38_BitTestTerminator temp_21 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_20.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 648)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_21.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 648)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 648)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_22176, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 647)) ;
    outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_22176, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 653)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18BitTestTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_pic_31__38_BitTestTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_pic_31__38_BitTestTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_pic_31__38_BitTestTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_pic_31__38_BitTestTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_pic_31__38_BitTestTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@pic_31__38_BitTestTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 664)) ;
        }
      }
      GGS_pic_31__38_BitTestTerminator var_t_22556 = temp_1 ;
      const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_22556.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 665)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_pic_31__38_BitTestTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_22556.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 667)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_BitTestTerminator temp_6 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mBitNumber ().objectCompare (var_t_22556.readProperty_mBitNumber ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_pic_31__38_BitTestTerminator temp_8 = this ;
          result = extensionGetter_isEqualToRegister (temp_8.readProperty_mRegisterDescription (), var_t_22556.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 673)) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18IncDecRegisterTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_IncDecRegisterTerminator::getter_terminatorDisplay (const GGS_String constinArgument_inNextBlockLabel,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_String ("INCF ") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_String ("DECF ") ;
  }
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
  result.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 692)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      result.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 694)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    result.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 696)) ;
  }
  result.plusAssignOperation(GGS_String (" Z \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 698)) ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_5 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 699)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 699)) ;
  result.plusAssignOperation(GGS_String (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 700)) ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_6 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_6.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 701)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                  const GGS_String constinArgument_inBlockLabel,
                                                                                                  const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                  const GGS_String constinArgument_inNextBlockLabel,
                                                                                                  GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_n_24306 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_24587 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_24587, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 715)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_24877 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_24877, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 724)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_24306)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_24587.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_24587.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_24587.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_24587.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 738)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_24877.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_24877.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_24877.ptr () ;
      }else{
        inCompiler->castError ("@ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_24877.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 739)) ;
      }
    }
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_7 = this ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_8 = this ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_9 = this ;
    outArgument_outModifiedTerminator = GGS_ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5, temp_6, temp_7.readProperty_mRegisterDescription (), temp_8.readProperty_mIncrement (), temp_9.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                               const GGS_String constinArgument_inNextBlockLabel,
                                                                               GGS__5B_code_5D_ & outArgument_outCode,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 753)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
      GGS_BigInt temp_3 ;
      const GalgasBool test_4 = temp_2.readProperty_mIncrement ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        temp_3 = GGS_BigInt::bigintFromU64 (15360UL) ;
      }else if (GalgasBool::boolFalse == test_4) {
        temp_3 = GGS_BigInt::bigintFromU64 (11264UL) ;
      }
      GGS_U_33__32_ var_binCode_25770 = temp_3.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 755)) ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_5 = this ;
      GGS_String temp_6 ;
      const GalgasBool test_7 = temp_5.readProperty_mIncrement ().boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        temp_6 = GGS_String ("    INCFSZ") ;
      }else if (GalgasBool::boolFalse == test_7) {
        temp_6 = GGS_String ("    DECFSZ") ;
      }
      GGS_String var_assemblyCode_25852 = temp_6 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_8 = this ;
      var_assemblyCode_25852.plusAssignOperation(GGS_String (" ").add_operation (temp_8.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 757)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 757)) ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_9 = this ;
      var_binCode_25770 = var_binCode_25770.operator_or (temp_9.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 758)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 758)) ;
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_11 = this ;
        test_10 = temp_11.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          var_assemblyCode_25852.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 760)) ;
        }
      }
      if (GalgasBool::boolFalse == test_10) {
        var_binCode_25770 = var_binCode_25770.operator_or (GGS_U_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 762)) ;
        var_assemblyCode_25852.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 763)) ;
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_13 = this ;
        test_12 = temp_13.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          var_binCode_25770 = var_binCode_25770.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 766)) ;
          var_assemblyCode_25852.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 767)) ;
        }
      }
      GGS__5B_code_5D_ temp_14 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 769)) ;
      GGS__5B_U_33__32__5D_ temp_15 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 769)) ;
      temp_15.plusPlusAssignOperation (var_binCode_25770  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 769)) ;
      temp_14.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_25852, temp_15, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 769)) ;
      outArgument_outCode = temp_14 ;
      GGS__5B_code_5D_ var_falseTerminatorCode_26550 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_16 = this ;
      callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_16.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 771)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_26550, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 770)) ;
      outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_26550, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 776)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_17 = this ;
    GGS_BigInt temp_18 ;
    const GalgasBool test_19 = temp_17.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      temp_18 = GGS_BigInt::bigintFromU64 (18432UL) ;
    }else if (GalgasBool::boolFalse == test_19) {
      temp_18 = GGS_BigInt::bigintFromU64 (19456UL) ;
    }
    GGS_U_33__32_ var_binCode_26704 = temp_18.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 779)) ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_20 = this ;
    GGS_String temp_21 ;
    const GalgasBool test_22 = temp_20.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      temp_21 = GGS_String ("    INFSNZ") ;
    }else if (GalgasBool::boolFalse == test_22) {
      temp_21 = GGS_String ("    DCFSNZ") ;
    }
    GGS_String var_assemblyCode_26786 = temp_21 ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_23 = this ;
    var_assemblyCode_26786.plusAssignOperation(GGS_String (" ").add_operation (temp_23.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 781)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 781)) ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_24 = this ;
    var_binCode_26704 = var_binCode_26704.operator_or (temp_24.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 782)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 782)) ;
    GalgasBool test_25 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_25) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_26 = this ;
      test_25 = temp_26.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
      if (GalgasBool::boolTrue == test_25) {
        var_assemblyCode_26786.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 784)) ;
      }
    }
    if (GalgasBool::boolFalse == test_25) {
      var_binCode_26704 = var_binCode_26704.operator_or (GGS_U_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 786)) ;
      var_assemblyCode_26786.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 787)) ;
    }
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_28 = this ;
      test_27 = temp_28.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        var_binCode_26704 = var_binCode_26704.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 790)) ;
        var_assemblyCode_26786.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 791)) ;
      }
    }
    GGS__5B_code_5D_ temp_29 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 793)) ;
    GGS__5B_U_33__32__5D_ temp_30 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 793)) ;
    temp_30.plusPlusAssignOperation (var_binCode_26704  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 793)) ;
    temp_29.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_26786, temp_30, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 793)) ;
    outArgument_outCode = temp_29 ;
    GGS__5B_code_5D_ var_trueTerminatorCode_27469 ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_31 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_31.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 795)), constinArgument_inSymbolTable, GGS_String::makeEmptyString (), var_trueTerminatorCode_27469, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 794)) ;
    outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_27469, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 800)) ;
    GGS__5B_code_5D_ var_falseTerminatorCode_27778 ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_32 = this ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_33 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_32.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 802)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_33.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 802)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 802)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_27778, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 801)) ;
    outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_27778, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 807)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18IncDecRegisterTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_IncDecRegisterTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_IncDecRegisterTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_IncDecRegisterTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_IncDecRegisterTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_IncDecRegisterTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@ipic_31__38_IncDecRegisterTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 818)) ;
        }
      }
      GGS_ipic_31__38_IncDecRegisterTerminator var_t_28182 = temp_1 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_28182.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 819)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_28182.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 821)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_6 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mIncrement ().objectCompare (var_t_28182.readProperty_mIncrement ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_8 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_8.readProperty_m_5F_W_5F_isDestination ().objectCompare (var_t_28182.readProperty_m_5F_W_5F_isDestination ())) ;
        }
      }
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_10 = this ;
          result = extensionGetter_isEqualToRegister (temp_10.readProperty_mRegisterDescription (), var_t_28182.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 830)) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_ComputedRETLWTerminator::getter_terminatorSize (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
  result = result.add_operation (GGS_U_33__32_ (uint32_t (2U)).multiply_operation (temp_2.readProperty_mLiteralValues ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 849)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 849)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 849)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_ComputedRETLWTerminator::getter_terminatorDisplay (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("COMPUTED RETLW") ;
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_0 = this ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_29489 (temp_0.readProperty_mLiteralValues ()) ;
  while (enumerator_29489.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String (" ").add_operation (enumerator_29489.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_terminators.galgas4", 859)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 859)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 859)) ;
    enumerator_29489.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                 const GGS_String constinArgument_inBlockLabel,
                                                                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                 const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                                 GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_0 = this ;
  outArgument_outModifiedTerminator = temp_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
    test_1 = temp_2.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 875)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 875)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 875)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 876)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 877)).add_operation (GGS_String (": computed RETLW needs CALL _computed_goto_2\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 877)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 877)) ;
          const GGS_ipic_31__38_ComputedRETLWTerminator temp_4 = this ;
          const GGS_ipic_31__38_ComputedRETLWTerminator temp_5 = this ;
          outArgument_outModifiedTerminator = GGS_ipic_31__38_ComputedRETLWTerminator::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralValues (), GGS_Bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                        const GGS_String constinArgument_inBlockLabel,
                                                                                        const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                        const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                        GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 892)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 892)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 892)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_String ("_computed_goto_2"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 893)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                              const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                              const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                              GGS__5B_code_5D_ & outArgument_outCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_goto_32_label_31239 = GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 905)) ;
  GGS_U_33__32_ var_targetAddress_31328 ;
  constinArgument_inSymbolTable.method_searchKey (var_goto_32_label_31239, var_targetAddress_31328, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 906)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_31328, var_goto_32_label_31239, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 908)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_31328, var_goto_32_label_31239, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 910)) ;
  }
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_31555 (temp_2.readProperty_mLiteralValues ()) ;
  while (enumerator_31555.hasCurrentObject ()) {
    GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_terminators.galgas4", 915)) ;
    temp_3.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (3072U)).operator_or (enumerator_31555.current (HERE) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 915))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 915)) ;
    outArgument_outCode.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    RETLW ").add_operation (enumerator_31555.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_terminators.galgas4", 914)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 914)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 913)) ;
    enumerator_31555.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ComputedRETLWTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedRETLWTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ComputedRETLWTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedRETLWTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ComputedRETLWTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@ipic_31__38_ComputedRETLWTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 927)) ;
        }
      }
      GGS_ipic_31__38_ComputedRETLWTerminator var_t_31997 = temp_1 ;
      const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mLiteralValues ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 928)).objectCompare (var_t_31997.readProperty_mLiteralValues ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 928)))) ;
      const GGS_ipic_31__38_ComputedRETLWTerminator temp_3 = this ;
      UpEnumerator__5B_U_33__32__5D_ enumerator_32138 (temp_3.readProperty_mLiteralValues ()) ;
      UpEnumerator__5B_U_33__32__5D_ enumerator_32166 (var_t_31997.readProperty_mLiteralValues ()) ;
      bool bool_4 = result.isValidAndTrue () ;
      if (enumerator_32138.hasCurrentObject () && enumerator_32166.hasCurrentObject () && bool_4) {
        while (enumerator_32138.hasCurrentObject () && enumerator_32166.hasCurrentObject () && bool_4) {
          result = GGS_Bool (ComparisonKind::equal, enumerator_32138.current (HERE).objectCompare (enumerator_32166.current (HERE))) ;
          enumerator_32138.gotoNextObject () ;
          enumerator_32166.gotoNextObject () ;
          if (enumerator_32138.hasCurrentObject () && enumerator_32166.hasCurrentObject ()) {
            bool_4 = result.isValidAndTrue () ;
          }
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_ComputedGotoTerminator::getter_terminatorDisplay (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("COMPUTED GOTO ") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_String (" (uses RCALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 946)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result.plusAssignOperation(GGS_String (" (uses CALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 948)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_32712 (temp_2.readProperty_mTargetLabels ()) ;
  while (enumerator_32712.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String (" ").add_operation (enumerator_32712.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 951)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 951)) ;
    enumerator_32712.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_ComputedGotoTerminator::getter_terminatorSize (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
  result = result.add_operation (GGS_U_33__32_ (uint32_t (4U)).multiply_operation (temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 965)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 965)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 965)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                const GGS_String constinArgument_inBlockLabel,
                                                                                                const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                                GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  outArgument_outModifiedTerminator = temp_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
    test_1 = temp_2.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 980)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 980)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 980)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 981)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 982)).add_operation (GGS_String (": computed GOTO needs CALL _computed_goto_4\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 982)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 982)) ;
          const GGS_ipic_31__38_ComputedGotoTerminator temp_4 = this ;
          const GGS_ipic_31__38_ComputedGotoTerminator temp_5 = this ;
          outArgument_outModifiedTerminator = GGS_ipic_31__38_ComputedGotoTerminator::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mTargetLabels (), GGS_Bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                       const GGS_String constinArgument_inBlockLabel,
                                                                                       const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                       const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                       GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 997)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 997)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 997)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_String ("_computed_goto_4"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 998)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                             const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                             const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                             GGS__5B_code_5D_ & outArgument_outCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_goto_34_label_34754 = GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1010)) ;
  GGS_U_33__32_ var_targetAddress_34843 ;
  constinArgument_inSymbolTable.method_searchKey (var_goto_34_label_34754, var_targetAddress_34843, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1011)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_34843, var_goto_34_label_34754, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1013)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_34843, var_goto_34_label_34754, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1015)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_35070 (temp_2.readProperty_mTargetLabels ()) ;
  while (enumerator_35070.hasCurrentObject ()) {
    GGS_U_33__32_ var_targetLabelAddress_35133 ;
    constinArgument_inSymbolTable.method_searchKey (enumerator_35070.current (HERE), var_targetLabelAddress_35133, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1018)) ;
    outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_targetLabelAddress_35133, enumerator_35070.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1019)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1019)) ;
    enumerator_35070.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ComputedGotoTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedGotoTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ComputedGotoTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedGotoTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ComputedGotoTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@ipic_31__38_ComputedGotoTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1030)) ;
        }
      }
      GGS_ipic_31__38_ComputedGotoTerminator var_t_35559 = temp_1 ;
      const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1031)).objectCompare (var_t_35559.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1031)))) ;
      const GGS_ipic_31__38_ComputedGotoTerminator temp_3 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_35695 (temp_3.readProperty_mTargetLabels ()) ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_35721 (var_t_35559.readProperty_mTargetLabels ()) ;
      bool bool_4 = result.isValidAndTrue () ;
      if (enumerator_35695.hasCurrentObject () && enumerator_35721.hasCurrentObject () && bool_4) {
        while (enumerator_35695.hasCurrentObject () && enumerator_35721.hasCurrentObject () && bool_4) {
          result = GGS_Bool (ComparisonKind::equal, enumerator_35695.current (HERE).readProperty_string ().objectCompare (enumerator_35721.current (HERE).readProperty_string ())) ;
          enumerator_35695.gotoNextObject () ;
          enumerator_35721.gotoNextObject () ;
          if (enumerator_35695.hasCurrentObject () && enumerator_35721.hasCurrentObject ()) {
            bool_4 = result.isValidAndTrue () ;
          }
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_ComputedBraTerminator::getter_terminatorSize (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
  result = result.add_operation (GGS_U_33__32_ (uint32_t (2U)).multiply_operation (temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1052)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1052)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1052)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_ComputedBraTerminator::getter_terminatorDisplay (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  result = GGS_String ("COMPUTED BRA") ;
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_36484 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_36484.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_String (" ").add_operation (enumerator_36484.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1062)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1062)) ;
    enumerator_36484.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                               const GGS_String constinArgument_inBlockLabel,
                                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                               const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                               GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                               GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_36982 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_36982.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, enumerator_36982.current (HERE), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1077)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1077)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, enumerator_36982.current (HERE), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1079)).getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 1078)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1078)).add_operation (GGS_String (") too large for rcall "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1079)).add_operation (enumerator_36982.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1079)).add_operation (GGS_String (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1080)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1078)) ;
      }
    }
    enumerator_36982.gotoNextObject () ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_4 = this ;
  outArgument_outModifiedTerminator = temp_4 ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_6 = this ;
    test_5 = temp_6.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1085)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1085)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1085)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1086)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1087)).add_operation (GGS_String (": computed RETLW needs CALL _computed_goto_2\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1087)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1087)) ;
          const GGS_ipic_31__38_ComputedBraTerminator temp_8 = this ;
          const GGS_ipic_31__38_ComputedBraTerminator temp_9 = this ;
          outArgument_outModifiedTerminator = GGS_ipic_31__38_ComputedBraTerminator::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabels (), GGS_Bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                      const GGS_String constinArgument_inBlockLabel,
                                                                                      const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                      const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                      GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_address_38055 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1103)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1103)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1103)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_String ("_computed_goto_2"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1104)) ;
          }
        }
      }
      var_address_38055 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1106)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_address_38055 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1108)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_3 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_38345 (temp_3.readProperty_mTargetLabels ()) ;
  while (enumerator_38345.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, enumerator_38345.current (HERE), var_address_38055, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1111)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1111)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        {
        extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, enumerator_38345.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1112)) ;
        }
      }
    }
    var_address_38055 = var_address_38055.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1114)) ;
    enumerator_38345.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                            const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                            const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                            GGS__5B_code_5D_ & outArgument_outCode,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_goto_32_label_38838 = GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1125)) ;
  GGS_U_33__32_ var_targetAddress_38927 ;
  constinArgument_inSymbolTable.method_searchKey (var_goto_32_label_38838, var_targetAddress_38927, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1126)) ;
  GGS_U_33__32_ var_address_38953 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_38927, var_goto_32_label_38838, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1129)) ;
      var_address_38953 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1130)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_38927, var_goto_32_label_38838, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1132)) ;
    var_address_38953 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1133)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_39229 (temp_2.readProperty_mTargetLabels ()) ;
  while (enumerator_39229.hasCurrentObject ()) {
    GGS_U_33__32_ var_labelAddress_39292 ;
    constinArgument_inSymbolTable.method_searchKey (enumerator_39229.current (HERE), var_labelAddress_39292, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1136)) ;
    outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (var_address_38953, var_labelAddress_39292, enumerator_39229.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1137)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1137)) ;
    var_address_38953 = var_address_38953.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1138)) ;
    enumerator_39229.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ComputedBraTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedBraTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ComputedBraTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedBraTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ComputedBraTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@ipic_31__38_ComputedBraTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1149)) ;
        }
      }
      GGS_ipic_31__38_ComputedBraTerminator var_t_39737 = temp_1 ;
      const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1150)).objectCompare (var_t_39737.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1150)))) ;
      const GGS_ipic_31__38_ComputedBraTerminator temp_3 = this ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_39872 (temp_3.readProperty_mTargetLabels ()) ;
      UpEnumerator__5B_LocatedString_5D_ enumerator_39898 (var_t_39737.readProperty_mTargetLabels ()) ;
      bool bool_4 = result.isValidAndTrue () ;
      if (enumerator_39872.hasCurrentObject () && enumerator_39898.hasCurrentObject () && bool_4) {
        while (enumerator_39872.hasCurrentObject () && enumerator_39898.hasCurrentObject () && bool_4) {
          result = GGS_Bool (ComparisonKind::equal, enumerator_39872.current (HERE).readProperty_string ().objectCompare (enumerator_39898.current (HERE).readProperty_string ())) ;
          enumerator_39872.gotoNextObject () ;
          enumerator_39898.gotoNextObject () ;
          if (enumerator_39872.hasCurrentObject () && enumerator_39898.hasCurrentObject ()) {
            bool_4 = result.isValidAndTrue () ;
          }
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ConditionalJumpTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_String cPtr_ipic_31__38_ConditionalJumpTerminator::getter_terminatorDisplay (const GGS_String constinArgument_inNextBlockLabel,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_String result ; // Returned variable
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  switch (temp_0.readProperty_mConditionalBranch ().enumValue ()) {
  case GGS_conditional_5F_branch::Enumeration::invalid:
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bz:
    {
      result = GGS_String ("Z") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bn:
    {
      result = GGS_String ("N") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bc:
    {
      result = GGS_String ("C") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bov:
    {
      result = GGS_String ("OV") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnz:
    {
      result = GGS_String ("NZ") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnn:
    {
      result = GGS_String ("NN") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnc:
    {
      result = GGS_String ("NC") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnov:
    {
      result = GGS_String ("NOV") ;
    }
    break ;
  }
  result.plusAssignOperation(GGS_String (" \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1181)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      result.plusAssignOperation(GGS_String ("(").add_operation (temp_3.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1183)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1183)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1183)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
    result.plusAssignOperation(temp_4.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1185)) ;
  }
  result.plusAssignOperation(GGS_String (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1187)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
    test_5 = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
      result.plusAssignOperation(GGS_String ("(").add_operation (temp_7.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1189)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1189)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1189)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
    result.plusAssignOperation(temp_8.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1191)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_performTerminatorRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                   const GGS_String constinArgument_inBlockLabel,
                                                                                                   const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                   const GGS_String constinArgument_inNextBlockLabel,
                                                                                                   GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                                   GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  GGS_conditionalBranchMode var_branchModeOnFalseLabel_41566 = temp_0.readProperty_mBranchModeOnFalseLabel () ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
  GGS_conditionalBranchMode var_branchModeOnTrueLabel_41649 = temp_1.readProperty_mBranchModeOnTrueLabel () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::equal, temp_3.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      switch (temp_4.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
            test_5 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_6.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1210)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1210)).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              var_branchModeOnFalseLabel_41566 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1211)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1212)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1212)).add_operation (temp_7.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1212)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1212)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1212)) ;
            }
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_9 = this ;
            test_8 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_9.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1215)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1215)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1215)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              var_branchModeOnFalseLabel_41566 = GGS_conditionalBranchMode::class_func_ipicGOTO (SOURCE_FILE ("ipic18_terminators.galgas4", 1216)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)).add_operation (GGS_String (", terminator will use GOTO "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)).add_operation (temp_10.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)) ;
            }
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_12 = this ;
      test_11 = GGS_Bool (ComparisonKind::equal, temp_12.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_13 = this ;
        switch (temp_13.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
        case GGS_conditionalBranchMode::Enumeration::invalid:
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_native:
          {
            GalgasBool test_14 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_14) {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_15 = this ;
              test_14 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_15.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1224)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1224)).boolEnum () ;
              if (GalgasBool::boolTrue == test_14) {
                var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1225)) ;
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1226)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1226)).add_operation (temp_16.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1226)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1226)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1226)) ;
              }
            }
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            GalgasBool test_17 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_17) {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
              test_17 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_18.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1229)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1229)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1229)).boolEnum () ;
              if (GalgasBool::boolTrue == test_17) {
                var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicGOTO (SOURCE_FILE ("ipic18_terminators.galgas4", 1230)) ;
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)).add_operation (GGS_String (", terminator will use GOTO "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)).add_operation (temp_19.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)) ;
              }
            }
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
          break ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_11) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_20 = this ;
      switch (temp_20.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_21 = this ;
          switch (temp_21.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_22 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_22) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_23 = this ;
                test_22 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_23.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1240)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1240)).boolEnum () ;
                if (GalgasBool::boolTrue == test_22) {
                  var_branchModeOnFalseLabel_41566 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1241)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_24 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1242)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1242)).add_operation (temp_24.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1242)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1242)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1242)) ;
                }
              }
              GalgasBool test_25 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_25) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
                test_25 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_26.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1244)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1244)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1244)).boolEnum () ;
                if (GalgasBool::boolTrue == test_25) {
                  var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1245)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_27 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1246)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1246)).add_operation (temp_27.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1246)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1246)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1246)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_28 = this ;
          switch (temp_28.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              GalgasBool test_29 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_29) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_30 = this ;
                test_29 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_30.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1253)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1253)).boolEnum () ;
                if (GalgasBool::boolTrue == test_29) {
                  var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1254)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_31 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1255)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1255)).add_operation (temp_31.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1255)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1255)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1255)) ;
                }
              }
              GalgasBool test_32 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_32) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_33 = this ;
                test_32 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_33.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1257)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1257)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1257)).boolEnum () ;
                if (GalgasBool::boolTrue == test_32) {
                  var_branchModeOnFalseLabel_41566 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1258)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_34 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1259)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1259)).add_operation (temp_34.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1259)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1259)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1259)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_35 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_35) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_36 = this ;
                test_35 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_36.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1262)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1262)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1262)).boolEnum () ;
                if (GalgasBool::boolTrue == test_35) {
                  var_branchModeOnFalseLabel_41566 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1263)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_37 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)).add_operation (temp_37.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)) ;
                }
              }
              GalgasBool test_38 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_38) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_39 = this ;
                test_38 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_39.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1266)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1266)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1266)).boolEnum () ;
                if (GalgasBool::boolTrue == test_38) {
                  var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1267)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_40 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1268)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1268)).add_operation (temp_40.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1268)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1268)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1268)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              GalgasBool test_41 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_41) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_42 = this ;
                test_41 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_42.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1271)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1271)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1271)).boolEnum () ;
                if (GalgasBool::boolTrue == test_41) {
                  var_branchModeOnFalseLabel_41566 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1272)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_43 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)).add_operation (temp_43.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)) ;
                }
              }
            }
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_44 = this ;
          switch (temp_44.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              GalgasBool test_45 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_45) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_46 = this ;
                test_45 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_46.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1279)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1279)).boolEnum () ;
                if (GalgasBool::boolTrue == test_45) {
                  var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1280)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_47 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1281)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1281)).add_operation (temp_47.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1281)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1281)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1281)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_48 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_48) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_49 = this ;
                test_48 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_49.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1284)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1284)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1284)).boolEnum () ;
                if (GalgasBool::boolTrue == test_48) {
                  var_branchModeOnTrueLabel_41649 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1285)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_50 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)).add_operation (GGS_String (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)).add_operation (temp_50.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            break ;
          }
        }
        break ;
      }
    }
  }
  GalgasBool test_51 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_51) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_52 = this ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_53 = this ;
    test_51 = GGS_Bool (ComparisonKind::equal, var_branchModeOnFalseLabel_41566.objectCompare (temp_52.readProperty_mBranchModeOnFalseLabel ())).operator_and (GGS_Bool (ComparisonKind::equal, var_branchModeOnTrueLabel_41649.objectCompare (temp_53.readProperty_mBranchModeOnTrueLabel ())) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1292)).boolEnum () ;
    if (GalgasBool::boolTrue == test_51) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_54 = this ;
      outArgument_outModifiedTerminator = temp_54 ;
    }
  }
  if (GalgasBool::boolFalse == test_51) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_55 = this ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_56 = this ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_57 = this ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_58 = this ;
    outArgument_outModifiedTerminator = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_55.readProperty_mInstructionLocation (), temp_56.readProperty_mConditionalBranch (), temp_57.readProperty_mTargetLabelWhenTrue (), var_branchModeOnTrueLabel_41649, temp_58.readProperty_mTargetLabelWhenFalse (), var_branchModeOnFalseLabel_41566, inCompiler COMMA_HERE) ;
    ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1302)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_terminatorRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                          const GGS_String constinArgument_inBlockLabel,
                                                                                          const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                          const GGS_String constinArgument_inNextBlockLabel,
                                                                                          GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      switch (temp_2.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          GalgasBool test_3 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_3) {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
            test_3 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_4.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1317)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1317)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
              extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1318)) ;
              }
            }
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
            test_6 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_7.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1321)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1321)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1321)).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
              extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_8.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1322)) ;
              }
            }
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
      test_9 = GGS_Bool (ComparisonKind::equal, temp_10.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_11 = this ;
        switch (temp_11.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
        case GGS_conditionalBranchMode::Enumeration::invalid:
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_native:
          {
            GalgasBool test_12 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_12) {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_13 = this ;
              test_12 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_13.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1329)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1329)).boolEnum () ;
              if (GalgasBool::boolTrue == test_12) {
                {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_14 = this ;
                extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_14.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1330)) ;
                }
              }
            }
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            GalgasBool test_15 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_15) {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
              test_15 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_16.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1333)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1333)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1333)).boolEnum () ;
              if (GalgasBool::boolTrue == test_15) {
                {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_17 = this ;
                extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_17.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1334)) ;
                }
              }
            }
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
          break ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
      switch (temp_18.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
          switch (temp_19.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_20 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_20) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_21 = this ;
                test_20 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_21.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1343)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1343)).boolEnum () ;
                if (GalgasBool::boolTrue == test_20) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_22 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_22.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1344)) ;
                  }
                }
              }
              GalgasBool test_23 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_23) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_24 = this ;
                test_23 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_24.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1346)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1346)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1346)).boolEnum () ;
                if (GalgasBool::boolTrue == test_23) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_25 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_25.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1347)) ;
                  }
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
          switch (temp_26.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              GalgasBool test_27 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_27) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_28 = this ;
                test_27 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_28.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1354)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1354)).boolEnum () ;
                if (GalgasBool::boolTrue == test_27) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_29 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_29.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1355)) ;
                  }
                }
              }
              GalgasBool test_30 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_30) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_31 = this ;
                test_30 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_31.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1357)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1357)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1357)).boolEnum () ;
                if (GalgasBool::boolTrue == test_30) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_32 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_32.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1358)) ;
                  }
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_33 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_33) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_34 = this ;
                test_33 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_34.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1361)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1361)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1361)).boolEnum () ;
                if (GalgasBool::boolTrue == test_33) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_35 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_35.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1362)) ;
                  }
                }
              }
              GalgasBool test_36 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_36) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_37 = this ;
                test_36 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_37.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1364)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1364)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1364)).boolEnum () ;
                if (GalgasBool::boolTrue == test_36) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_38 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_38.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1365)) ;
                  }
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              GalgasBool test_39 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_39) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_40 = this ;
                test_39 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_40.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1368)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1368)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1368)).boolEnum () ;
                if (GalgasBool::boolTrue == test_39) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_41 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_41.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1369)) ;
                  }
                }
              }
            }
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_42 = this ;
          switch (temp_42.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              GalgasBool test_43 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_43) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_44 = this ;
                test_43 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_44.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1375)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1375)).boolEnum () ;
                if (GalgasBool::boolTrue == test_43) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_45 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_45.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1377)) ;
                  }
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_46 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_46) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_47 = this ;
                test_46 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_47.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1380)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1380)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1380)).boolEnum () ;
                if (GalgasBool::boolTrue == test_46) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_48 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_48.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1382)) ;
                  }
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            break ;
          }
        }
        break ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ConditionalJumpTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38_ConditionalJumpTerminator::getter_terminatorSize (const GGS_String constinArgument_inNextBlockLabel,
                                                                                 Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      switch (temp_2.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          result = GGS_U_33__32_ (uint32_t (2U)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          result = GGS_U_33__32_ (uint32_t (4U)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          result = GGS_U_33__32_ (uint32_t (6U)) ;
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      test_3 = GGS_Bool (ComparisonKind::equal, temp_4.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
        switch (temp_5.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
        case GGS_conditionalBranchMode::Enumeration::invalid:
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_native:
          {
            result = GGS_U_33__32_ (uint32_t (2U)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            result = GGS_U_33__32_ (uint32_t (4U)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
          {
            result = GGS_U_33__32_ (uint32_t (6U)) ;
          }
          break ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
      switch (temp_6.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
          switch (temp_7.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              result = GGS_U_33__32_ (uint32_t (4U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              result = GGS_U_33__32_ (uint32_t (6U)) ;
            }
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
          switch (temp_8.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              result = GGS_U_33__32_ (uint32_t (4U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              result = GGS_U_33__32_ (uint32_t (6U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              result = GGS_U_33__32_ (uint32_t (8U)) ;
            }
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_9 = this ;
          switch (temp_9.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              result = GGS_U_33__32_ (uint32_t (6U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              result = GGS_U_33__32_ (uint32_t (8U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              result = GGS_U_33__32_ (uint32_t (10U)) ;
            }
            break ;
          }
        }
        break ;
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_generateTerminatorCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                const GGS_String constinArgument_inNextBlockLabel,
                                                                                GGS__5B_code_5D_ & outArgument_outCode,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_trueTargetAddress_52869 ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabelWhenTrue (), var_trueTargetAddress_52869, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1437)) ;
  GGS_U_33__32_ var_falseTargetAddress_52953 ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_1.readProperty_mTargetLabelWhenFalse (), var_falseTargetAddress_52953, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1438)) ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
  GGS_LocatedString var_zlabel_52979 = GGS_LocatedString::init_21__21_ (GGS_String ("_Bcc_").add_operation (constinArgument_inAddress.getter_xString (SOURCE_FILE ("ipic18_terminators.galgas4", 1439)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1439)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::equal, temp_4.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      switch (temp_5.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
          outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_falseTargetAddress_52953, temp_6.readProperty_mTargetLabelWhenFalse (), temp_7.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1443)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
          outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1445)), var_zlabel_52979, temp_8.readProperty_mConditionalBranch (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1445)) ;
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_9 = this ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1446)), var_falseTargetAddress_52953, temp_9.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1446)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1446)) ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1447)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1447)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
          outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1449)), var_zlabel_52979, temp_10.readProperty_mConditionalBranch (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1449)) ;
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_11 = this ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_52953, temp_11.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1450)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1450)) ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1451)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1451)) ;
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_13 = this ;
      test_12 = GGS_Bool (ComparisonKind::equal, temp_13.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_14 = this ;
        switch (temp_14.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
        case GGS_conditionalBranchMode::Enumeration::invalid:
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_native:
          {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_15 = this ;
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
            outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_52869, temp_15.readProperty_mTargetLabelWhenTrue (), temp_16.readProperty_mConditionalBranch (), GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1456)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_17 = this ;
            outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1458)), var_zlabel_52979, temp_17.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1458)) ;
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1459)), var_trueTargetAddress_52869, temp_18.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1459)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1459)) ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1460)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1460)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
          {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
            outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1462)), var_zlabel_52979, temp_19.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1462)) ;
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_20 = this ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_52869, temp_20.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1463)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1463)) ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1464)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1464)) ;
          }
          break ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_21 = this ;
      switch (temp_21.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_22 = this ;
          switch (temp_22.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_23 = this ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_24 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_falseTargetAddress_52953, temp_23.readProperty_mTargetLabelWhenFalse (), temp_24.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1471)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_25 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1472)), var_trueTargetAddress_52869, temp_25.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1472)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1472)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_27 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_falseTargetAddress_52953, temp_26.readProperty_mTargetLabelWhenFalse (), temp_27.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1474)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_28 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_52869, temp_28.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1475)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1475)) ;
            }
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_29 = this ;
          switch (temp_29.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_30 = this ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_31 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_52869, temp_30.readProperty_mTargetLabelWhenTrue (), temp_31.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1480)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_32 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1481)), var_falseTargetAddress_52953, temp_32.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1481)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1481)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_33 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1483)), var_zlabel_52979, temp_33.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1483)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_34 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1484)), var_falseTargetAddress_52953, temp_34.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1484)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1484)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1485)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1485)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_35 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_52869, temp_35.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1486)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1486)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_36 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1488)), var_zlabel_52979, temp_36.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1488)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_37 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1489)), var_falseTargetAddress_52953, temp_37.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1489)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1489)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1490)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1490)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_38 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_52869, temp_38.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1491)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1491)) ;
            }
            break ;
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_39 = this ;
          switch (temp_39.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
          case GGS_conditionalBranchMode::Enumeration::invalid:
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_native:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_40 = this ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_41 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_52869, temp_40.readProperty_mTargetLabelWhenTrue (), temp_41.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1496)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_42 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_52953, temp_42.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1497)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1497)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_43 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1499)), var_zlabel_52979, temp_43.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1499)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_44 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_52953, temp_44.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1500)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1500)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1501)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1501)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_45 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1502)), var_trueTargetAddress_52869, temp_45.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1502)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1502)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_46 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1504)), var_zlabel_52979, temp_46.readProperty_mConditionalBranch (), GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1504)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_47 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_52953, temp_47.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1505)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1505)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_zlabel_52979, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1506)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1506)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_48 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_52869, temp_48.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1507)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1507)) ;
            }
            break ;
          }
        }
        break ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ConditionalJumpTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ConditionalJumpTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ConditionalJumpTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ConditionalJumpTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ConditionalJumpTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ConditionalJumpTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("@ipic_31__38_ConditionalJumpTerminator", constinArgument_inTerminator.ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1520)) ;
        }
      }
      GGS_ipic_31__38_ConditionalJumpTerminator var_t_58186 = temp_1 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      result = GGS_Bool (ComparisonKind::equal, temp_2.readProperty_mConditionalBranch ().objectCompare (var_t_58186.readProperty_mConditionalBranch ())) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_4.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (var_t_58186.readProperty_mTargetLabelWhenTrue ().readProperty_string ())) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_6.readProperty_mBranchModeOnTrueLabel ().objectCompare (var_t_58186.readProperty_mBranchModeOnTrueLabel ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_8.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (var_t_58186.readProperty_mTargetLabelWhenFalse ().readProperty_string ())) ;
        }
      }
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
          result = GGS_Bool (ComparisonKind::equal, temp_10.readProperty_mBranchModeOnFalseLabel ().objectCompare (var_t_58186.readProperty_mBranchModeOnFalseLabel ())) ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_switch.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_switch::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_routineMap constinArgument_inRoutineMap,
                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                            const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                            const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_LocatedString & ioArgument_ioBlockLabel,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                            const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                            const GGS_routineKind constinArgument_inRoutineKind,
                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_caseConstantMap var_caseConstantMap_2250 = GGS_caseConstantMap::init (HERE) ;
  const GGS_pic_31__38_Instruction_5F_switch temp_0 = this ;
  GGS_LocatedString var_exitLabel_2306 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 57)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 57)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 58)) ;
  GGS_S_36__34_ var_lastComparisonValue_2454 = GGS_S_36__34_ (int64_t (0LL)) ;
  GGS_Bool var_continuesInSequence_2536 = GGS_Bool (false) ;
  GGS_U_33__32_ var_initialBankSetting_2576 = ioArgument_ioCurrentBank ;
  GGS_U_33__32_ var_finalBankSetting_2622 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 65)) ;
  GGS_Bool var_finalBankSettingDefined_2665 = GGS_Bool (false) ;
  const GGS_pic_31__38_Instruction_5F_switch temp_1 = this ;
  UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ enumerator_2723 (temp_1.readProperty_mCaseList ()) ;
  while (enumerator_2723.hasCurrentObject ()) {
    const GGS_pic_31__38_Instruction_5F_switch temp_2 = this ;
    GGS_LocatedString var_conditionTrueLabel_2758 = GGS_LocatedString::init_21__21_ (GGS_String (".L.accepted.").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 70)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 70)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ enumerator_2914 (enumerator_2723.current (HERE).readProperty_mCaseExpressionList ()) ;
    while (enumerator_2914.hasCurrentObject ()) {
      GGS_String var_conditionLabel_2947 = ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 73)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 74)) ;
      callExtensionMethod_analyzeCaseItem ((cPtr_pic_31__38_AbstractCaseItem *) enumerator_2914.current (HERE).ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_conditionTrueLabel_2758, var_conditionLabel_2947, ioArgument_ioUsedRegisters, var_caseConstantMap_2250, ioArgument_ioGeneratedInstructionList, ioArgument_ioGeneratedBlockList, ioArgument_ioBlockLabel, var_lastComparisonValue_2454, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 75)) ;
      enumerator_2914.gotoNextObject () ;
    }
    GGS_LocatedString var_conditionFalseLabel_3393 = ioArgument_ioBlockLabel ;
    ioArgument_ioBlockLabel = var_conditionTrueLabel_2758 ;
    GGS_U_33__32_ var_branchFinalBank_3479 = var_initialBankSetting_2576 ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_2723.current (HERE).readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_3479, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 92)) ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_continuesInSequence_2536 = GGS_Bool (true) ;
        const GGS_pic_31__38_Instruction_5F_switch temp_4 = this ;
        ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 113)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), var_exitLabel_2306, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 116)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 117)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 112)) ;
      }
    }
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_finalBankSettingDefined_2665.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GalgasBool test_6 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_6) {
          test_6 = GGS_Bool (ComparisonKind::notEqual, var_finalBankSetting_2622.objectCompare (var_branchFinalBank_3479)).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            GGS_String temp_7 ;
            const GalgasBool test_8 = GGS_Bool (ComparisonKind::equal, var_branchFinalBank_3479.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 124)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              temp_7 = GGS_String ("'no selection'") ;
            }else if (GalgasBool::boolFalse == test_8) {
              temp_7 = var_branchFinalBank_3479.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 124)) ;
            }
            GGS_String temp_9 ;
            const GalgasBool test_10 = GGS_Bool (ComparisonKind::equal, var_finalBankSetting_2622.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 126)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              temp_9 = GGS_String ("'no selection'") ;
            }else if (GalgasBool::boolFalse == test_10) {
              temp_9 = var_finalBankSetting_2622.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 126)) ;
            }
            GenericArray <FixItDescription> fixItArray11 ;
            inCompiler->emitSemanticError (enumerator_2723.current (HERE).readProperty_mStartOfCase (), GGS_String ("this branch leaves bank setting to ").add_operation (temp_7, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 123)).add_operation (GGS_String (", but first branch leaves bank setting to "), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 124)).add_operation (temp_9, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 125)).add_operation (GGS_String (" (should be the same setting)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 126)), fixItArray11  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 123)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      var_finalBankSettingDefined_2665 = GGS_Bool (true) ;
      var_finalBankSetting_2622 = var_branchFinalBank_3479 ;
    }
    ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    ioArgument_ioBlockLabel = var_conditionFalseLabel_3393 ;
    enumerator_2723.gotoNextObject () ;
  }
  GGS_U_33__32_ var_branchFinalBank_5027 = var_initialBankSetting_2576 ;
  {
  const GGS_pic_31__38_Instruction_5F_switch temp_12 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_12.readProperty_mElseInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_5027, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 138)) ;
  }
  GGS_Bool var_thenContinuesInSequence_5478 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_thenContinuesInSequence_5478.boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_pic_31__38_Instruction_5F_switch temp_14 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 159)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_14.readProperty_mInstructionLocation (), var_exitLabel_2306, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 162)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 163)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 158)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_Bool (ComparisonKind::notEqual, var_finalBankSetting_2622.objectCompare (var_branchFinalBank_5027)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      const GGS_pic_31__38_Instruction_5F_switch temp_16 = this ;
      GGS_String temp_17 ;
      const GalgasBool test_18 = GGS_Bool (ComparisonKind::equal, var_branchFinalBank_5027.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 171)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        temp_17 = GGS_String ("'no selection'") ;
      }else if (GalgasBool::boolFalse == test_18) {
        temp_17 = var_branchFinalBank_5027.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 171)) ;
      }
      GGS_String temp_19 ;
      const GalgasBool test_20 = GGS_Bool (ComparisonKind::equal, var_finalBankSetting_2622.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 173)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_20) {
        temp_19 = GGS_String ("'no selection'") ;
      }else if (GalgasBool::boolFalse == test_20) {
        temp_19 = var_finalBankSetting_2622.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 173)) ;
      }
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_16.readProperty_mElseBranchStartLocation (), GGS_String ("the 'else' branch leaves bank setting to ").add_operation (temp_17, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 170)).add_operation (GGS_String (", but first branch leaves bank setting to "), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 171)).add_operation (temp_19, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 172)).add_operation (GGS_String (" (should be the same setting)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 173)), fixItArray21  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 170)) ;
    }
  }
  ioArgument_ioCurrentBank = var_finalBankSetting_2622 ;
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = var_continuesInSequence_2536.boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      ioArgument_ioBlockLabel = var_exitLabel_2306 ;
    }
  }
  if (GalgasBool::boolFalse == test_22) {
    ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 181)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18SimpleConstantCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_SimpleConstantCaseItem::method_analyzeCaseItem (const GGS_registerTable constinArgument_inRegisterTable,
                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                     const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                     const GGS_String constinArgument_inIndexForLabels,
                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                     GGS_caseConstantMap & ioArgument_ioCaseConstantMap,
                                                                     GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                     GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                     GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                     GGS_S_36__34_ & ioArgument_ioLastComparisonValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_7315 ;
  const GGS_pic_31__38_SimpleConstantCaseItem temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mCaseExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_7315, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 205)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_7315.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_7315.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 207)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_SimpleConstantCaseItem temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mCaseExpressionLocation (), GGS_String ("case value is evaluated as ").add_operation (var_result_7315.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)).add_operation (GGS_String (" (should be between 0 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)), fixItArray3  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = ioArgument_ioCaseConstantMap.getter_contains (var_result_7315.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 211)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 211)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_pic_31__38_SimpleConstantCaseItem temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mCaseExpressionLocation (), GGS_String ("the '").add_operation (var_result_7315.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)).add_operation (GGS_String ("' constant is already used in switch instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)), fixItArray6  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)) ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (ioArgument_ioCaseConstantMap.getter_locationForKey (var_result_7315.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), GGS_String ("the '").add_operation (var_result_7315.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)).add_operation (GGS_String ("' constant is used here"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), fixItArray7  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    {
    const GGS_pic_31__38_SimpleConstantCaseItem temp_8 = this ;
    ioArgument_ioCaseConstantMap.setter_insertKey (GGS_LocatedString::init_21__21_ (var_result_7315.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 215)), temp_8.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 215)) ;
    }
  }
  const GGS_pic_31__38_SimpleConstantCaseItem temp_9 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mCaseExpressionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_addlw (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 221)), ioArgument_ioLastComparisonValue.subtract_operation (var_result_7315, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 222)).operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 222)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 222)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 224)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 218)) ;
  ioArgument_ioLastComparisonValue = var_result_7315 ;
  const GGS_pic_31__38_SimpleConstantCaseItem temp_10 = this ;
  GGS_LocatedString var_conditionFalseLabel_8261 = GGS_LocatedString::init_21__21_ (GGS_String (".L.value.rejected.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 230)), temp_10.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_SimpleConstantCaseItem temp_11 = this ;
  GGS_ipic_31__38_AbstractBlockTerminator var_t_8460 = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_11.readProperty_mCaseExpressionLocation (), GGS_conditional_5F_branch::class_func_bz (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 234)), constinArgument_inConditionTrueLabel, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 236)), var_conditionFalseLabel_8261, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 238)), inCompiler COMMA_HERE) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 242)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_t_8460, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 246)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 241)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_conditionFalseLabel_8261 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18IntervalCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_IntervalCaseItem::method_analyzeCaseItem (const GGS_registerTable constinArgument_inRegisterTable,
                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                               const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                               const GGS_String constinArgument_inIndexForLabels,
                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                               GGS_caseConstantMap & ioArgument_ioCaseConstantMap,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                               GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                               GGS_LocatedString & ioArgument_ioBlockLabel,
                                                               GGS_S_36__34_ & ioArgument_ioLastComparisonValue,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_minBound_9569 ;
  const GGS_pic_31__38_IntervalCaseItem temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mMinExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_minBound_9569, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 267)) ;
  GGS_S_36__34_ var_maxBound_9668 ;
  const GGS_pic_31__38_IntervalCaseItem temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mMaxExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_maxBound_9668, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 268)) ;
  GGS_Bool var_ok_9709 = GGS_Bool (true) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_minBound_9569.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_minBound_9569.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 271)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_IntervalCaseItem temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mCaseExpressionLocation (), GGS_String ("min bound is evaluated as ").add_operation (var_minBound_9569.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)).add_operation (GGS_String (" (should be between 0 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)), fixItArray4  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)) ;
      var_ok_9709 = GGS_Bool (false) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::greaterThan, var_maxBound_9668.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_maxBound_9668.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 275)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_IntervalCaseItem temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mCaseExpressionLocation (), GGS_String ("max bound is evaluated as ").add_operation (var_maxBound_9668.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)).add_operation (GGS_String (" (should be between 0 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)), fixItArray7  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)) ;
      var_ok_9709 = GGS_Bool (false) ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_Bool (ComparisonKind::lowerOrEqual, var_maxBound_9668.objectCompare (var_minBound_9569)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_pic_31__38_IntervalCaseItem temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_9.readProperty_mCaseExpressionLocation (), GGS_String ("max bound (").add_operation (var_maxBound_9668.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)).add_operation (GGS_String (") should be greater than low bound ("), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)).add_operation (var_minBound_9569.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)), fixItArray10  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)) ;
      var_ok_9709 = GGS_Bool (false) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_Bool (ComparisonKind::equal, var_maxBound_9668.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_and (GGS_Bool (ComparisonKind::equal, var_minBound_9569.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 282)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_pic_31__38_IntervalCaseItem temp_12 = this ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (temp_12.readProperty_mCaseExpressionLocation (), GGS_String ("condition is always true"), fixItArray13  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 283)) ;
        var_ok_9709 = GGS_Bool (false) ;
      }
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = var_ok_9709.boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      UpEnumerator_Range enumerator_10539 (GGS_Range (var_minBound_9569.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)), var_maxBound_9668.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)).subtract_operation (var_minBound_9569.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)).add_operation (GGS_U_33__32_ (1), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)))) ;
      while (enumerator_10539.hasCurrentObject ()) {
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          test_15 = ioArgument_ioCaseConstantMap.getter_contains (enumerator_10539.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 290)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 290)).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            const GGS_pic_31__38_IntervalCaseItem temp_16 = this ;
            GenericArray <FixItDescription> fixItArray17 ;
            inCompiler->emitSemanticError (temp_16.readProperty_mCaseExpressionLocation (), GGS_String ("the '").add_operation (enumerator_10539.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)).add_operation (GGS_String ("' constant is already used in switch instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)), fixItArray17  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)) ;
            GenericArray <FixItDescription> fixItArray18 ;
            inCompiler->emitSemanticError (ioArgument_ioCaseConstantMap.getter_locationForKey (enumerator_10539.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), GGS_String ("the '").add_operation (enumerator_10539.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)).add_operation (GGS_String ("' constant is used here"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), fixItArray18  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)) ;
          }
        }
        if (GalgasBool::boolFalse == test_15) {
          {
          const GGS_pic_31__38_IntervalCaseItem temp_19 = this ;
          ioArgument_ioCaseConstantMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_10539.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 294)), temp_19.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 294)) ;
          }
        }
        enumerator_10539.gotoNextObject () ;
      }
      const GGS_pic_31__38_IntervalCaseItem temp_20 = this ;
      GGS_LocatedString var_firstConditionAcceptedLabel_10957 = GGS_LocatedString::init_21__21_ (GGS_String (".L.first.accepted.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 298)), temp_20.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_21 = this ;
      GGS_LocatedString var_firstConditionRejectedLabel_11083 = GGS_LocatedString::init_21__21_ (GGS_String (".L.first.rejected.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 299)), temp_21.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_22 = this ;
      GGS_LocatedString var_intervalRejectedLabel_11209 = GGS_LocatedString::init_21__21_ (GGS_String (".L.interval.rejected.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 300)), temp_22.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_23 = this ;
      GGS_ipic_31__38_SequentialInstruction var_secondTestInstruction_11394 = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_23.readProperty_mCaseExpressionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_addlw (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 304)), var_maxBound_9668.subtract_operation (var_minBound_9569, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 305)).add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 305)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 305)), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_24 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_24.readProperty_mCaseExpressionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_addlw (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 310)), ioArgument_ioLastComparisonValue.add_operation (GGS_S_36__34_ (int64_t (255LL)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)).subtract_operation (var_maxBound_9668, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)).operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 313)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 308)) ;
      const GGS_pic_31__38_IntervalCaseItem temp_25 = this ;
      GGS_ipic_31__38_AbstractBlockTerminator var_t_11933 = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_25.readProperty_mCaseExpressionLocation (), GGS_conditional_5F_branch::class_func_bnc (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 319)), var_firstConditionAcceptedLabel_10957, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 321)), var_firstConditionRejectedLabel_11083, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 323)), inCompiler COMMA_HERE) ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 327)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_t_11933, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 331)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 326)) ;
      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_26 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 338)) ;
      temp_26.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_secondTestInstruction_11394, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 338)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 338)) ;
      const GGS_pic_31__38_IntervalCaseItem temp_27 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 336)), var_firstConditionRejectedLabel_11083, temp_26, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_27.readProperty_mCaseExpressionLocation (), var_intervalRejectedLabel_11209, GGS_jumpInstructionKind::class_func_relative (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 339)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 340)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 335)) ;
      const GGS_pic_31__38_IntervalCaseItem temp_28 = this ;
      GGS_ipic_31__38_AbstractBlockTerminator var_t_32__12716 = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_28.readProperty_mCaseExpressionLocation (), GGS_conditional_5F_branch::class_func_bc (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 346)), constinArgument_inConditionTrueLabel, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 348)), var_intervalRejectedLabel_11209, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 350)), inCompiler COMMA_HERE) ;
      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_29 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 356)) ;
      temp_29.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_secondTestInstruction_11394, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 356)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 356)) ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 354)), var_firstConditionAcceptedLabel_10957, temp_29, var_t_32__12716, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 358)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 353)) ;
      ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
      ioArgument_ioBlockLabel = var_intervalRejectedLabel_11209 ;
      ioArgument_ioLastComparisonValue = var_minBound_9569 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_switch.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_switch::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                    GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_switch temp_0 = this ;
  UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ enumerator_13557 (temp_0.readProperty_mCaseList ()) ;
  while (enumerator_13557.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_13557.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 376)) ;
    }
    enumerator_13557.gotoNextObject () ;
  }
  {
  const GGS_pic_31__38_Instruction_5F_switch temp_1 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_1.readProperty_mElseInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 378)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine displayBlockList?&?
//--------------------------------------------------------------------------------------------------

void routine_displayBlockList_3F__26__3F_ (const GGS_String constinArgument_inTitle,
                                           GGS_String & ioArgument_ioListFileContents,
                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inGeneratedBlockList,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 38)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 38)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 38)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (constinArgument_inTitle.getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 40)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 40)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 40)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_1345 (constinArgument_inGeneratedBlockList) ;
  GGS_U_33__32_ index_1336 (uint32_t (0)) ;
  while (enumerator_1345.hasCurrentObject ()) {
    GGS_String var_nextBlockLabel_1397 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, index_1336.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 43)).objectCompare (constinArgument_inGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_display_block_list.galgas4", 43)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_1397 = constinArgument_inGeneratedBlockList.readSubscript__3F_ (index_1336.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 44)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_1397 = GGS_String::makeEmptyString () ;
    }
    extensionMethod_display (enumerator_1345.current (HERE), var_nextBlockLabel_1397, ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 48)) ;
    enumerator_1345.gotoNextObject () ;
    index_1336.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_checkBCC
//--------------------------------------------------------------------------------------------------

GGS_Bool function_pic_31__38__5F_checkBCC (const GGS_symbolTableForRelativesResolution & constinArgument_inSymbolTable,
                                           const GGS_LocatedString & constinArgument_inTargetLabel,
                                           const GGS_U_33__32_ & constinArgument_inCurrentAddress,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  GGS_U_33__32_ var_targetAddress_20187 ;
  constinArgument_inSymbolTable.method_searchKey (constinArgument_inTargetLabel, var_targetAddress_20187, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 527)) ;
  GGS_S_33__32_ var_displacement_20213 = var_targetAddress_20187.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)).subtract_operation (GGS_S_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)).subtract_operation (constinArgument_inCurrentAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)).right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)) ;
  result = GGS_Bool (ComparisonKind::lowerOrEqual, var_displacement_20213.objectCompare (GGS_S_33__32_ (int32_t (127L)))).operator_and (GGS_Bool (ComparisonKind::greaterOrEqual, var_displacement_20213.objectCompare (GGS_S_33__32_ (int32_t (-128L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 529)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_checkBRA_RCALL
//--------------------------------------------------------------------------------------------------

GGS_Bool function_pic_31__38__5F_checkBRA_5F_RCALL (const GGS_symbolTableForRelativesResolution & constinArgument_inSymbolTable,
                                                    const GGS_LocatedString & constinArgument_inTargetLabel,
                                                    const GGS_U_33__32_ & constinArgument_inCurrentAddress,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool result ; // Returned variable
  GGS_U_33__32_ var_targetAddress_20698 ;
  constinArgument_inSymbolTable.method_searchKey (constinArgument_inTargetLabel, var_targetAddress_20698, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 540)) ;
  GGS_S_33__32_ var_displacement_20724 = var_targetAddress_20698.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)).subtract_operation (GGS_S_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)).subtract_operation (constinArgument_inCurrentAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)).right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)) ;
  result = GGS_Bool (ComparisonKind::lowerOrEqual, var_displacement_20724.objectCompare (GGS_S_33__32_ (int32_t (1023L)))).operator_and (GGS_Bool (ComparisonKind::greaterOrEqual, var_displacement_20724.objectCompare (GGS_S_33__32_ (int32_t (-1024L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 542)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_BRA_RCALL_displacement
//--------------------------------------------------------------------------------------------------

GGS_S_33__32_ function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (const GGS_symbolTableForRelativesResolution & constinArgument_inSymbolTable,
                                                                    const GGS_LocatedString & constinArgument_inTargetLabel,
                                                                    const GGS_U_33__32_ & constinArgument_inCurrentAddress,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_33__32_ result ; // Returned variable
  GGS_U_33__32_ var_targetAddress_21178 ;
  constinArgument_inSymbolTable.method_searchKey (constinArgument_inTargetLabel, var_targetAddress_21178, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 552)) ;
  result = var_targetAddress_21178.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)).subtract_operation (GGS_S_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)).subtract_operation (constinArgument_inCurrentAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)).right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_Bcc_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_Bcc_5F_instruction_5F_code (const GGS_U_33__32_ & constinArgument_inConditionalBranchInstructionAddress,
                                                                     const GGS_U_33__32_ & constinArgument_inTargetAddress,
                                                                     const GGS_LocatedString & constinArgument_inTargetLabel,
                                                                     const GGS_conditional_5F_branch & constinArgument_inConditionalBranch,
                                                                     const GGS_Bool & constinArgument_inComplemented,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS_S_33__32_ var_displacement_21741 = constinArgument_inTargetAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)).subtract_operation (GGS_S_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)).subtract_operation (constinArgument_inConditionalBranchInstructionAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)).right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::greaterThan, var_displacement_21741.objectCompare (GGS_S_33__32_ (int32_t (127L)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_displacement_21741.objectCompare (GGS_S_33__32_ (int32_t (-128L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 570)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inTargetLabel.readProperty_location (), GGS_String ("** INTERNAL ERROR ** displacement too large for conditional branch instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 571)) ;
    }
  }
  GGS_conditional_5F_branch var_conditionalBranch_22026 ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inComplemented.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      switch (constinArgument_inConditionalBranch.enumValue ()) {
      case GGS_conditional_5F_branch::Enumeration::invalid:
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bz:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bnz (SOURCE_FILE ("ipic18_block_representation.galgas4", 577)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnz:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bz (SOURCE_FILE ("ipic18_block_representation.galgas4", 578)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bn:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bnn (SOURCE_FILE ("ipic18_block_representation.galgas4", 579)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnn:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bn (SOURCE_FILE ("ipic18_block_representation.galgas4", 580)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bc:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bnc (SOURCE_FILE ("ipic18_block_representation.galgas4", 581)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnc:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bc (SOURCE_FILE ("ipic18_block_representation.galgas4", 582)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bov:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bnov (SOURCE_FILE ("ipic18_block_representation.galgas4", 583)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnov:
        {
          var_conditionalBranch_22026 = GGS_conditional_5F_branch::class_func_bov (SOURCE_FILE ("ipic18_block_representation.galgas4", 584)) ;
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    var_conditionalBranch_22026 = constinArgument_inConditionalBranch ;
  }
  GGS_U_33__32_ var_baseCode_22661 ;
  GGS_String var_mnemonic_22684 ;
  switch (var_conditionalBranch_22026.enumValue ()) {
  case GGS_conditional_5F_branch::Enumeration::invalid:
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bz:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (57344U)) ;
      var_mnemonic_22684 = GGS_String ("BZ") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnz:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (57600U)) ;
      var_mnemonic_22684 = GGS_String ("BNZ") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bn:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (58880U)) ;
      var_mnemonic_22684 = GGS_String ("BN") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnn:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (59136U)) ;
      var_mnemonic_22684 = GGS_String ("BNN") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bc:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (57856U)) ;
      var_mnemonic_22684 = GGS_String ("BC") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnc:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (58112U)) ;
      var_mnemonic_22684 = GGS_String ("BNC") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bov:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (58368U)) ;
      var_mnemonic_22684 = GGS_String ("BOV") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnov:
    {
      var_baseCode_22661 = GGS_U_33__32_ (uint32_t (58624U)) ;
      var_mnemonic_22684 = GGS_String ("BNOV") ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_3 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 605)) ;
  GGS__5B_U_33__32__5D_ temp_4 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 604)) ;
  temp_4.plusPlusAssignOperation (var_baseCode_22661.operator_or (var_displacement_21741.operator_and (GGS_S_33__32_ (int32_t (255L)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)) ;
  temp_3.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (var_mnemonic_22684, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 603)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 603)).add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 603)), temp_4, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 605)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_RCALL_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_RCALL_5F_instruction_5F_code (const GGS_U_33__32_ & constinArgument_inRCALLinstructionAddress,
                                                                       const GGS_U_33__32_ & constinArgument_inTargetAddress,
                                                                       const GGS_LocatedString & constinArgument_inTargetLabel,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS_S_33__32_ var_displacement_23516 = constinArgument_inTargetAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)).subtract_operation (GGS_S_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)).subtract_operation (constinArgument_inRCALLinstructionAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)).right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::greaterThan, var_displacement_23516.objectCompare (GGS_S_33__32_ (int32_t (1023L)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_displacement_23516.objectCompare (GGS_S_33__32_ (int32_t (-1024L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 616)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inTargetLabel.readProperty_location (), GGS_String ("** INTERNAL ERROR ** displacement too large (").add_operation (var_displacement_23516.getter_string (SOURCE_FILE ("ipic18_block_representation.galgas4", 617)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 617)).add_operation (GGS_String (") for RCALL instruction to '"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 617)).add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 618)).add_operation (GGS_String ("' (should be between -1024 and 1023)"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 618)), fixItArray1  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 617)) ;
    }
  }
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 623)) ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 622)) ;
  temp_3.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (55296U)).operator_or (var_displacement_23516.operator_and (GGS_S_33__32_ (int32_t (2047L)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)) ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    RCALL ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 621)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 623)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_BRA_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_BRA_5F_instruction_5F_code (const GGS_U_33__32_ & constinArgument_inRCALLinstructionAddress,
                                                                     const GGS_U_33__32_ & constinArgument_inTargetAddress,
                                                                     const GGS_LocatedString & constinArgument_inTargetLabel,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS_S_33__32_ var_displacement_24216 = constinArgument_inTargetAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)).subtract_operation (GGS_S_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)).subtract_operation (constinArgument_inRCALLinstructionAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)).right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::greaterThan, var_displacement_24216.objectCompare (GGS_S_33__32_ (int32_t (1023L)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_displacement_24216.objectCompare (GGS_S_33__32_ (int32_t (-1024L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 634)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inTargetLabel.readProperty_location (), GGS_String ("** INTERNAL ERROR ** displacement too large (").add_operation (var_displacement_24216.getter_string (SOURCE_FILE ("ipic18_block_representation.galgas4", 635)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 635)).add_operation (GGS_String (") for BRA instruction to '"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 635)).add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 636)).add_operation (GGS_String ("' (should be between -1024 and 1023)"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 636)), fixItArray1  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 635)) ;
    }
  }
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 641)) ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 640)) ;
  temp_3.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (53248U)).operator_or (var_displacement_24216.operator_and (GGS_S_33__32_ (int32_t (2047L)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)) ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    BRA ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 639)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 641)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_CALL_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_CALL_5F_instruction_5F_code (const GGS_U_33__32_ & constinArgument_inTargetAddress,
                                                                      const GGS_LocatedString & constinArgument_inTargetLabel,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS__5B_U_33__32__5D_ var_binaryCode_24876 = GGS__5B_U_33__32__5D_::init (HERE) ;
  var_binaryCode_24876.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (60416U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)).operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)) ;
  var_binaryCode_24876.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61440U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652)) ;
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 653)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    CALL ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 653)), var_binaryCode_24876, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 653)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_GOTO_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_GOTO_5F_instruction_5F_code (const GGS_U_33__32_ & constinArgument_inTargetAddress,
                                                                      const GGS_LocatedString & constinArgument_inTargetLabel,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS__5B_U_33__32__5D_ var_binaryCode_25290 = GGS__5B_U_33__32__5D_::init (HERE) ;
  var_binaryCode_25290.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61184U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)).operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)) ;
  var_binaryCode_25290.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61440U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664)) ;
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 665)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    GOTO ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 665)), var_binaryCode_25290, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 665)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_definition_label
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_definition_5F_label (const GGS_LocatedString & constinArgument_inTargetLabel,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 671)) ;
  GGS__5B_U_33__32__5D_ temp_1 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_block_representation.galgas4", 671)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (constinArgument_inTargetLabel.readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 671)), temp_1, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 671)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_buildInstructionInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                       GGS_String & ioArgument_ioGraphVizString,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)).add_operation (GGS_String ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)).add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)).add_operation (GGS_String ("\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_buildInstructionInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                                                    GGS_String & ioArgument_ioGraphVizString,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 33)).add_operation (GGS_String ("\" -> \"_computed_goto_4\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 33)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 33)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_1324 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_1324.hasCurrentObject ()) {
    callExtensionMethod_buildInstructionInvocationGraph ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_1324.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 35)) ;
    enumerator_1324.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_buildInstructionInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                                    GGS_String & ioArgument_ioGraphVizString,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_buildInstructionInvocationGraph ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString /* constinArgument__5F_inBlockLabel */,
                                                                               GGS_String & /* ioArgument__5F_ioGraphVizString */,
                                                                               const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString /* constinArgument__5F_inBlockLabel */,
                                                                              GGS_String & /* ioArgument__5F_ioGraphVizString */,
                                                                              const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString /* constinArgument__5F_inBlockLabel */,
                                                                               GGS_String & /* ioArgument__5F_ioGraphVizString */,
                                                                               const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                     GGS_String & ioArgument_ioGraphVizString,
                                                                                     const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 83)).add_operation (GGS_String ("\" -> \"_computed_goto_4\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 83)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                      GGS_String & ioArgument_ioGraphVizString,
                                                                                      const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 92)).add_operation (GGS_String ("\" -> \"_computed_goto_2\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 92)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 92)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                    GGS_String & ioArgument_ioGraphVizString,
                                                                                    const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 101)).add_operation (GGS_String ("\" -> \"_computed_goto_2\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 101)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 101)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                          GGS_String & ioArgument_ioGraphVizString,
                                                                                          const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 110)) ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 111)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                          GGS_String & ioArgument_ioGraphVizString,
                                                                                          const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 120)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 121)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                    GGS_String & ioArgument_ioGraphVizString,
                                                                                    const GGS_Bool /* constinArgument__5F_inDottedArrow */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 130)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_Bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 131)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                             GGS_String & ioArgument_ioGraphVizString,
                                                                             const GGS_Bool constinArgument_inDottedArrow,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)).add_operation (GGS_String ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)).add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inDottedArrow.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioGraphVizString.plusAssignOperation(GGS_String (" [style=dashed]"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 142)) ;
    }
  }
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String (" ;\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 144)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_buildTerminatorInvocationGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                        GGS_String & ioArgument_ioGraphVizString,
                                                                                        const GGS_Bool constinArgument_inDottedArrow,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)).add_operation (GGS_String ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)).add_operation (temp_0.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inDottedArrow.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioGraphVizString.plusAssignOperation(GGS_String (" [style=dashed]"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 155)) ;
    }
  }
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String (" ;\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 157)) ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)).add_operation (GGS_String ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)).add_operation (temp_2.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_inDottedArrow.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioGraphVizString.plusAssignOperation(GGS_String (" [style=dashed]"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 160)) ;
    }
  }
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_String (" ;\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ReturnTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_RetlwTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                               Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_RetfieTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_JumpTerminator::getter_needToInsertJumpInstruction (const GGS_String constinArgument_inNextBlockLabel,
                                                                              Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  result = GGS_Bool (ComparisonKind::notEqual, temp_0.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ComputedGotoTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                      Compiler */* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ComputedRETLWTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                       Compiler */* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ConditionalJumpTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ConditionalJumpTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                         Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_ComputedBraTerminator::getter_needToInsertJumpInstruction (const GGS_String /* constinArgument__5F_inNextBlockLabel */,
                                                                                     Compiler */* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18AbstractConditionTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_ipic_31__38_AbstractConditionTerminator::getter_needToInsertJumpInstruction (const GGS_String constinArgument_inNextBlockLabel,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  result = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 239)).operator_and (callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 241)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 239)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_pic_31__38_RegisterComparisonTerminator::getter_needToInsertJumpInstruction (const GGS_String constinArgument_inNextBlockLabel,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  result = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 250)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_pic_31__38_TestRegisterTerminator::getter_needToInsertJumpInstruction (const GGS_String constinArgument_inNextBlockLabel,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  result = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 259)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                          GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  ioArgument_ioGraph.setter_addEdge (constinArgument_inBlockLabel, temp_0.readProperty_mLabel () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 278)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                     GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                                     Compiler * /* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  ioArgument_ioGraph.setter_addEdge (constinArgument_inBlockLabel, temp_0.readProperty_mTargetLabelWhenTrue () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 286)) ;
  }
  {
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
  ioArgument_ioGraph.setter_addEdge (constinArgument_inBlockLabel, temp_1.readProperty_mTargetLabelWhenFalse () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 287)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                       GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 295)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                 GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 306)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                    GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 317)) ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 321)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_buildTerminatorOrderedGraph (const GGS_LocatedString constinArgument_inBlockLabel,
                                                                            GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 332)) ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 336)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine buildOrderedGraph&?&
//--------------------------------------------------------------------------------------------------

void routine_buildOrderedGraph_26__3F__26_ (GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioBlockList,
                                            const GGS_String constinArgument_inSourceFileName,
                                            GGS_String & ioArgument_ioListFileContents,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 352)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 352)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 352)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("BLOCK ORDERING OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 354)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 354)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 354)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Block ordering optimization:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 355)) ;
  GGS_U_33__32_ var_n_12367 = function_blockDiscontinuityCount (ioArgument_ioBlockList, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 356)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  jump count before optimization: ").add_operation (var_n_12367.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)) ;
  {
  routine_print_3F_ (GGS_String ("Block ordering optimization... "), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 359)) ;
  }
  GGS_symbolTableForBlockOptimization var_symbolTable_12588 = GGS_symbolTableForBlockOptimization::init (HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_12648 (ioArgument_ioBlockList) ;
  GGS_U_33__32_ index_12639 (uint32_t (0)) ;
  while (enumerator_12648.hasCurrentObject ()) {
    {
    var_symbolTable_12588.setter_insertKey (enumerator_12648.current (HERE).readProperty_mLabel (), index_12639, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 363)) ;
    }
    enumerator_12648.gotoNextObject () ;
    index_12639.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 362)) ;
  }
  GGS_blockInvocationGraph var_g_12744 = GGS_blockInvocationGraph::init (HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_12785 (ioArgument_ioBlockList) ;
  while (enumerator_12785.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, enumerator_12785.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 368)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        var_g_12744.setter_addNode (enumerator_12785.current (HERE).readProperty_mLabel (), enumerator_12785.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 369)) ;
        }
        callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_AbstractBlockTerminator *) enumerator_12785.current (HERE).readProperty_mTerminator ().ptr (), enumerator_12785.current (HERE).readProperty_mLabel (), var_g_12744, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 370)) ;
      }
    }
    enumerator_12785.gotoNextObject () ;
  }
  GGS__5B_LocatedString_5D_ var_nodeList_13030 ;
  GGS__5B_String_5D_ joker_13021 ; // Joker input parameter
  var_g_12744.method_nodesWithNoPredecessor (joker_13021, var_nodeList_13030 COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 374)) ;
  GGS__5B_String_5D_ var_newOrderedLabelList_13046 = GGS__5B_String_5D_::init (HERE) ;
  GGS_StringSet var_visitedNodeSet_13087 = GGS_StringSet::init (HERE) ;
  GGS__5B_cluster_5D_ var_clusterList_13124 = GGS__5B_cluster_5D_::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_13166 (var_nodeList_13030) ;
  while (enumerator_13166.hasCurrentObject ()) {
    GGS__5B_LocatedString_5D_ temp_1 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("ipic18_block_ordering.galgas4", 380)) ;
    temp_1.plusPlusAssignOperation (enumerator_13166.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 380)) ;
    GGS_blockInvocationGraph var_gg_13208 = var_g_12744.getter_subgraphFromNodes (temp_1, var_visitedNodeSet_13087, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 379)) ;
    UpEnumerator__5B_String_5D_ enumerator_13292 (var_gg_13208.getter_keyList (SOURCE_FILE ("ipic18_block_ordering.galgas4", 383))) ;
    while (enumerator_13292.hasCurrentObject ()) {
      var_visitedNodeSet_13087.plusPlusAssignOperation (enumerator_13292.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 384)) ;
      enumerator_13292.gotoNextObject () ;
    }
    {
    var_gg_13208.setter_removeEdgesToDominators (SOURCE_FILE ("ipic18_block_ordering.galgas4", 386)) ;
    }
    GGS__5B_String_5D_ var_partialOrderedLabelList_13434 ;
    GGS__5B_LocatedString_5D_ joker_13465_3 ; // Joker input parameter
    GGS__5B_String_5D_ joker_13465_2 ; // Joker input parameter
    GGS__5B_LocatedString_5D_ joker_13465_1 ; // Joker input parameter
    var_gg_13208.getter_reversedGraph (SOURCE_FILE ("ipic18_block_ordering.galgas4", 387)).method_depthFirstTopologicalSort (var_partialOrderedLabelList_13434, joker_13465_3, joker_13465_2, joker_13465_1, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 387)) ;
    var_newOrderedLabelList_13046.plusAssignOperation(var_partialOrderedLabelList_13434, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 391)) ;
    GGS__5B_ipic_31__38_Block_5D_ var_cluster_13534 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
    UpEnumerator__5B_String_5D_ enumerator_13583 (var_partialOrderedLabelList_13434) ;
    while (enumerator_13583.hasCurrentObject ()) {
      GGS_U_33__32_ var_blockIndex_13668 ;
      var_symbolTable_12588.method_searchKey (enumerator_13583.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 394)), var_blockIndex_13668, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 394)) ;
      GGS_ipic_31__38_Block var_b_13703 = ioArgument_ioBlockList.readSubscript__3F_ (var_blockIndex_13668, inCompiler COMMA_HERE) ;
      var_cluster_13534.plusPlusAssignOperation (var_b_13703  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 396)) ;
      enumerator_13583.gotoNextObject () ;
    }
    var_clusterList_13124.plusPlusAssignOperation (GGS_cluster::init_21_ (var_cluster_13534, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 398)) ;
    enumerator_13166.gotoNextObject () ;
  }
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_13887 (ioArgument_ioBlockList) ;
  while (enumerator_13887.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, enumerator_13887.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 402)))).operator_and (var_visitedNodeSet_13087.getter_contains (enumerator_13887.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 403)).operator_not (SOURCE_FILE ("ipic18_block_ordering.galgas4", 403)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 402)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS__5B_LocatedString_5D_ temp_3 = GGS__5B_LocatedString_5D_::init (SOURCE_FILE ("ipic18_block_ordering.galgas4", 405)) ;
        temp_3.plusPlusAssignOperation (enumerator_13887.current (HERE).readProperty_mLabel ()  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 405)) ;
        GGS_blockInvocationGraph var_gg_14050 = var_g_12744.getter_subgraphFromNodes (temp_3, var_visitedNodeSet_13087, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 404)) ;
        UpEnumerator__5B_String_5D_ enumerator_14146 (var_gg_14050.getter_keyList (SOURCE_FILE ("ipic18_block_ordering.galgas4", 408))) ;
        while (enumerator_14146.hasCurrentObject ()) {
          var_visitedNodeSet_13087.plusPlusAssignOperation (enumerator_14146.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 409)) ;
          enumerator_14146.gotoNextObject () ;
        }
        {
        var_gg_14050.setter_removeEdgesToNode (enumerator_13887.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 411)) ;
        }
        {
        var_gg_14050.setter_removeEdgesToDominators (SOURCE_FILE ("ipic18_block_ordering.galgas4", 412)) ;
        }
        GGS__5B_String_5D_ var_partialOrderedLabelList_14345 ;
        GGS__5B_LocatedString_5D_ joker_14378_3 ; // Joker input parameter
        GGS__5B_String_5D_ joker_14378_2 ; // Joker input parameter
        GGS__5B_LocatedString_5D_ joker_14378_1 ; // Joker input parameter
        var_gg_14050.getter_reversedGraph (SOURCE_FILE ("ipic18_block_ordering.galgas4", 413)).method_depthFirstTopologicalSort (var_partialOrderedLabelList_14345, joker_14378_3, joker_14378_2, joker_14378_1, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 413)) ;
        var_newOrderedLabelList_13046.plusAssignOperation(var_partialOrderedLabelList_14345, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 417)) ;
        GGS__5B_ipic_31__38_Block_5D_ var_cluster_14453 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
        UpEnumerator__5B_String_5D_ enumerator_14504 (var_partialOrderedLabelList_14345) ;
        while (enumerator_14504.hasCurrentObject ()) {
          GGS_U_33__32_ var_blockIndex_14591 ;
          var_symbolTable_12588.method_searchKey (enumerator_14504.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 420)), var_blockIndex_14591, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 420)) ;
          GGS_ipic_31__38_Block var_b_14628 = ioArgument_ioBlockList.readSubscript__3F_ (var_blockIndex_14591, inCompiler COMMA_HERE) ;
          var_cluster_14453.plusPlusAssignOperation (var_b_14628  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 422)) ;
          enumerator_14504.gotoNextObject () ;
        }
        var_clusterList_13124.plusPlusAssignOperation (GGS_cluster::init_21_ (var_cluster_14453, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 424)) ;
      }
    }
    enumerator_13887.gotoNextObject () ;
  }
  GGS__5B_ipic_31__38_Block_5D_ var_orderedBlockList_14792 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
  GGS_Bool var_continue_14882 = GGS_Bool (true) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_14909 (ioArgument_ioBlockList) ;
  bool bool_4 = var_continue_14882.isValidAndTrue () ;
  if (enumerator_14909.hasCurrentObject () && bool_4) {
    while (enumerator_14909.hasCurrentObject () && bool_4) {
      var_continue_14882 = GGS_Bool (ComparisonKind::notEqual, enumerator_14909.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 432)))) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_continue_14882.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_orderedBlockList_14792.plusPlusAssignOperation (enumerator_14909.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 434)) ;
        }
      }
      enumerator_14909.gotoNextObject () ;
      if (enumerator_14909.hasCurrentObject ()) {
        bool_4 = var_continue_14882.isValidAndTrue () ;
      }
    }
  }
  UpEnumerator__5B_String_5D_ enumerator_15082 (var_newOrderedLabelList_13046) ;
  while (enumerator_15082.hasCurrentObject ()) {
    GGS_U_33__32_ var_blockIndex_15155 ;
    var_symbolTable_12588.method_searchKey (enumerator_15082.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 439)), var_blockIndex_15155, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 439)) ;
    GGS_ipic_31__38_Block var_b_15188 = ioArgument_ioBlockList.readSubscript__3F_ (var_blockIndex_15155, inCompiler COMMA_HERE) ;
    var_orderedBlockList_14792.plusPlusAssignOperation (var_b_15188  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 441)) ;
    enumerator_15082.gotoNextObject () ;
  }
  GGS_U_33__32_ var_insertionIndex_15309 = var_orderedBlockList_14792.getter_count (SOURCE_FILE ("ipic18_block_ordering.galgas4", 444)) ;
  var_continue_14882 = GGS_Bool (true) ;
  DownEnumerator__5B_ipic_31__38_Block_5D_ enumerator_15381 (ioArgument_ioBlockList) ;
  bool bool_6 = var_continue_14882.isValidAndTrue () ;
  if (enumerator_15381.hasCurrentObject () && bool_6) {
    while (enumerator_15381.hasCurrentObject () && bool_6) {
      var_continue_14882 = GGS_Bool (ComparisonKind::notEqual, enumerator_15381.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 447)))) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_continue_14882.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          {
          var_orderedBlockList_14792.setter_insert (enumerator_15381.current (HERE), var_insertionIndex_15309, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 449)) ;
          }
        }
      }
      enumerator_15381.gotoNextObject () ;
      if (enumerator_15381.hasCurrentObject ()) {
        bool_6 = var_continue_14882.isValidAndTrue () ;
      }
    }
  }
  GGS_U_33__32_ var_p_15590 = function_blockDiscontinuityCount (var_orderedBlockList_14792, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 453)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  jump count after optimization: ").add_operation (var_p_15590.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)) ;
  {
  routine_print_3F_ (var_n_12367.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)).add_operation (GGS_String (" -> "), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)).add_operation (var_p_15590.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)).add_operation (GGS_String (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_buildOptionValue::class_func_generateGraphvizFiles (SOURCE_FILE ("ipic18_block_ordering.galgas4", 457)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      GGS_Bool joker_15928 ; // Joker input parameter
      var_g_12744.getter_graphviz (SOURCE_FILE ("ipic18_block_ordering.galgas4", 458)).method_writeToFileWhenDifferentContents (constinArgument_inSourceFileName.add_operation (GGS_String (".blockOrderingConstraints.dot"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 458)), joker_15928, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 458)) ;
    }
  }
  GGS_StringSet var_newSymbolSet_15973 = GGS_StringSet::init (HERE) ;
  GGS_Bool var_ok_16013 = GGS_Bool (true) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_16035 (var_orderedBlockList_14792) ;
  while (enumerator_16035.hasCurrentObject ()) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_newSymbolSet_15973.getter_contains (enumerator_16035.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 464)).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        GGS_String var_s_16125 = GGS_String ("BLOCK REORDERING INTERNAL ERROR: block \"").add_operation (enumerator_16035.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 465)).add_operation (GGS_String ("\" is duplicated"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 466)) ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticWarning (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 467)), var_s_16125, fixItArray10  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 467)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_s_16125.add_operation (GGS_String (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 468)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 468)) ;
        var_ok_16013 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      var_newSymbolSet_15973.plusPlusAssignOperation (enumerator_16035.current (HERE).readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 471)) ;
    }
    enumerator_16035.gotoNextObject () ;
  }
  UpEnumerator_symbolTableForBlockOptimization enumerator_16382 (var_symbolTable_12588) ;
  while (enumerator_16382.hasCurrentObject ()) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = var_newSymbolSet_15973.getter_contains (enumerator_16382.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 475)).operator_not (SOURCE_FILE ("ipic18_block_ordering.galgas4", 475)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        GGS_String var_s_16474 = GGS_String ("BLOCK REORDERING INTERNAL ERROR: block \"").add_operation (enumerator_16382.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 476)).add_operation (GGS_String ("\" is missing"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 477)) ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticWarning (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 478)), var_s_16474, fixItArray12  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 478)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_s_16474.add_operation (GGS_String (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 479)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 479)) ;
        var_ok_16013 = GGS_Bool (false) ;
      }
    }
    enumerator_16382.gotoNextObject () ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_ok_16013.boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      ioArgument_ioBlockList = var_orderedBlockList_14792 ;
      {
      routine_displayBlockList_3F__26__3F_ (GGS_String ("ORDERED OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_orderedBlockList_14792, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 486)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_13) {
    GGS_String var_s_16910 = GGS_String ("BLOCK REORDERING INTERNAL ERROR: reordered block list is inconsistent, it is not used anymore") ;
    GenericArray <FixItDescription> fixItArray14 ;
    inCompiler->emitSemanticWarning (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 489)), var_s_16910, fixItArray14  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 489)) ;
    ioArgument_ioListFileContents.plusAssignOperation(var_s_16910.add_operation (GGS_String (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 490)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 490)) ;
    {
    routine_displayBlockList_3F__26__3F_ (GGS_String ("INCONSISTENT ORDERED OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION (not used)"), ioArgument_ioListFileContents, var_orderedBlockList_14792, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 491)) ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = var_ok_16013.boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      {
      routine_perform_5F_cluster_5F_ordering_3F__26__26_ (var_clusterList_13124, ioArgument_ioBlockList, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 495)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildInvocationGraph?!
//--------------------------------------------------------------------------------------------------

void routine_buildInvocationGraph_3F__21_ (const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                           GGS_String & outArgument_outGraphVizString,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGraphVizString.drop () ; // Release 'out' argument
  outArgument_outGraphVizString = GGS_String ("digraph G {\n") ;
  outArgument_outGraphVizString.plusAssignOperation(GGS_String ("  node [fontname=courier]\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 509)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_17672 (constinArgument_inBlockList) ;
  while (enumerator_17672.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_17672.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 511)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outGraphVizString.plusAssignOperation(GGS_String ("  \"").add_operation (enumerator_17672.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 512)).add_operation (GGS_String ("\" [shape=rectangle]\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 512)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 512)) ;
      }
    }
    UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_17835 (enumerator_17672.current (HERE).readProperty_mInstructionList ()) ;
    while (enumerator_17835.hasCurrentObject ()) {
      callExtensionMethod_buildInstructionInvocationGraph ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_17835.current (HERE).readProperty_mInstruction ().ptr (), enumerator_17672.current (HERE).readProperty_mLabel (), outArgument_outGraphVizString, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 515)) ;
      enumerator_17835.gotoNextObject () ;
    }
    callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_AbstractBlockTerminator *) enumerator_17672.current (HERE).readProperty_mTerminator ().ptr (), enumerator_17672.current (HERE).readProperty_mLabel (), outArgument_outGraphVizString, GGS_Bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 517)) ;
    enumerator_17672.gotoNextObject () ;
  }
  outArgument_outGraphVizString.plusAssignOperation(GGS_String ("}\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 519)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function blockDiscontinuityCount
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ function_blockDiscontinuityCount (const GGS__5B_ipic_31__38_Block_5D_ & constinArgument_inBlockList,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_18253 (constinArgument_inBlockList) ;
  GGS_U_33__32_ index_18244 (uint32_t (0)) ;
  while (enumerator_18253.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, enumerator_18253.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 527)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_String var_nextBlockLabel_18361 ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::lowerThan, index_18244.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 529)).objectCompare (constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_block_ordering.galgas4", 529)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_nextBlockLabel_18361 = constinArgument_inBlockList.readSubscript__3F_ (index_18244.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 530)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_nextBlockLabel_18361 = GGS_String::makeEmptyString () ;
        }
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_AbstractBlockTerminator *) enumerator_18253.current (HERE).readProperty_mTerminator ().ptr (), var_nextBlockLabel_18361, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 534)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            result.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 535)) ;
          }
        }
      }
    }
    enumerator_18253.gotoNextObject () ;
    index_18244.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 526)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlockOrdering?&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlockOrdering_3F__26__26_ (const GGS_String constinArgument_inSourceFileName,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_generateGraphvizFiles (SOURCE_FILE ("ipic18_block_ordering.galgas4", 547)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_String var_invocationGraph_18995 ;
      {
      routine_buildInvocationGraph_3F__21_ (ioArgument_ioGeneratedBlockList, var_invocationGraph_18995, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 548)) ;
      }
      GGS_Bool joker_19109 ; // Joker input parameter
      var_invocationGraph_18995.method_writeToFileWhenDifferentContents (constinArgument_inSourceFileName.add_operation (GGS_String (".blockInvocation.dot"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 549)), joker_19109, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 549)) ;
    }
  }
  GGS_Bool var_optimize_19137 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_block_ordering.galgas4", 552)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_block_ordering.galgas4", 553)).getter_containsCharacter (GGS_Char (utf32 (66)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 553)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 552)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_optimize_19137.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      {
      routine_buildOrderedGraph_26__3F__26_ (ioArgument_ioGeneratedBlockList, constinArgument_inSourceFileName, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 555)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine performRelativesResolution?&&&
//--------------------------------------------------------------------------------------------------

void routine_performRelativesResolution_3F__26__26__26_ (const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                         GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioBlockList,
                                                         GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                         GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_ipic_31__38_Block_5D_ var_modifiedBlockList_1593 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
  GGS_U_33__32_ var_blockStartAddress_1641 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_1674 (ioArgument_ioBlockList) ;
  GGS_U_33__32_ index_1665 (uint32_t (0)) ;
  while (enumerator_1674.hasCurrentObject ()) {
    GGS_String var_nextBlockLabel_1717 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, index_1665.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 60)).objectCompare (ioArgument_ioBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 60)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_1717 = ioArgument_ioBlockList.readSubscript__3F_ (index_1665.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 61)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_1717 = GGS_String::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_1674.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 65)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_1641 = enumerator_1674.current (HERE).readProperty_mAddress () ;
      }
    }
    GGS_ipic_31__38_Block var_modifiedBlock_2166 ;
    extensionMethod_performRelativesResolution (enumerator_1674.current (HERE), constinArgument_inSymbolTable, var_nextBlockLabel_1717, var_blockStartAddress_1641, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_modifiedBlock_2166, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 68)) ;
    var_modifiedBlockList_1593.plusPlusAssignOperation (var_modifiedBlock_2166  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 76)) ;
    GGS_U_33__32_ var_blockSize_2239 = extensionGetter_blockSize (enumerator_1674.current (HERE), var_nextBlockLabel_1717, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 77)) ;
    var_blockStartAddress_1641 = var_blockStartAddress_1641.add_operation (var_blockSize_2239, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 78)) ;
    enumerator_1674.gotoNextObject () ;
    index_1665.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 58)) ;
  }
  ioArgument_ioBlockList = var_modifiedBlockList_1593 ;
}


//--------------------------------------------------------------------------------------------------
//   Routine computeLabelAbsoluteAddressMap??!!
//--------------------------------------------------------------------------------------------------

void routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inGeneratedBlockList,
                                                             const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inInitialBlockList,
                                                             GGS_symbolTableForRelativesResolution & outArgument_outSymbolTable,
                                                             GGS_U_33__32_ & outArgument_outFreeAddress,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSymbolTable.drop () ; // Release 'out' argument
  outArgument_outFreeAddress.drop () ; // Release 'out' argument
  outArgument_outSymbolTable = GGS_symbolTableForRelativesResolution::init (HERE) ;
  outArgument_outFreeAddress = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 106)) ;
  GGS_U_33__32_ var_blockStartAddress_3245 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_3278 (constinArgument_inGeneratedBlockList) ;
  GGS_U_33__32_ index_3269 (uint32_t (0)) ;
  while (enumerator_3278.hasCurrentObject ()) {
    GGS_String var_nextBlockLabel_3330 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, index_3269.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 111)).objectCompare (constinArgument_inGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 111)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_3330 = constinArgument_inGeneratedBlockList.readSubscript__3F_ (index_3269.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 112)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_3330 = GGS_String::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_3278.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 116)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_3245 = enumerator_3278.current (HERE).readProperty_mAddress () ;
      }
    }
    {
    outArgument_outSymbolTable.setter_insertKey (enumerator_3278.current (HERE).readProperty_mLabel (), var_blockStartAddress_3245, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 119)) ;
    }
    GGS_U_33__32_ var_blockSize_3690 = extensionGetter_blockSize (enumerator_3278.current (HERE), var_nextBlockLabel_3330, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 120)) ;
    var_blockStartAddress_3245 = var_blockStartAddress_3245.add_operation (var_blockSize_3690, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 121)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, enumerator_3278.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 122)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        outArgument_outFreeAddress = var_blockStartAddress_3245 ;
      }
    }
    enumerator_3278.gotoNextObject () ;
    index_3269.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 109)) ;
  }
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_3914 (constinArgument_inInitialBlockList) ;
  while (enumerator_3914.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::notEqual, enumerator_3914.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 128)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = outArgument_outSymbolTable.getter_contains (enumerator_3914.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 129)).operator_not (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 129)).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            {
            outArgument_outSymbolTable.setter_insertKey (enumerator_3914.current (HERE).readProperty_mLabel (), enumerator_3914.current (HERE).readProperty_mAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 130)) ;
            }
          }
        }
      }
    }
    enumerator_3914.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18RelativesResolution&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_RelativesResolution_26__26_ (GGS_String & ioArgument_ioListFileContents,
                                                      GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_print_3F_ (GGS_String ("Relative branch conversion to absolute:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 142)) ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 143)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 143)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 143)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("RELATIVES RESOLUTION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 145)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 145)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 145)) ;
  GGS_Bool var_resolutionDone_4624 = GGS_Bool (false) ;
  GGS_U_33__32_ var_pass_4658 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_4669 = true ;
  while (loop_4669) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_resolutionDone_4624.operator_not (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).operator_and (GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).boolEnum () ;
      loop_4669 = test_0 == GalgasBool::boolTrue ;
      if (loop_4669) {
        var_pass_4658.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)) ;
        GGS_symbolTableForRelativesResolution var_symbolTable_4887 ;
        {
        GGS_U_33__32_ joker_4906 ; // Joker input parameter
        routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (ioArgument_ioGeneratedBlockList, GGS__5B_ipic_31__38_Block_5D_::init (HERE), var_symbolTable_4887, joker_4906, inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 151)) ;
        }
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\nPass ").add_operation (var_pass_4658.getter_string (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 157)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 157)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 157)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 157)) ;
        GGS_U_33__32_ var_conversionCount_4979 = GGS_U_33__32_ (uint32_t (0U)) ;
        {
        routine_performRelativesResolution_3F__26__26__26_ (var_symbolTable_4887, ioArgument_ioGeneratedBlockList, var_conversionCount_4979, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 159)) ;
        }
        var_resolutionDone_4624 = GGS_Bool (ComparisonKind::equal, var_conversionCount_4979.objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
        GGS_String var_s_5197 = GGS_String ("  Pass ").add_operation (var_pass_4658.getter_string (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 166)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 166)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 166)) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::equal, var_conversionCount_4979.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_s_5197.plusAssignOperation(GGS_String ("none."), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 168)) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::equal, var_conversionCount_4979.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              var_s_5197.plusAssignOperation(GGS_String ("1 conversion"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 170)) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            var_s_5197.plusAssignOperation(var_conversionCount_4979.getter_string (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 172)).add_operation (GGS_String (" conversions"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 172)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 172)) ;
          }
        }
        {
        routine_print_3F_ (var_s_5197.add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 174)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 174)) ;
        }
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No conversion.\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 176)) ;
  {
  routine_print_3F_ (GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 177)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18RelativeBranchOverflow??!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_RelativeBranchOverflow_3F__3F__21_ (const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                             const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inInitialBlockList,
                                                             GGS_branchOverflowMap & outArgument_outOverflowMap,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOverflowMap.drop () ; // Release 'out' argument
  GGS_symbolTableForRelativesResolution var_symbolTable_6809 ;
  {
  GGS_U_33__32_ joker_6826 ; // Joker input parameter
  routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (constinArgument_inBlockList, constinArgument_inInitialBlockList, var_symbolTable_6809, joker_6826, inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 219)) ;
  }
  outArgument_outOverflowMap = GGS_branchOverflowMap::init (inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_blockStartAddress_6891 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_6924 (constinArgument_inBlockList) ;
  GGS_U_33__32_ index_6915 (uint32_t (0)) ;
  while (enumerator_6924.hasCurrentObject ()) {
    GGS_String var_nextBlockLabel_6967 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, index_6915.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 230)).objectCompare (constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 230)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_6967 = constinArgument_inBlockList.readSubscript__3F_ (index_6915.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 231)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_6967 = GGS_String::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_6924.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 235)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_6891 = enumerator_6924.current (HERE).readProperty_mAddress () ;
      }
    }
    extensionMethod_relativeBranchOverflow (enumerator_6924.current (HERE), var_symbolTable_6809, var_nextBlockLabel_6967, var_blockStartAddress_6891, outArgument_outOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 238)) ;
    GGS_U_33__32_ var_blockSize_7374 = extensionGetter_blockSize (enumerator_6924.current (HERE), var_nextBlockLabel_6967, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 244)) ;
    var_blockStartAddress_6891 = var_blockStartAddress_6891.add_operation (var_blockSize_7374, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 245)) ;
    enumerator_6924.gotoNextObject () ;
    index_6915.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 228)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateLineWithCode?????&
//--------------------------------------------------------------------------------------------------

void routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (const GGS_U_33__32_ constinArgument_inAddress,
                                                           const GGS__5B_code_5D_ constinArgument_inCode,
                                                           const GGS__5B_String_5D_ constinArgument_inIpicText,
                                                           const GGS_U_33__32_ constinArgument_inMin,
                                                           const GGS_U_33__32_ constinArgument_inMax,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_String_5D_ var_ipicText_1356 = constinArgument_inIpicText ;
  bool loop_1380 = true ;
  while (loop_1380) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_ipicText_1356.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 41)).objectCompare (constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 41)))).boolEnum () ;
      loop_1380 = test_0 == GalgasBool::boolTrue ;
      if (loop_1380) {
        var_ipicText_1356.plusPlusAssignOperation (GGS_String::makeEmptyString ()  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 42)) ;
      }
    }
  }
  GGS_U_33__32_ var_address_1467 = constinArgument_inAddress ;
  GGS_Bool var_first_1493 = GGS_Bool (true) ;
  UpEnumerator__5B_String_5D_ enumerator_1517 (var_ipicText_1356) ;
  UpEnumerator__5B_code_5D_ enumerator_1532 (constinArgument_inCode) ;
  while (enumerator_1517.hasCurrentObject () && enumerator_1532.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_x_36_string (var_address_1467, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 48)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 48)) ;
    var_address_1467 = var_address_1467.add_operation (GGS_U_33__32_ (uint32_t (2U)).multiply_operation (enumerator_1532.current (HERE).readProperty_mBinaryCode ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 49)) ;
    GGS_String var_s_1649 = GGS_String (" ") ;
    UpEnumerator__5B_U_33__32__5D_ enumerator_1674 (enumerator_1532.current (HERE).readProperty_mBinaryCode ()) ;
    while (enumerator_1674.hasCurrentObject ()) {
      var_s_1649.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_x_34_string (enumerator_1674.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 52)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 52)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 52)) ;
      enumerator_1674.gotoNextObject () ;
    }
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1649.getter_rightPadding (GGS_U_33__32_ (uint32_t (13U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 54)) ;
    var_s_1649 = GGS_String::makeEmptyString () ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_Bool test_2 = var_first_1493 ;
      if (GalgasBool::boolTrue == test_2.boolEnum ()) {
        test_2 = GGS_Bool (ComparisonKind::lowerOrEqual, constinArgument_inMin.objectCompare (constinArgument_inMax)) ;
      }
      test_1 = test_2.boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (ComparisonKind::lowerOrEqual, constinArgument_inMin.objectCompare (GGS_U_33__32_ (uint32_t (99999U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            var_s_1649.plusAssignOperation(constinArgument_inMin.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 58)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 58)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          var_s_1649.plusAssignOperation(GGS_String ("*****"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 60)) ;
        }
        var_s_1649.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 62)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_Bool (ComparisonKind::lowerOrEqual, constinArgument_inMax.objectCompare (GGS_U_33__32_ (uint32_t (99999U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            var_s_1649.plusAssignOperation(constinArgument_inMax.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 64)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 64)) ;
          }
        }
        if (GalgasBool::boolFalse == test_4) {
          var_s_1649.plusAssignOperation(GGS_String ("*****"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 66)) ;
        }
        var_s_1649.plusAssignOperation(GGS_String (" "), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 68)) ;
      }
    }
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1649.getter_rightPadding (GGS_U_33__32_ (uint32_t (12U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 70)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 70)) ;
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_1532.current (HERE).readProperty_mAssemblyCode ().getter_rightPadding (GGS_U_33__32_ (uint32_t (50U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 71)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 71)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" "), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 72)) ;
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_1517.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 73)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 74)) ;
    var_first_1493 = GGS_Bool (false) ;
    enumerator_1517.gotoNextObject () ;
    enumerator_1532.gotoNextObject () ;
  }
  UpEnumerator__5B_String_5D_ enumerator_2373 (var_ipicText_1356.getter_removingFirst (constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 78)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 78))) ;
  while (enumerator_2373.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_x_36_string (var_address_1467, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 79)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 79)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_rightPadding (GGS_U_33__32_ (uint32_t (76U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 80)) ;
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_2373.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 81)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 82)) ;
    enumerator_2373.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18GenerateCode?????????&?!!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_GenerateCode_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__3F__21__21_ (const GGS_String constinArgument_inSourceFileName,
                                                                                           const GGS_programKind constinArgument_inProgramKind,
                                                                                           const GGS_U_33__32_ constinArgument_inBootloaderReservedROMsize,
                                                                                           const GGS_U_33__32_ constinArgument_inROMsize,
                                                                                           const GGS_String constinArgument_inProcessorName,
                                                                                           const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                                           const GGS_registerTable constinArgument_inAllRegisters,
                                                                                           const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                                           const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inGeneratedBlockList,
                                                                                           GGS_U_33__32_ & outArgument_outUsedROMsize,
                                                                                           GGS_generatedCodeMap & outArgument_outGeneratedCodeMap,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUsedROMsize.drop () ; // Release 'out' argument
  outArgument_outGeneratedCodeMap.drop () ; // Release 'out' argument
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 218)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 218)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 218)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CODE GENERATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)) ;
  {
  routine_print_3F_ (GGS_String ("Code generation:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 221)) ;
  }
  GGS_symbolTableForRelativesResolution var_symbolTable_7238 ;
  GGS_U_33__32_ var_firstDataAddress_7265 ;
  {
  routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (constinArgument_inGeneratedBlockList, GGS__5B_ipic_31__38_Block_5D_::init (HERE), var_symbolTable_7238, var_firstDataAddress_7265, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 223)) ;
  }
  GGS_U_33__32_ var_dataAddress_7356 = var_firstDataAddress_7265 ;
  GGS_pic_31__38__5F_dataAddressMap var_dataAddressMap_7415 = GGS_pic_31__38__5F_dataAddressMap::init (HERE) ;
  UpEnumerator_pic_31__38__5F_dataMap enumerator_7447 (constinArgument_inDataMap) ;
  while (enumerator_7447.hasCurrentObject ()) {
    {
    var_dataAddressMap_7415.setter_insertKey (enumerator_7447.current (HERE).readProperty_lkey (), var_dataAddress_7356, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 233)) ;
    }
    var_dataAddress_7356 = var_dataAddress_7356.add_operation (enumerator_7447.current (HERE).readProperty_mData ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 234)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 234)) ;
    enumerator_7447.gotoNextObject () ;
  }
  {
  routine_initCodeGenerator (inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 237)) ;
  }
  GGS_String var_assemblyString_7650 = GGS_String::makeEmptyString () ;
  GGS_BigInt var_relocatableCodeSize_7676 = GGS_BigInt::bigintFromU64 (0UL) ;
  GGS_U_33__32_ var_blockStartAddress_7711 = GGS_U_33__32_ (uint32_t (0U)) ;
  outArgument_outGeneratedCodeMap = GGS_generatedCodeMap::init (HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_7772 (constinArgument_inGeneratedBlockList) ;
  GGS_U_33__32_ index_7763 (uint32_t (0)) ;
  while (enumerator_7772.hasCurrentObject ()) {
    GGS_String var_nextBlockLabel_7824 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, index_7763.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 244)).objectCompare (constinArgument_inGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 244)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_7824 = constinArgument_inGeneratedBlockList.readSubscript__3F_ (index_7763.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 245)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_7824 = GGS_String::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_7772.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 249)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_7711 = enumerator_7772.current (HERE).readProperty_mAddress () ;
        {
        routine_setEmitAddress_3F_ (var_blockStartAddress_7711, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 251)) ;
        }
      }
    }
    extensionMethod_generateCodeForBlock (enumerator_7772.current (HERE), var_symbolTable_7238, var_dataAddressMap_7415, var_blockStartAddress_7711, var_nextBlockLabel_7824, ioArgument_ioListFileContents, var_assemblyString_7650, outArgument_outGeneratedCodeMap, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 253)) ;
    GGS_U_33__32_ var_blockSize_8361 = extensionGetter_blockSize (enumerator_7772.current (HERE), var_nextBlockLabel_7824, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 262)) ;
    var_blockStartAddress_7711 = var_blockStartAddress_7711.add_operation (var_blockSize_8361, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 263)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, enumerator_7772.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 264)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_relocatableCodeSize_7676.plusAssignOperation(var_blockSize_8361.getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 265)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 265)) ;
      }
    }
    enumerator_7772.gotoNextObject () ;
    index_7763.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 242)) ;
  }
  var_dataAddress_7356 = var_firstDataAddress_7265 ;
  UpEnumerator_pic_31__38__5F_dataMap enumerator_8602 (constinArgument_inDataMap) ;
  const bool bool_3 = true ;
  if (enumerator_8602.hasCurrentObject () && bool_3) {
    {
    routine_setEmitAddress_3F_ (var_dataAddress_7356, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 272)) ;
    }
    {
    GGS__5B_code_5D_ temp_4 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 275)) ;
    temp_4.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ORG ").add_operation (var_dataAddress_7356.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 275)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 275)), GGS__5B_U_33__32__5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 275)) ;
    GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 276)) ;
    temp_5.plusPlusAssignOperation (GGS_String ("    ORG ").add_operation (var_dataAddress_7356.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 276))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 276)) ;
    routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_dataAddress_7356, temp_4, temp_5, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 277)), GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 273)) ;
    }
    var_assemblyString_7650.plusAssignOperation(GGS_String ("    ORG ").add_operation (var_dataAddress_7356.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 281)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 281)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 281)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 281)) ;
    while (enumerator_8602.hasCurrentObject () && bool_3) {
      {
      GGS__5B_code_5D_ temp_6 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 285)) ;
      temp_6.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("_data_").add_operation (enumerator_8602.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 285)).add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 285)), GGS__5B_U_33__32__5D_::init (HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 285)) ;
      GGS__5B_String_5D_ temp_7 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 286)) ;
      temp_7.plusPlusAssignOperation (GGS_String ("_data_").add_operation (enumerator_8602.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286)).add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286)) ;
      routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_dataAddress_7356, temp_6, temp_7, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 287)), GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 283)) ;
      }
      var_assemblyString_7650.plusAssignOperation(GGS_String ("_data_").add_operation (enumerator_8602.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 291)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 291)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 291)) ;
      UpEnumerator__5B_U_33__32__5D_ enumerator_9167 (enumerator_8602.current (HERE).readProperty_mData ()) ;
      while (enumerator_9167.hasCurrentObject ()) {
        var_assemblyString_7650.plusAssignOperation(GGS_String ("    DW ").add_operation (enumerator_9167.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 293)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 293)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 293)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 293)) ;
        {
        routine_emitCode_3F_ (enumerator_9167.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 294)) ;
        }
        {
        GGS__5B_code_5D_ temp_8 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 297)) ;
        GGS__5B_U_33__32__5D_ temp_9 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 297)) ;
        temp_9.plusPlusAssignOperation (enumerator_9167.current (HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 297)) ;
        temp_8.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    DW ").add_operation (enumerator_9167.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 297)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 297)), temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 297)) ;
        GGS__5B_String_5D_ temp_10 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_code_generation.galgas4", 298)) ;
        temp_10.plusPlusAssignOperation (GGS_String ("    DW ").add_operation (enumerator_9167.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 298)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298)) ;
        routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_dataAddress_7356, temp_8, temp_10, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 299)), GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 295)) ;
        }
        var_dataAddress_7356 = var_dataAddress_7356.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 303)) ;
        enumerator_9167.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 305)) ;
      enumerator_8602.gotoNextObject () ;
    }
  }
  {
  routine_print_3F_ (GGS_String ("  Relocatable code size: ").add_operation (var_relocatableCodeSize_7676.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 307)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 307)).add_operation (GGS_String (" bytes.\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 307)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 307)) ;
  }
  outArgument_outUsedROMsize = var_dataAddress_7356 ;
  switch (constinArgument_inProgramKind.enumValue ()) {
  case GGS_programKind::Enumeration::invalid:
    break ;
  case GGS_programKind::Enumeration::enum_regularProgram:
  case GGS_programKind::Enumeration::enum_userProgram:
    {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_Bool (ComparisonKind::greaterThan, outArgument_outUsedROMsize.objectCompare (constinArgument_inROMsize)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 313)), GGS_String ("the program uses ").add_operation (outArgument_outUsedROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 313)).add_operation (GGS_String (" bytes, greater than reserved size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 313)).add_operation (constinArgument_inROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 313)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 313)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 313)), fixItArray12  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 313)) ;
        }
      }
    }
    break ;
  case GGS_programKind::Enumeration::enum_bootloaderProgram:
    {
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_Bool (ComparisonKind::greaterThan, outArgument_outUsedROMsize.objectCompare (constinArgument_inBootloaderReservedROMsize)).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 317)), GGS_String ("the bootloader uses ").add_operation (outArgument_outUsedROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 317)).add_operation (GGS_String (" bytes, greater than reserved size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 317)).add_operation (constinArgument_inBootloaderReservedROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 317)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 317)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 317)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 317)) ;
        }
      }
    }
    break ;
  }
  UpEnumerator_actualConfigurationMap enumerator_10252 (constinArgument_inActualConfigurationMap) ;
  while (enumerator_10252.hasCurrentObject ()) {
    {
    routine_setEmitAddress_3F_ (enumerator_10252.current (HERE).readProperty_mRegisterAddress (), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 323)) ;
    }
    {
    routine_emitByte_3F_ (enumerator_10252.current (HERE).readProperty_mRegisterValue (), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 324)) ;
    }
    enumerator_10252.gotoNextObject () ;
  }
  GGS_String var_contents_10415 ;
  {
  routine_getGeneratedContents_21_ (var_contents_10415, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 327)) ;
  }
  GGS_String var_destinationFile_10431 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 328)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 328)) ;
  GGS_Bool joker_10559 ; // Joker input parameter
  var_contents_10415.method_writeToFileWhenDifferentContents (var_destinationFile_10431, joker_10559, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 329)) ;
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_buildOptionValue::class_func_output_5F_C_5F_Array (SOURCE_FILE ("ipic18_code_generation.galgas4", 331)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GGS_String var_baseName_10650 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("ipic18_code_generation.galgas4", 332)).getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 332)) ;
      GGS_String var_cContents_10772 ;
      {
      routine_get_5F_C_5F_ArrayImplementation_3F__21_ (var_baseName_10650, var_cContents_10772, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 333)) ;
      }
      var_destinationFile_10431 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 334)).add_operation (GGS_String (".c"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 334)) ;
      GGS_Bool joker_10916 ; // Joker input parameter
      var_cContents_10772.method_writeToFileWhenDifferentContents (var_destinationFile_10431, joker_10916, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 335)) ;
      GGS_String var_hContents_10966 ;
      {
      routine_get_5F_C_5F_ArrayHeader_3F__21_ (var_baseName_10650, var_hContents_10966, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 336)) ;
      }
      var_destinationFile_10431 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 337)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 337)) ;
      GGS_Bool joker_11110 ; // Joker input parameter
      var_hContents_10966.method_writeToFileWhenDifferentContents (var_destinationFile_10431, joker_11110, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 338)) ;
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_buildOptionValue::class_func_generateAssembly (SOURCE_FILE ("ipic18_code_generation.galgas4", 341)).operator_and (GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_code_generation.galgas4", 341)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 341)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      {
      routine_pic_31__38_GenerateAssemblyFile_3F__3F__3F__3F__3F__3F_ (constinArgument_inSourceFileName, constinArgument_inProcessorName, constinArgument_inPredefinedRegisters, constinArgument_inAllRegisters, constinArgument_inActualConfigurationMap, var_assemblyString_7650, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 342)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18GenerateAssemblyFile??????
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_GenerateAssemblyFile_3F__3F__3F__3F__3F__3F_ (const GGS_String constinArgument_inSourceFileName,
                                                                      const GGS_String constinArgument_inProcessorName,
                                                                      const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                      const GGS_registerTable constinArgument_inAllRegisters,
                                                                      const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                      const GGS_String constinArgument_inAssemblyCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_assemblyString_12133 = GGS_String ("  PROCESSOR ").add_operation (constinArgument_inProcessorName, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 366)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 366)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String (";--- Code\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 368)) ;
  var_assemblyString_12133.plusAssignOperation(constinArgument_inAssemblyCode, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 369)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String (";--- Prefefined registers\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 371)) ;
  UpEnumerator_registerTable enumerator_12356 (constinArgument_inPredefinedRegisters) ;
  while (enumerator_12356.hasCurrentObject ()) {
    GGS_U_33__32_ var_firstRegister_12394 = enumerator_12356.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 373)) ;
    var_assemblyString_12133.plusAssignOperation(enumerator_12356.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 374)).add_operation (var_firstRegister_12394.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 374)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 374)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 374)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 374)) ;
    enumerator_12356.gotoNextObject () ;
  }
  var_assemblyString_12133.plusAssignOperation(GGS_String ("\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 376)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String (";--- User defined registers (in RAM)\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 378)) ;
  UpEnumerator_registerTable enumerator_12659 (constinArgument_inAllRegisters) ;
  while (enumerator_12659.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inPredefinedRegisters.getter_contains (enumerator_12659.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 380)).operator_not (SOURCE_FILE ("ipic18_code_generation.galgas4", 380)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_U_33__32_ var_firstRegister_12755 = enumerator_12659.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 381)) ;
        var_assemblyString_12133.plusAssignOperation(enumerator_12659.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 382)).add_operation (var_firstRegister_12755.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 382)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 382)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 382)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 382)) ;
      }
    }
    enumerator_12659.gotoNextObject () ;
  }
  var_assemblyString_12133.plusAssignOperation(GGS_String ("\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 385)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String (";--- Piccolo defined symbols\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 387)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String ("W EQU 1\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 388)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String ("FAST EQU 1\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 389)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String ("BSR_ACCESS EQU 1\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 390)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inActualConfigurationMap.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 392)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_assemblyString_12133.plusAssignOperation(GGS_String (";--- Configuration\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 393)) ;
      UpEnumerator_actualConfigurationMap enumerator_13273 (constinArgument_inActualConfigurationMap) ;
      while (enumerator_13273.hasCurrentObject ()) {
        var_assemblyString_12133.plusAssignOperation(GGS_String ("  __config ").add_operation (enumerator_13273.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 395)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 395)).add_operation (enumerator_13273.current (HERE).readProperty_mRegisterValue ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 395)).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 395)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 395)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 395)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 395)) ;
        enumerator_13273.gotoNextObject () ;
      }
    }
  }
  var_assemblyString_12133.plusAssignOperation(GGS_String (";---\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 399)) ;
  var_assemblyString_12133.plusAssignOperation(GGS_String ("  END\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 400)) ;
  GGS_String var_asmDestinationFile_13600 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 402)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 402)) ;
  GGS_Bool joker_13739 ; // Joker input parameter
  var_assemblyString_12133.method_writeToFileWhenDifferentContents (var_asmDestinationFile_13600, joker_13739, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 403)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                        const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                        const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                        const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                        GGS_Bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                        GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                         const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                         const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                         const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                         GGS_Bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                         GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                         GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                 const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                 const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                 const GGS_String constinArgument_inBlockLabel,
                                                                 GGS_Bool & ioArgument_ioOptimizationDone,
                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                 GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inBlockLabel.objectCompare (temp_2.readProperty_mLabel ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GGS_U_33__32_ var_targetBlockIndex_1499 ;
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mLabel (), var_targetBlockIndex_1499, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 39)) ;
      GGS_ipic_31__38_Block var_targetBlock_1538 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_1499, inCompiler COMMA_HERE) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        test_4 = GGS_Bool (ComparisonKind::equal, var_targetBlock_1538.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 41)))).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBlock_1538.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 42)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 41)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_targetBlock_1538.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 42)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_Bool var_optimize_1796 ;
          GalgasBool test_5 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_5) {
            test_5 = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_1538.readProperty_mTerminator ().ptr ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              GGS_ipic_31__38_JumpTerminator temp_6 ;
              if (var_targetBlock_1538.readProperty_mTerminator ().isValid ()) {
                if (nullptr != dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_1538.readProperty_mTerminator ().ptr ())) {
                  temp_6 = (cPtr_ipic_31__38_JumpTerminator *) var_targetBlock_1538.readProperty_mTerminator ().ptr () ;
                }else{
                  inCompiler->castError ("@ipic_31__38_JumpTerminator", var_targetBlock_1538.readProperty_mTerminator ().ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 46)) ;
                }
              }
              GGS_ipic_31__38_JumpTerminator var_candidate_1904 = temp_6 ;
              const GGS_ipic_31__38_JumpTerminator temp_7 = this ;
              var_optimize_1796 = GGS_Bool (ComparisonKind::notEqual, temp_7.readProperty_mLabel ().readProperty_string ().objectCompare (var_candidate_1904.readProperty_mLabel ().readProperty_string ())) ;
            }
          }
          if (GalgasBool::boolFalse == test_5) {
            var_optimize_1796 = GGS_Bool (true) ;
          }
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_optimize_1796.boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              outArgument_outOptimizedTerminator = var_targetBlock_1538.readProperty_mTerminator () ;
              ioArgument_ioOptimizationDone = GGS_Bool (true) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [P] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 54)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 54)) ;
              const GGS_ipic_31__38_JumpTerminator temp_9 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_JumpTerminator *) temp_9.ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 55)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 55)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" -> "), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 56)) ;
              ioArgument_ioListFileContents.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_AbstractBlockTerminator *) outArgument_outOptimizedTerminator.ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 57)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 57)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 58)) ;
            }
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                            const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                            const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                            const GGS_String constinArgument_inBlockLabel,
                                                                            GGS_Bool & ioArgument_ioOptimizationDone,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (temp_2.readProperty_mTargetLabelWhenFalse ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      outArgument_outOptimizedTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mTargetLabelWhenFalse (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_optimize_block.galgas4", 80)), inCompiler COMMA_HERE) ;
      ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)).add_operation (GGS_String (", useless terminator condition: replaced by JUMP "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)).add_operation (temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 83)) ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticWarning (temp_6.readProperty_mInstructionLocation (), GGS_String ("useless condition deleted"), fixItArray7  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 84)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_Bool var_optimized_3452 = GGS_Bool (false) ;
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
    GGS_LocatedString var_targetLabelWhenTrue_3521 = temp_8.readProperty_mTargetLabelWhenTrue () ;
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
      test_9 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inBlockLabel.objectCompare (temp_10.readProperty_mTargetLabelWhenTrue ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        GGS_U_33__32_ var_targetBlockIndex_3698 ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_11 = this ;
        constinArgument_inSymbolTable.method_searchKey (temp_11.readProperty_mTargetLabelWhenTrue (), var_targetBlockIndex_3698, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 90)) ;
        GGS_ipic_31__38_Block var_targetBlock_3739 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_3698, inCompiler COMMA_HERE) ;
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = GGS_Bool (ComparisonKind::equal, var_targetBlock_3739.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 92)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_Bool (ComparisonKind::equal, var_targetBlock_3739.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 93)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GGS_ipic_31__38_JumpTerminator var_targetBlockJumpTerminator_3928 (dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_3739.readProperty_mTerminator ().ptr ())) ;
              if (nullptr == var_targetBlockJumpTerminator_3928.ptr ()) {
                test_12 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_12) {
                var_targetLabelWhenTrue_3521 = var_targetBlockJumpTerminator_3928.readProperty_mLabel () ;
                GalgasBool test_13 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_13) {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_14 = this ;
                  test_13 = GGS_Bool (ComparisonKind::notEqual, temp_14.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (var_targetLabelWhenTrue_3521.readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_13) {
                    var_optimized_3452 = GGS_Bool (true) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [P] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 98)).add_operation (GGS_String (", jump optimization: "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 98)) ;
                    const GGS_ipic_31__38_ConditionalJumpTerminator temp_15 = this ;
                    ioArgument_ioListFileContents.plusAssignOperation(temp_15.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 99)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" -> "), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 100)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(var_targetLabelWhenTrue_3521.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 101)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 102)) ;
                  }
                }
              }
            }
          }
        }
      }
    }
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
    GGS_LocatedString var_targetLabelWhenFalse_4544 = temp_16.readProperty_mTargetLabelWhenFalse () ;
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
      test_17 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inBlockLabel.objectCompare (temp_18.readProperty_mTargetLabelWhenFalse ().readProperty_string ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        GGS_U_33__32_ var_targetBlockIndex_4725 ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
        constinArgument_inSymbolTable.method_searchKey (temp_19.readProperty_mTargetLabelWhenFalse (), var_targetBlockIndex_4725, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 109)) ;
        GGS_ipic_31__38_Block var_targetBlock_4766 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_4725, inCompiler COMMA_HERE) ;
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = GGS_Bool (ComparisonKind::equal, var_targetBlock_4766.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 111)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            test_20 = GGS_Bool (ComparisonKind::equal, var_targetBlock_4766.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 112)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_20) {
              GGS_ipic_31__38_JumpTerminator var_targetBlockJumpTerminator_4953 (dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (var_targetBlock_4766.readProperty_mTerminator ().ptr ())) ;
              if (nullptr == var_targetBlockJumpTerminator_4953.ptr ()) {
                test_20 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_20) {
                var_targetLabelWhenFalse_4544 = var_targetBlockJumpTerminator_4953.readProperty_mLabel () ;
                GalgasBool test_21 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_21) {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_22 = this ;
                  test_21 = GGS_Bool (ComparisonKind::notEqual, temp_22.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (var_targetLabelWhenFalse_4544.readProperty_string ())).boolEnum () ;
                  if (GalgasBool::boolTrue == test_21) {
                    var_optimized_3452 = GGS_Bool (true) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [P] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 117)).add_operation (GGS_String (", jump optimization: "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 117)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 117)) ;
                    const GGS_ipic_31__38_ConditionalJumpTerminator temp_23 = this ;
                    ioArgument_ioListFileContents.plusAssignOperation(temp_23.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 118)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" -> "), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 119)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(var_targetLabelWhenFalse_4544.readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 120)) ;
                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 121)) ;
                  }
                }
              }
            }
          }
        }
      }
    }
    GalgasBool test_24 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_24) {
      test_24 = var_optimized_3452.boolEnum () ;
      if (GalgasBool::boolTrue == test_24) {
        ioArgument_ioOptimizationDone = GGS_Bool (true) ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_25 = this ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_27 = this ;
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_28 = this ;
        outArgument_outOptimizedTerminator = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_25.readProperty_mInstructionLocation (), temp_26.readProperty_mConditionalBranch (), var_targetLabelWhenTrue_3521, temp_27.readProperty_mBranchModeOnTrueLabel (), var_targetLabelWhenFalse_4544, temp_28.readProperty_mBranchModeOnFalseLabel (), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_24) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_29 = this ;
      outArgument_outOptimizedTerminator = temp_29 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                           const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                           const GGS_String constinArgument_inBlockLabel,
                                                                           GGS_Bool & ioArgument_ioOptimizationDone,
                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                           GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_optimization_8621 = GGS_Bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_8850 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_8919 ;
  GGS_Bool var_identicalTerminators_8960 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_ipic_31__38_IncDecRegisterTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_8621, ioArgument_ioListFileContents, var_optimizedTrueTerminator_8850, var_optimizedFalseTerminator_8919, var_identicalTerminators_8960, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 204)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_8960.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
      outArgument_outOptimizedTerminator = temp_2 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("useless decf/incf condition should be replaced by decf/incf instruction"), fixItArray4  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 217)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_optimization_8621.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_6 = this ;
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_7 = this ;
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_8 = this ;
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_9 = this ;
        outArgument_outOptimizedTerminator = GGS_ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_optimizedTrueTerminator_8850, var_optimizedFalseTerminator_8919, temp_7.readProperty_mRegisterDescription (), temp_8.readProperty_mIncrement (), temp_9.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
        ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_10 = this ;
      outArgument_outOptimizedTerminator = temp_10 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                   const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                   const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                   const GGS_String constinArgument_inBlockLabel,
                                                                   GGS_Bool & ioArgument_ioOptimizationDone,
                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                   GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_optimization_9951 = GGS_Bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_10180 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_10249 ;
  GGS_Bool var_identicalTerminators_10290 ;
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_pic_31__38_BitTestTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_9951, ioArgument_ioListFileContents, var_optimizedTrueTerminator_10180, var_optimizedFalseTerminator_10249, var_identicalTerminators_10290, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 244)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_10290.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outOptimizedTerminator = var_optimizedTrueTerminator_10180 ;
      ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)).add_operation (GGS_String (", useless terminator condition: replaced by "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)).add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_10180.ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 258)) ;
      const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mInstructionLocation (), GGS_String ("useless condition deleted"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 259)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_optimization_9951.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_BitTestTerminator temp_5 = this ;
        const GGS_pic_31__38_BitTestTerminator temp_6 = this ;
        const GGS_pic_31__38_BitTestTerminator temp_7 = this ;
        outArgument_outOptimizedTerminator = GGS_pic_31__38_BitTestTerminator::init_21__21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_optimizedTrueTerminator_10180, var_optimizedFalseTerminator_10249, temp_6.readProperty_mRegisterDescription (), temp_7.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
        ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      const GGS_pic_31__38_BitTestTerminator temp_8 = this ;
      outArgument_outOptimizedTerminator = temp_8 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                              const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                              const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                              const GGS_String constinArgument_inBlockLabel,
                                                                              GGS_Bool & ioArgument_ioOptimizationDone,
                                                                              GGS_String & ioArgument_ioListFileContents,
                                                                              GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_optimization_11414 = GGS_Bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_11637 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_11706 ;
  GGS_Bool var_identicalTerminators_11747 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_pic_31__38_RegisterComparisonTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_11414, ioArgument_ioListFileContents, var_optimizedTrueTerminator_11637, var_optimizedFalseTerminator_11706, var_identicalTerminators_11747, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 284)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_11747.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outOptimizedTerminator = var_optimizedTrueTerminator_11637 ;
      ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)).add_operation (GGS_String (", useless terminator condition: replaced by "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)).add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_11637.ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 298)) ;
      const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mInstructionLocation (), GGS_String ("useless condition deleted"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 299)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_optimization_11414.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_RegisterComparisonTerminator temp_5 = this ;
        const GGS_pic_31__38_RegisterComparisonTerminator temp_6 = this ;
        const GGS_pic_31__38_RegisterComparisonTerminator temp_7 = this ;
        outArgument_outOptimizedTerminator = GGS_pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_optimizedTrueTerminator_11637, var_optimizedFalseTerminator_11706, temp_6.readProperty_mRegisterDescription (), temp_7.readProperty_mComparison (), inCompiler COMMA_HERE) ;
        ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      const GGS_pic_31__38_RegisterComparisonTerminator temp_8 = this ;
      outArgument_outOptimizedTerminator = temp_8 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                        const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                        const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                        const GGS_String constinArgument_inBlockLabel,
                                                                        GGS_Bool & ioArgument_ioOptimizationDone,
                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                        GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_optimization_12877 = GGS_Bool (false) ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedTrueTerminator_13100 ;
  GGS_ipic_31__38_SingleInstructionTerminator var_optimizedFalseTerminator_13169 ;
  GGS_Bool var_identicalTerminators_13210 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_getOptimizedTerminators ((cPtr_pic_31__38_TestRegisterTerminator *) temp_0.ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimization_12877, ioArgument_ioListFileContents, var_optimizedTrueTerminator_13100, var_optimizedFalseTerminator_13169, var_identicalTerminators_13210, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 324)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_identicalTerminators_13210.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outOptimizedTerminator = var_optimizedTrueTerminator_13100 ;
      ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [U] ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)).add_operation (GGS_String (", useless terminator condition: replaced by "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)).add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) var_optimizedTrueTerminator_13100.ptr (), GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 338)) ;
      const GGS_pic_31__38_TestRegisterTerminator temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mInstructionLocation (), GGS_String ("useless condition deleted"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 339)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_optimization_12877.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_TestRegisterTerminator temp_5 = this ;
        const GGS_pic_31__38_TestRegisterTerminator temp_6 = this ;
        outArgument_outOptimizedTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_optimizedTrueTerminator_13100, var_optimizedFalseTerminator_13169, temp_6.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
        ioArgument_ioOptimizationDone = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      const GGS_pic_31__38_TestRegisterTerminator temp_7 = this ;
      outArgument_outOptimizedTerminator = temp_7 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                   const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                   const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                   const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                   GGS_Bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                   GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                   GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_RetfieTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                  const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                  const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                  const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                  GGS_Bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_RetlwTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                   const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                   const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                   const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                   GGS_Bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                   GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                   GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ReturnTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.optimizeTerminator
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_optimizeTerminator (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                          const GGS_optimizeFlagStruct /* constinArgument__5F_inOptimizeFlagStruct */,
                                                                          const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                          const GGS_String /* constinArgument__5F_inBlockLabel */,
                                                                          GGS_Bool & /* ioArgument__5F_ioOptimizationDone */,
                                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                          GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outOptimizedTerminator,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_0 = this ;
  outArgument_outOptimizedTerminator = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Routine enterGoto2block??&
//--------------------------------------------------------------------------------------------------

void routine_enterGoto_32_block_3F__3F__26_ (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                             const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                             GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (GGS_String ("_computed_goto_2") COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 414)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 414)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (GGS_String ("_computed_goto_2")  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 415)) ;
      GGS_U_33__32_ var_blockIndex_16280 ;
      constinArgument_inSymbolTable.method_searchKey (GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_optimize_block.galgas4", 416)), var_blockIndex_16280, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 416)) ;
      GGS_ipic_31__38_Block var_b_16313 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_16280, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_16313, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 418)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine enterGoto4block??&
//--------------------------------------------------------------------------------------------------

void routine_enterGoto_34_block_3F__3F__26_ (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                             const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                             GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (GGS_String ("_computed_goto_4") COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 432)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 432)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (GGS_String ("_computed_goto_4")  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 433)) ;
      GGS_U_33__32_ var_blockIndex_16866 ;
      constinArgument_inSymbolTable.method_searchKey (GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_optimize_block.galgas4", 434)), var_blockIndex_16866, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 434)) ;
      GGS_ipic_31__38_Block var_b_16899 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_16866, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_16899, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 436)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                       const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                       GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_32_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 450)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                     const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                     GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_32_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 463)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_17806 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_17806.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioReferencedBlockSet.getter_contains (enumerator_17806.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 469)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 469)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (enumerator_17806.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 470)) ;
        GGS_U_33__32_ var_blockIndex_17964 ;
        constinArgument_inSymbolTable.method_searchKey (enumerator_17806.current (HERE), var_blockIndex_17964, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 471)) ;
        GGS_ipic_31__38_Block var_b_17999 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_17964, inCompiler COMMA_HERE) ;
        extensionMethod_enterReferencedLabels (var_b_17999, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 473)) ;
      }
    }
    enumerator_17806.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                      const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                      GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_34_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 488)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_18549 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_18549.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = ioArgument_ioReferencedBlockSet.getter_contains (enumerator_18549.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 494)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 494)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (enumerator_18549.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 495)) ;
        GGS_U_33__32_ var_blockIndex_18707 ;
        constinArgument_inSymbolTable.method_searchKey (enumerator_18549.current (HERE), var_blockIndex_18707, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 496)) ;
        GGS_ipic_31__38_Block var_b_18742 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_18707, inCompiler COMMA_HERE) ;
        extensionMethod_enterReferencedLabels (var_b_18742, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 498)) ;
      }
    }
    enumerator_18549.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                              const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                              GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 513)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 513)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 514)) ;
      GGS_U_33__32_ var_blockIndex_19346 ;
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mLabel (), var_blockIndex_19346, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 515)) ;
      GGS_ipic_31__38_Block var_b_19379 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_19346, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_19379, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 517)) ;
    }
  }
}

