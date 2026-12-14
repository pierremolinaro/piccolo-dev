#include "all-declarations-10.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_andCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_andCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_u_33__32_ constinArgument_inCurrentPage,
                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                               GGS_u_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                               const GGS_bool constinArgument_inComplementaryBranch,
                                                                                               const GGS_location constinArgument_inInstructionLocation,
                                                                                               const GGS_string constinArgument_inTargetLabel,
                                                                                               GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_stringset & ioArgument_ioUsedRegisters,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inComplementaryBranch.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_andCondition temp_1 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 901)) ;
      const GGS_baseline_5F_andCondition temp_2 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_2.readProperty_mRightExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 912)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_string var_label_30__32679 = GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)) ;
    const GGS_baseline_5F_andCondition temp_3 = this ;
    callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_3.readProperty_mLeftExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_bool (true), constinArgument_inInstructionLocation, var_label_30__32679, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 925)) ;
    const GGS_baseline_5F_andCondition temp_4 = this ;
    callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_4.readProperty_mRightExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_bool (false), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 936)) ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_lstring::init_21__21_ (var_label_30__32679, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 947)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_bitTest_in_structured_if_condition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_u_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                                 const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                                 const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                                 GGS_u_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                                 const GGS_bool constinArgument_inComplementaryBranch,
                                                                                                                                 const GGS_location constinArgument_inInstructionLocation,
                                                                                                                                 const GGS_string constinArgument_inTargetLabel,
                                                                                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                                 GGS_stringset & ioArgument_ioUsedRegisters,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_34112 ;
  GGS_bitSliceTable var_bitSliceTable_34169 ;
  const GGS_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_34112, var_bitSliceTable_34169, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 964)) ;
  GGS_u_33__32_ var_bitNumber_34333 ;
  const GGS_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_34169, var_bitNumber_34333, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 971)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inComplementaryBranch, var_intermediateRegisterDescription_34112, var_bitNumber_34333, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 978)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (constinArgument_inInstructionLocation, GGS_lstring::init_21__21_ (constinArgument_inTargetLabel, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 984)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_NULL.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_NULL::getter_length (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_PAGE.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE::getter_length (Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_BEGIN_ROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::getter_length (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_END_ROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_length (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_LABEL.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL::getter_length (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_actualInstruction.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_actualInstruction::getter_length (Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_JUMP.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_JUMP::getter_length (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_1 = this ;
  result = GGS_u_33__32_ (uint32_t (1U)).add_operation (temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)).getter_oneBitCount (SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_JSR.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_JSR::getter_length (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_JSR temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_1 = this ;
  result = GGS_u_33__32_ (uint32_t (1U)).add_operation (GGS_u_33__32_ (uint32_t (2U)).multiply_operation (temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)).getter_oneBitCount (SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_instruction_MNOP.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_instruction_5F_MNOP::getter_length (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_incDecRegisterInCondition.length
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition::getter_length (Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_u_33__32_ (uint32_t (3U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_u_33__32_ (uint32_t (2U)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitBaselineCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (const GGS_u_33__32_ constinArgument_inCode,
                                                            GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                            const GGS_baseline_5F_assembly_5F_instruction constinArgument_inInstruction,
                                                            GGS_string & ioArgument_ioListFileContents,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("   ").add_operation (extensionGetter_x_34_String (ioArgument_ioWordAddress.multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string (" ").add_operation (extensionGetter_x_34_String (constinArgument_inCode, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)) ;
  callExtensionMethod_print ((cPtr_baseline_5F_assembly_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 10)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 11)) ;
  {
  routine_emitCode_3F_ (constinArgument_inCode, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 12)) ;
  }
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 13)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitNoBaselineCodeAtWordAddress??&
//--------------------------------------------------------------------------------------------------

void routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (const GGS_u_33__32_ constinArgument_inWordAddress,
                                                          const GGS_baseline_5F_assembly_5F_instruction constinArgument_inInstruction,
                                                          GGS_string & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("   ").add_operation (extensionGetter_x_34_String (constinArgument_inWordAddress.multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("      "), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 23)) ;
  callExtensionMethod_print ((cPtr_baseline_5F_assembly_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 24)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 25)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_LABEL.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_LABEL::method_enterLabelAtAddress (GGS_baseline_5F_symbolTable & ioArgument_ioRoutineSymbolTable,
                                                                               GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), ioArgument_ioWordAddress, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 52)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ORG.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ORG::method_enterLabelAtAddress (GGS_baseline_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                             GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioWordAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_actualInstruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_actualInstruction::method_enterLabelAtAddress (GGS_baseline_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                 GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_actualInstruction temp_0 = this ;
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (callExtensionGetter_length ((const cPtr_baseline_5F_assembly_5F_actualInstruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 68)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_BEGINOFROUTINE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                GGS_string & ioArgument_ioListFileContents,
                                                                                                GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_1 = this ;
    test_0 = temp_1.readProperty_mIsRegular ().operator_and (GGS_bool (ComparisonKind::notEqual, ioArgument_ioWordAddress.operator_and (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 81)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 81)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mRoutineName ().readProperty_location (), GGS_string ("the 8th bit of the routine address is not 0; a regular routine should be begin in the first half of a page"), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 82)) ;
    }
  }
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_4 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 84)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ENDOFROUTINE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                              GGS_string & ioArgument_ioListFileContents,
                                                                                              GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::greaterThan, ioArgument_ioWordAddress.objectCompare (temp_1.readProperty_mPage ().multiply_operation (GGS_u_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 93)).add_operation (GGS_u_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 93)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_2 = this ;
      const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_3 = this ;
      const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mRoutineName ().readProperty_location (), GGS_string ("the routine is too large, it does not lie in page ").add_operation (temp_3.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_string (" ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (ioArgument_ioWordAddress.subtract_operation (temp_4.readProperty_mPage ().multiply_operation (GGS_u_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_u_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_string (" word(s) in excess)"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), fixItArray5  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)) ;
    }
  }
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_6 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_6, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ORG.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ORG::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                     GGS_string & ioArgument_ioListFileContents,
                                                                                     GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioWordAddress = temp_0.readProperty_mOrigin () ;
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_1 = this ;
  routine_setEmitAddress_3F_ (temp_1.readProperty_mOrigin ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 106)) ;
  }
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_2 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 107)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FD.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FD::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_string & ioArgument_ioListFileContents,
                                                                                         GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_4742 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_ADDWF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (448U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_ANDWF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (320U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_COMF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (576U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_DECF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (192U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_DECFSZ:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (704U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_INCF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (640U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_INCFSZ:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_IORWF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (256U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_MOVF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_RLF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (832U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_RRF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (768U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_SUBWF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (128U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_SWAPF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (896U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_XORWF:
    {
      var_code_4742 = GGS_u_33__32_ (uint32_t (384U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_2 = this ;
    test_1 = temp_2.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("baseline_build_binary_code.galgas4", 134)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_4742 = var_code_4742.operator_or (GGS_u_33__32_ (uint32_t (32U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 135)) ;
    }
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_3 = this ;
  var_code_4742 = var_code_4742.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 137)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 137)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_4 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_4742, ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 138)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_F.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_F::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                        GGS_string & ioArgument_ioListFileContents,
                                                                                        GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_5701 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_CLRF:
    {
      var_code_5701 = GGS_u_33__32_ (uint32_t (96U)) ;
    }
    break ;
  case GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_MOVWF:
    {
      var_code_5701 = GGS_u_33__32_ (uint32_t (32U)) ;
    }
    break ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_1 = this ;
  var_code_5701 = var_code_5701.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 152)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 152)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_2 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_5701, ioArgument_ioWordAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FB.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FB::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_string & ioArgument_ioListFileContents,
                                                                                         GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_6239 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_bit_5F_oriented_5F_op::Enumeration::enum_BCF:
    {
      var_code_6239 = GGS_u_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_baseline_5F_bit_5F_oriented_5F_op::Enumeration::enum_BSF:
    {
      var_code_6239 = GGS_u_33__32_ (uint32_t (1280U)) ;
    }
    break ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_1 = this ;
  var_code_6239 = var_code_6239.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 167)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 167)) ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_2 = this ;
  var_code_6239 = var_code_6239.operator_or (temp_2.readProperty_mBitNumber ().left_shift_operation (GGS_bigint ("5", inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_3 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_6239, ioArgument_ioWordAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 169)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_BitTestSkip.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_BitTestSkip::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                  GGS_string & ioArgument_ioListFileContents,
                                                                                                  GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_6835 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_6835 = GGS_u_33__32_ (uint32_t (1792U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_6835 = GGS_u_33__32_ (uint32_t (1536U)) ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_2 = this ;
  var_code_6835 = var_code_6835.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 185)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 185)) ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_code_6835 = var_code_6835.operator_or (temp_3.readProperty_mBitNumber ().left_shift_operation (GGS_bigint ("5", inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_4 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_6835, ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 187)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_GOTO.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_GOTO::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                            GGS_string & ioArgument_ioListFileContents,
                                                                            GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_targetAddress_7457 ;
  const GGS_baseline_5F_assembly_5F_GOTO temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_7457, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 197)) ;
  {
  const GGS_baseline_5F_assembly_5F_GOTO temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_u_33__32_ (uint32_t (2560U)).operator_or (var_targetAddress_7457.operator_and (GGS_u_33__32_ (uint32_t (511U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_SKIP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_SKIP::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                            GGS_string & ioArgument_ioListFileContents,
                                                                            GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_assembly_5F_SKIP temp_0 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_u_33__32_ (uint32_t (2560U)).operator_or (ioArgument_ioWordAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)).operator_and (GGS_u_33__32_ (uint32_t (511U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)), ioArgument_ioWordAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_CALL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_CALL::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                            GGS_string & ioArgument_ioListFileContents,
                                                                            GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_targetAddress_8297 ;
  const GGS_baseline_5F_assembly_5F_CALL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_8297, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 218)) ;
  {
  const GGS_baseline_5F_assembly_5F_CALL temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_u_33__32_ (uint32_t (2304U)).operator_or (var_targetAddress_8297.operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_incDecRegisterInCondition.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_incDecRegisterInCondition::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_string & ioArgument_ioListFileContents,
                                                                                                 GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_8700 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_8700 = GGS_u_33__32_ (uint32_t (960U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_8700 = GGS_u_33__32_ (uint32_t (704U)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("baseline_build_binary_code.galgas4", 235)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_8700 = var_code_8700.operator_or (GGS_u_33__32_ (uint32_t (32U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 236)) ;
    }
  }
  const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_4 = this ;
  var_code_8700 = var_code_8700.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 238)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 238)) ;
  {
  const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_5 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_8700, ioArgument_ioWordAddress, temp_5, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 239)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_WO_OPERAND.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_WO_5F_OPERAND::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                     GGS_string & ioArgument_ioListFileContents,
                                                                                     GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_9300 ;
  const GGS_baseline_5F_assembly_5F_WO_5F_OPERAND temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_CLRW:
    {
      var_code_9300 = GGS_u_33__32_ (uint32_t (64U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_NOP:
    {
      var_code_9300 = GGS_u_33__32_ (uint32_t (0U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_CLRWDT:
    {
      var_code_9300 = GGS_u_33__32_ (uint32_t (4U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_OPTION_5F_:
    {
      var_code_9300 = GGS_u_33__32_ (uint32_t (2U)) ;
    }
    break ;
  case GGS_baseline_5F_WO_5F_OPERAND_5F_group::Enumeration::enum_SLEEP:
    {
      var_code_9300 = GGS_u_33__32_ (uint32_t (3U)) ;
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
                                                                            GGS_string & ioArgument_ioListFileContents,
                                                                            GGS_u_33__32_ & ioArgument_ioWordAddress,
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
                                                                                                       GGS_string & ioArgument_ioListFileContents,
                                                                                                       GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_code_10230 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_ANDLW:
    {
      var_code_10230 = GGS_u_33__32_ (uint32_t (3584U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_IORLW:
    {
      var_code_10230 = GGS_u_33__32_ (uint32_t (3328U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_MOVLW:
    {
      var_code_10230 = GGS_u_33__32_ (uint32_t (3072U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_RETLW:
    {
      var_code_10230 = GGS_u_33__32_ (uint32_t (2048U)) ;
    }
    break ;
  case GGS_baseline_5F_literal_5F_instruction_5F_opcode::Enumeration::enum_XORLW:
    {
      var_code_10230 = GGS_u_33__32_ (uint32_t (3840U)) ;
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
                                                                                       GGS_string & ioArgument_ioListFileContents,
                                                                                       GGS_u_33__32_ & ioArgument_ioWordAddress,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_targetAddress_10854 ;
  const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mLabel (), var_targetAddress_10854, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 292)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::notEqual, var_targetAddress_10854.objectCompare (ioArgument_ioWordAddress)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_2 = this ;
      const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLabel ().readProperty_location (), GGS_string ("Internal second pass error: the '").add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 294)).add_operation (GGS_string ("' label gets "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 294)).add_operation (ioArgument_ioWordAddress.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)).add_operation (GGS_string (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)).add_operation (var_targetAddress_10854.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 296)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 295)).add_operation (GGS_string (" in first pass"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 296)), fixItArray4  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 294)) ;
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
                                                                  const GGS_u_33__32_ constinArgument_inROMsize,
                                                                  GGS_string & ioArgument_ioListFileContents,
                                                                  GGS_u_33__32_ & outArgument_outUsedROMsize,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUsedROMsize.drop () ; // Release 'out' argument
  GGS_baseline_5F_symbolTable var_symbolTable_11863 = GGS_baseline_5F_symbolTable::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_currentWordAddress_11912 = GGS_u_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_11946 (constinArgument_inAssemblyInstructionList) ;
  while (enumerator_11946.hasCurrentObject ()) {
    callExtensionMethod_enterLabelAtAddress ((cPtr_baseline_5F_assembly_5F_instruction *) enumerator_11946.current (HERE).ptr (), var_symbolTable_11863, var_currentWordAddress_11912, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 316)) ;
    enumerator_11946.gotoNextObject () ;
  }
  GGS_u_33__32_ var_lastAddressForFirstPass_12056 = var_currentWordAddress_11912 ;
  outArgument_outUsedROMsize = var_currentWordAddress_11912 ;
  var_currentWordAddress_11912 = GGS_u_33__32_ (uint32_t (0U)) ;
  {
  routine_setEmitAddress_3F_ (GGS_u_33__32_ (uint32_t (0U)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 322)) ;
  }
  UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_12260 (constinArgument_inAssemblyInstructionList) ;
  while (enumerator_12260.hasCurrentObject ()) {
    callExtensionMethod_generateBinaryCodeAtAddress ((cPtr_baseline_5F_assembly_5F_instruction *) enumerator_12260.current (HERE).ptr (), var_symbolTable_11863, ioArgument_ioListFileContents, var_currentWordAddress_11912, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 324)) ;
    {
    routine_checkCurrentEmitAddress_3F_ (var_currentWordAddress_11912.multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 329)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 329)) ;
    }
    enumerator_12260.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, var_lastAddressForFirstPass_12056.objectCompare (var_currentWordAddress_11912)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)), GGS_string ("Internal second pass error: the last address gets ").add_operation (var_currentWordAddress_11912.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)).add_operation (GGS_string (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)).add_operation (var_lastAddressForFirstPass_12056.getter_hexString (SOURCE_FILE ("baseline_build_binary_code.galgas4", 334)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 333)).add_operation (GGS_string (" value in first pass"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 334)), fixItArray1  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 332)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::greaterThan, var_lastAddressForFirstPass_12056.objectCompare (constinArgument_inROMsize)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)), GGS_string ("Program too large: ").add_operation (var_lastAddressForFirstPass_12056.getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)).add_operation (GGS_string (" bytes (rom size is "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)).add_operation (constinArgument_inROMsize.getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 337)).add_operation (GGS_string (" bytes)"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 338)), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 336)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_literalOperation.shouldTerminateWithMOVLW
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_literalOperation::method_shouldTerminateWithMOVLW (const GGS_string constinArgument_inErrorMessage,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_instruction_5F_literalOperation temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::notEqual, temp_1.readProperty_mLiteralInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_MOVLW (SOURCE_FILE ("baseline_compilation.galgas4", 23)))).boolEnum () ;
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

void cPtr_baseline_5F_instruction_5F_CALL::method_shouldTerminateWithMOVLW (const GGS_string /* constinArgument__5F_inErrorMessage */,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_structured_if.shouldTerminateWithMOVLW
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_structured_5F_if::method_shouldTerminateWithMOVLW (const GGS_string /* constinArgument__5F_inErrorMessage */,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 39)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("the 'then' branch of this 'if' instruction does not have any instruction; it must terminate with a MOVLW instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 40)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_4 = this ;
    GGS_baseline_5F_instruction var_lastInstruction_1785 = temp_4.readProperty_mThenInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 42)) ;
    callExtensionMethod_shouldTerminateWithMOVLW ((cPtr_baseline_5F_instruction *) var_lastInstruction_1785.ptr (), GGS_string ("the 'then' branch of this 'if' instruction must terminate with a MOVLW instruction"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 43)) ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_6 = this ;
    test_5 = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 46)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_string ("the 'else' branch of this 'if' instruction does not have any instruction; it must terminate with a MOVLW instruction"), fixItArray8  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 47)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_9 = this ;
    GGS_baseline_5F_instruction var_lastInstruction_2229 = temp_9.readProperty_mElseInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 49)) ;
    callExtensionMethod_shouldTerminateWithMOVLW ((cPtr_baseline_5F_instruction *) var_lastInstruction_2229.ptr (), GGS_string ("the 'else' branch of this 'if' instruction must terminate with a MOVLW instruction"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 50)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_GOTO.shouldNotContinueInSequence
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_GOTO::method_shouldNotContinueInSequence (const GGS_string /* constinArgument__5F_inErrorMessage */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JUMP.shouldNotContinueInSequence
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JUMP::method_shouldNotContinueInSequence (const GGS_string /* constinArgument__5F_inErrorMessage */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FOREVER.shouldNotContinueInSequence
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FOREVER::method_shouldNotContinueInSequence (const GGS_string /* constinArgument__5F_inErrorMessage */,
                                                                                  Compiler * /* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Routine baseline_analysis??
//--------------------------------------------------------------------------------------------------

void routine_baseline_5F_analysis_3F__3F_ (const GGS_baseline_5F_model constinArgument_inPiccoloModel,
                                           const GGS_string constinArgument_inSourceFileName,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_sourceFileBaseName_4040 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("baseline_compilation.galgas4", 92)).getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 92)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::notEqual, var_sourceFileBaseName_4040.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_string ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 94)).add_operation (GGS_string ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 94)).add_operation (var_sourceFileBaseName_4040, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 95)).add_operation (GGS_string ("'"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 95)), fixItArray1  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 94)) ;
    }
  }
  GGS_string var_listFileContents_4378 = GGS_string::makeEmptyString () ;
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
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_string ("a pic18 device is not accepted here : only a baseline device"), fixItArray2  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 102)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_midrange:
    {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_string ("a mid-ranfe device is not accepted here : only a baseline device"), fixItArray3  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 103)) ;
    }
    break ;
  }
  GGS_actualConfigurationMap var_actualConfigurationMap_5034 ;
  {
  routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_4509.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_4378, var_actualConfigurationMap_5034, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 106)) ;
  }
  GGS_constantMap var_constantMap_5134 = GGS_constantMap::init (inCompiler COMMA_HERE) ;
  GGS_registerTable var_registerTable_5173 = var_piccoloDeviceModel_4509.readProperty_mRegisterTable () ;
  GGS_stringset var_usedRegisters_5269 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_constantDefinition_5D_ enumerator_5315 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_5315.hasCurrentObject ()) {
    GGS_s_36__34_ var_result_5404 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_5315.current (HERE).readProperty_mExpression ().ptr (), var_registerTable_5173, var_constantMap_5134, var_result_5404, var_usedRegisters_5269, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 118)) ;
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_registerTable_5173.getter_contains (enumerator_5315.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 119)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_5315.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_string ("'").add_operation (enumerator_5315.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 120)).add_operation (GGS_string ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 120)), fixItArray5  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 120)) ;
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
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_string ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_5134, var_usedRegisters_5269, var_ramBank_5751, var_piccoloDeviceModel_4509.readProperty_mRegisterTable (), var_listFileContents_4378, var_registerTable_5173, var_declaredByteMap_6047, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 127)) ;
  }
  GGS_baselineRoutineMap var_routineMap_6126 = GGS_baselineRoutineMap::init (inCompiler COMMA_HERE) ;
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
    test_7 = var_routineMap_6126.getter_contains (GGS_string ("main") COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 151)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GGS_bool var_isNoReturn_6659 ;
      GGS_lu_33__32_ var_page_6682 ;
      var_routineMap_6126.method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("main"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 152)), inCompiler COMMA_HERE), var_isNoReturn_6659, var_page_6682, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 152)) ;
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = var_isNoReturn_6659.operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 153)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (var_routineMap_6126.getter_locationForKey (GGS_string ("main"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 154)), GGS_string ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main page 0\""), fixItArray9  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 154)) ;
        }
      }
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = GGS_bool (ComparisonKind::notEqual, var_page_6682.readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (var_page_6682.readProperty_location (), GGS_string ("the \"main\" should be declared in page 0: \"noreturn main page 0\""), fixItArray11  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 157)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    GenericArray <FixItDescription> fixItArray12 ;
    inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), GGS_string ("the program should declare the \"main\" routine"), fixItArray12  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 160)) ;
  }
  GGS_bool var_needsToSavePCLATH_7190 = GGS_bool (false) ;
  GGS_u_33__32_ var_totalPageCount_7227 = var_piccoloDeviceModel_4509.readProperty_mRomSize ().readProperty_u_33__32_ ().add_operation (GGS_u_33__32_ (uint32_t (511U)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 164)).divide_operation (GGS_u_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 164)) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_7316 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_7316.hasCurrentObject ()) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_bool (ComparisonKind::greaterThan, enumerator_7316.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        var_needsToSavePCLATH_7190 = GGS_bool (true) ;
      }
    }
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_bool (ComparisonKind::greaterOrEqual, enumerator_7316.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (var_totalPageCount_7227)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_7316.current (HERE).readProperty_mPage ().readProperty_location (), GGS_string ("invalid value (").add_operation (enumerator_7316.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)).add_operation (GGS_string ("); the device has "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)).add_operation (var_totalPageCount_7227.getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 170)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)).add_operation (GGS_string (" 512 word page(s) on rom"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)), fixItArray15  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 170)) ;
      }
    }
    enumerator_7316.gotoNextObject () ;
  }
  GGS__5B_baseline_5F_routineDefinition_5D_ var_sortedRoutineDefinitionList_7671 = GGS__5B_baseline_5F_routineDefinition_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_7760 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_7760.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_bool (ComparisonKind::equal, enumerator_7760.current (HERE).readProperty_mRoutineName ().readProperty_string ().objectCompare (GGS_string ("main"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        {
        var_sortedRoutineDefinitionList_7671.setter_insert (GGS_baseline_5F_routineDefinition::init_21__21__21__21__21_ (enumerator_7760.current (HERE).readProperty_mRoutineName (), enumerator_7760.current (HERE).readProperty_mPage (), enumerator_7760.current (HERE).readProperty_mIsNoReturn (), enumerator_7760.current (HERE).readProperty_mInstructionList (), enumerator_7760.current (HERE).readProperty_mEndOfRoutineLocation (), inCompiler COMMA_HERE), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 177)) ;
        }
      }
    }
    if (GalgasBool::boolFalse == test_16) {
      var_sortedRoutineDefinitionList_7671.plusPlusAssignOperation (GGS_baseline_5F_routineDefinition::init_21__21__21__21__21_ (enumerator_7760.current (HERE).readProperty_mRoutineName (), enumerator_7760.current (HERE).readProperty_mPage (), enumerator_7760.current (HERE).readProperty_mIsNoReturn (), enumerator_7760.current (HERE).readProperty_mInstructionList (), enumerator_7760.current (HERE).readProperty_mEndOfRoutineLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 186)) ;
    }
    enumerator_7760.gotoNextObject () ;
  }
  GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ var_intermediateInstructionList_8285 = GGS__5B_baseline_5F_intermediate_5F_instruction_5D_::init (inCompiler COMMA_HERE) ;
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 196)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      GGS_u_33__32_ var_currentPage_8407 = GGS_u_33__32_ (uint32_t (0U)) ;
      GGS_u_33__32_ var_localLabelIndex_8436 = GGS_u_33__32_ (uint32_t (0U)) ;
      if (var_totalPageCount_7227.isValid ()) {
        uint32_t variant_8460 = var_totalPageCount_7227.u32 () ;
        bool loop_8460 = true ;
        while (loop_8460) {
          loop_8460 = GGS_bool (ComparisonKind::lowerThan, var_currentPage_8407.objectCompare (var_totalPageCount_7227)).isValid () ;
          if (loop_8460) {
            loop_8460 = GGS_bool (ComparisonKind::lowerThan, var_currentPage_8407.objectCompare (var_totalPageCount_7227)).boolValue () ;
          }
          if (loop_8460 && (0 == variant_8460)) {
            loop_8460 = false ;
            inCompiler->loopRunTimeVariantError (SOURCE_FILE ("baseline_compilation.galgas4", 199)) ;
          }
          if (loop_8460) {
            variant_8460 -= 1 ;
            GGS_bool var_pseudo_5F_PAGE_5F_generated_8536 = GGS_bool (false) ;
            UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_8581 (var_sortedRoutineDefinitionList_7671) ;
            while (enumerator_8581.hasCurrentObject ()) {
              GalgasBool test_18 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_18) {
                test_18 = GGS_bool (ComparisonKind::equal, enumerator_8581.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (var_currentPage_8407)).boolEnum () ;
                if (GalgasBool::boolTrue == test_18) {
                  GalgasBool test_19 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_19) {
                    test_19 = var_pseudo_5F_PAGE_5F_generated_8536.operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 204)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_19) {
                      var_pseudo_5F_PAGE_5F_generated_8536 = GGS_bool (true) ;
                      var_intermediateInstructionList_8285.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_PAGE::init_21_ (var_currentPage_8407, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 206)) ;
                    }
                  }
                  GGS_routineKind var_routineKind_8902 ;
                  GalgasBool test_20 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_20) {
                    test_20 = enumerator_8581.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
                    if (GalgasBool::boolTrue == test_20) {
                      var_routineKind_8902 = GGS_routineKind::class_func_noReturnRoutine (SOURCE_FILE ("baseline_compilation.galgas4", 211)) ;
                      GalgasBool test_21 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_21) {
                        test_21 = GGS_bool (ComparisonKind::equal, enumerator_8581.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 213)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
                        if (GalgasBool::boolTrue == test_21) {
                          GenericArray <FixItDescription> fixItArray22 ;
                          inCompiler->emitSemanticError (enumerator_8581.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("a noreturn routine should terminate by a GOTO or a FOREVER loop"), fixItArray22  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 214)) ;
                        }
                      }
                      if (GalgasBool::boolFalse == test_21) {
                        GGS_baseline_5F_instruction var_lastInstruction_9262 = enumerator_8581.current (HERE).readProperty_mInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 216)) ;
                        callExtensionMethod_shouldNotContinueInSequence ((cPtr_baseline_5F_instruction *) var_lastInstruction_9262.ptr (), GGS_string ("a noreturn routine should terminate by a GOTO or a FOREVER loop"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 217)) ;
                      }
                    }
                  }
                  if (GalgasBool::boolFalse == test_20) {
                    var_routineKind_8902 = GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("baseline_compilation.galgas4", 220)) ;
                    GalgasBool test_23 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_23) {
                      test_23 = GGS_bool (ComparisonKind::equal, enumerator_8581.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("baseline_compilation.galgas4", 222)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
                      if (GalgasBool::boolTrue == test_23) {
                        GenericArray <FixItDescription> fixItArray24 ;
                        inCompiler->emitSemanticError (enumerator_8581.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("a baseline routine must end with a MOVLW instruction"), fixItArray24  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 223)) ;
                      }
                    }
                    if (GalgasBool::boolFalse == test_23) {
                      GGS_baseline_5F_instruction var_lastInstruction_9786 = enumerator_8581.current (HERE).readProperty_mInstructionList ().getter_last (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 225)) ;
                      callExtensionMethod_shouldTerminateWithMOVLW ((cPtr_baseline_5F_instruction *) var_lastInstruction_9786.ptr (), GGS_string ("the last routine instruction should be MOVLW"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 226)) ;
                    }
                  }
                  GalgasBool test_25 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_25) {
                    test_25 = GGS_bool (ComparisonKind::notEqual, enumerator_8581.current (HERE).readProperty_mRoutineName ().readProperty_string ().objectCompare (GGS_string ("main"))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_25) {
                      var_intermediateInstructionList_8285.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::init_21__21_ (enumerator_8581.current (HERE).readProperty_mRoutineName (), enumerator_8581.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 231)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 231)) ;
                      var_intermediateInstructionList_8285.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (enumerator_8581.current (HERE).readProperty_mRoutineName (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 232)) ;
                    }
                  }
                  GGS_bool var_continuesInSequence_10597 ;
                  {
                  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (var_currentPage_8407, enumerator_8581.current (HERE).readProperty_mInstructionList (), var_routineMap_6126, var_registerTable_5173, var_constantMap_5134, var_localLabelIndex_8436, var_intermediateInstructionList_8285, var_listFileContents_4378, var_continuesInSequence_10597, var_routineKind_8902, enumerator_8581.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 244)), var_usedRegisters_5269, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 234)) ;
                  }
                  var_intermediateInstructionList_8285.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::init_21__21_ (enumerator_8581.current (HERE).readProperty_mRoutineName (), var_currentPage_8407, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 248)) ;
                  GalgasBool test_26 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_26) {
                    test_26 = enumerator_8581.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_10597 COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 249)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_26) {
                      GenericArray <FixItDescription> fixItArray27 ;
                      inCompiler->emitSemanticError (enumerator_8581.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_string ("execution should not reach the end of a \"noreturn\" routine"), fixItArray27  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 250)) ;
                    }
                  }
                }
              }
              enumerator_8581.gotoNextObject () ;
            }
            var_currentPage_8407.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 254)) ;
          }
        }
      }
    }
  }
  GGS_stringset var_usedRoutineSet_11166 = function_baseline_5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 258)) ;
  GGS_baseline_5F_declaredRoutineMap var_declaredRoutineMap_11266 = GGS_baseline_5F_declaredRoutineMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_11344 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_11344.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_11266.setter_insertKey (enumerator_11344.current (HERE).readProperty_mRoutineName (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 263)) ;
    }
    enumerator_11344.gotoNextObject () ;
  }
  GGS_stringset var_unusedRoutineDeclarationUnicity_11489 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_11562 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_11562.hasCurrentObject ()) {
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = var_declaredRoutineMap_11266.getter_contains (enumerator_11562.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 268)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 268)).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
        GenericArray <FixItDescription> fixItArray29 ;
        inCompiler->emitSemanticError (enumerator_11562.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_11562.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 269)).add_operation (GGS_string ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 269)), fixItArray29  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 269)) ;
      }
    }
    if (GalgasBool::boolFalse == test_28) {
      GalgasBool test_30 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_30) {
        test_30 = var_unusedRoutineDeclarationUnicity_11489.getter_contains (enumerator_11562.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 270)).boolEnum () ;
        if (GalgasBool::boolTrue == test_30) {
          GenericArray <FixItDescription> fixItArray31 ;
          inCompiler->emitSemanticWarning (enumerator_11562.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_11562.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 271)).add_operation (GGS_string ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 271)), fixItArray31  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 271)) ;
        }
      }
      if (GalgasBool::boolFalse == test_30) {
        GalgasBool test_32 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_32) {
          test_32 = var_usedRoutineSet_11166.getter_contains (enumerator_11562.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 272)).boolEnum () ;
          if (GalgasBool::boolTrue == test_32) {
            GenericArray <FixItDescription> fixItArray33 ;
            inCompiler->emitSemanticWarning (enumerator_11562.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_11562.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 273)).add_operation (GGS_string ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 273)), fixItArray33  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 273)) ;
          }
        }
      }
    }
    var_unusedRoutineDeclarationUnicity_11489.plusPlusAssignOperation (enumerator_11562.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 275)) ;
    enumerator_11562.gotoNextObject () ;
  }
  UpEnumerator_baseline_5F_declaredRoutineMap enumerator_12041 (var_declaredRoutineMap_11266) ;
  while (enumerator_12041.hasCurrentObject ()) {
    GalgasBool test_34 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_34) {
      test_34 = var_usedRoutineSet_11166.getter_contains (enumerator_12041.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 278)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 278)).operator_and (var_unusedRoutineDeclarationUnicity_11489.getter_contains (enumerator_12041.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 278)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 278)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 278)).boolEnum () ;
      if (GalgasBool::boolTrue == test_34) {
        GenericArray <FixItDescription> fixItArray35 ;
        inCompiler->emitSemanticWarning (enumerator_12041.current (HERE).readProperty_lkey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_12041.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 279)).add_operation (GGS_string ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 279)), fixItArray35  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 279)) ;
      }
    }
    enumerator_12041.gotoNextObject () ;
  }
  GGS_stringset var_unusedDeclarationUnicity_12362 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_12429 (constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList ()) ;
  while (enumerator_12429.hasCurrentObject ()) {
    GalgasBool test_36 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_36) {
      test_36 = var_registerTable_5173.getter_contains (enumerator_12429.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 285)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 285)).boolEnum () ;
      if (GalgasBool::boolTrue == test_36) {
        GenericArray <FixItDescription> fixItArray37 ;
        inCompiler->emitSemanticError (enumerator_12429.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_12429.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 286)).add_operation (GGS_string ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 286)), fixItArray37  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 286)) ;
      }
    }
    if (GalgasBool::boolFalse == test_36) {
      GalgasBool test_38 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_38) {
        test_38 = var_unusedDeclarationUnicity_12362.getter_contains (enumerator_12429.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 287)).boolEnum () ;
        if (GalgasBool::boolTrue == test_38) {
          GenericArray <FixItDescription> fixItArray39 ;
          inCompiler->emitSemanticWarning (enumerator_12429.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_12429.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 288)).add_operation (GGS_string ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 288)), fixItArray39  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 288)) ;
        }
      }
      if (GalgasBool::boolFalse == test_38) {
        GalgasBool test_40 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_40) {
          test_40 = var_usedRegisters_5269.getter_contains (enumerator_12429.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 289)).boolEnum () ;
          if (GalgasBool::boolTrue == test_40) {
            GenericArray <FixItDescription> fixItArray41 ;
            inCompiler->emitSemanticWarning (enumerator_12429.current (HERE).readProperty_location (), GGS_string ("the '").add_operation (enumerator_12429.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 290)).add_operation (GGS_string ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 290)), fixItArray41  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 290)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_12362.plusPlusAssignOperation (enumerator_12429.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 292)) ;
    enumerator_12429.gotoNextObject () ;
  }
  UpEnumerator_declaredByteMap enumerator_12880 (var_declaredByteMap_6047) ;
  while (enumerator_12880.hasCurrentObject ()) {
    GalgasBool test_42 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_42) {
      test_42 = var_usedRegisters_5269.getter_contains (enumerator_12880.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 295)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 295)).operator_and (var_unusedDeclarationUnicity_12362.getter_contains (enumerator_12880.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 295)).operator_not (SOURCE_FILE ("baseline_compilation.galgas4", 295)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 295)).boolEnum () ;
      if (GalgasBool::boolTrue == test_42) {
        GenericArray <FixItDescription> fixItArray43 ;
        inCompiler->emitSemanticWarning (enumerator_12880.current (HERE).readProperty_lkey ().readProperty_location (), GGS_string ("the '").add_operation (enumerator_12880.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 296)).add_operation (GGS_string ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 296)), fixItArray43  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 296)) ;
      }
    }
    enumerator_12880.gotoNextObject () ;
  }
  GalgasBool test_44 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_44) {
    test_44 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 300)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).operator_and (GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("baseline_compilation.galgas4", 300)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 300)).boolEnum () ;
    if (GalgasBool::boolTrue == test_44) {
      var_listFileContents_4378.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 301)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 301)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 301)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("INTERMEDIATE INSTRUCTION LIST").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 302)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 303)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 303)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 303)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string ("Generated intermediate code:\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 304)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string (" Line Length Mnemonic\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 305)) ;
      GGS_u_33__32_ var_currentAddress_13591 = GGS_u_33__32_ (uint32_t (0U)) ;
      UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_13623 (var_intermediateInstructionList_8285) ;
      GGS_u_33__32_ index_13614 (uint32_t (0)) ;
      while (enumerator_13623.hasCurrentObject ()) {
        var_listFileContents_4378.plusAssignOperation(index_13614.getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 308)).getter_leftPadding (GGS_u_33__32_ (uint32_t (5U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 308)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 308)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 308)) ;
        var_listFileContents_4378.plusAssignOperation(callExtensionGetter_length ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13623.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)).getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 309)).getter_leftPadding (GGS_u_33__32_ (uint32_t (6U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 309)) ;
        callExtensionMethod_print ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13623.current (HERE).ptr (), var_listFileContents_4378, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 310)) ;
        var_listFileContents_4378.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 311)) ;
        callExtensionMethod_setCurrentAddress ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13623.current (HERE).ptr (), var_currentAddress_13591, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 312)) ;
        enumerator_13623.gotoNextObject () ;
        index_13614.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 307)) ;
      }
      var_listFileContents_4378.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 314)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string ("Code size without optimization: ").add_operation (var_currentAddress_13591.getter_string (SOURCE_FILE ("baseline_compilation.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 315)).add_operation (GGS_string (" words.\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 315)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 315)) ;
    }
  }
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 318)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).operator_and (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("baseline_compilation.galgas4", 318)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 318)).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
      {
      routine_perform_5F_baseline_5F_optimizations_26__26_ (var_intermediateInstructionList_8285, var_listFileContents_4378, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 319)) ;
      }
    }
  }
  {
  routine_initCodeGenerator (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 322)) ;
  }
  GGS_registerExpression var_sr_14379 = GGS_registerExpression::init_21__21__21_ (GGS_lstring::init_21__21_ (GGS_string ("STATUS"), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 324)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_lu_33__32_::init_21__21_ (GGS_u_33__32_ (uint32_t (0U)), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 325)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 326)), inCompiler COMMA_HERE) ;
  GGS_baseline_5F_intermediate_5F_registerExpression var_statusRegister_14597 ;
  GGS_bitSliceTable var_statusRegisterBitSliceTable_14637 ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) var_sr_14379.ptr (), var_registerTable_5173, var_constantMap_5134, var_statusRegister_14597, var_statusRegisterBitSliceTable_14637, var_usedRegisters_5269, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 328)) ;
  GGS__5B_baseline_5F_assembly_5F_instruction_5D_ var_assemblyInstructionList_14696 = GGS__5B_baseline_5F_assembly_5F_instruction_5D_::init (inCompiler COMMA_HERE) ;
  GalgasBool test_46 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_46) {
    test_46 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 336)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_46) {
      {
      routine_build_5F_baseline_5F_assembly_5F_code_3F__3F__3F__3F__26_ (var_intermediateInstructionList_8285, var_actualConfigurationMap_5034, var_statusRegister_14597, var_statusRegisterBitSliceTable_14637, var_assemblyInstructionList_14696, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 337)) ;
      }
    }
  }
  GalgasBool test_47 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_47) {
    test_47 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 346)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_47) {
      var_listFileContents_4378.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 347)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 347)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 347)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("GENERATED CODE").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 348)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 349)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 349)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 349)) ;
      var_listFileContents_4378.plusAssignOperation(GGS_string ("Address Code Mnemonic\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 350)) ;
      GGS_u_33__32_ var__5F_usedROMsize_15503 ;
      {
      routine_build_5F_baseline_5F_binary_5F_code_3F__3F__26__21_ (var_assemblyInstructionList_14696, var_piccoloDeviceModel_4509.readProperty_mRomSize ().readProperty_u_33__32_ (), var_listFileContents_4378, var__5F_usedROMsize_15503, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 351)) ;
      }
    }
  }
  GalgasBool test_48 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_48) {
    test_48 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("baseline_compilation.galgas4", 359)).boolEnum () ;
    if (GalgasBool::boolTrue == test_48) {
      GGS_string var_listFile_15637 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 360)).add_operation (GGS_string (".list"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 360)) ;
      GGS_bool joker_15762 ; // Joker input parameter
      var_listFileContents_4378.method_writeToFileWhenDifferentContents (var_listFile_15637, joker_15762, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 361)) ;
    }
  }
  GalgasBool test_49 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_49) {
    test_49 = GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("baseline_compilation.galgas4", 365)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_49) {
      GGS_string var_contents_15944 ;
      {
      routine_getGeneratedContents_21_ (var_contents_15944, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 366)) ;
      }
      GGS_string var_destinationFile_15970 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 367)).add_operation (GGS_string (".hex"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 367)) ;
      GGS_bool joker_16100 ; // Joker input parameter
      var_contents_15944.method_writeToFileWhenDifferentContents (var_destinationFile_15970, joker_16100, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 368)) ;
      GalgasBool test_50 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_50) {
        test_50 = GGS_buildOptionValue::class_func_output_5F_C_5F_Array (SOURCE_FILE ("baseline_compilation.galgas4", 369)).boolEnum () ;
        if (GalgasBool::boolTrue == test_50) {
          GGS_string var_baseName_16167 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("baseline_compilation.galgas4", 370)).getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 370)) ;
          {
          routine_get_5F_C_5F_ArrayImplementation_3F__21_ (var_baseName_16167, var_contents_15944, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 371)) ;
          }
          var_destinationFile_15970 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 372)).add_operation (GGS_string (".c"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 372)) ;
          GGS_bool joker_16427 ; // Joker input parameter
          var_contents_15944.method_writeToFileWhenDifferentContents (var_destinationFile_15970, joker_16427, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 373)) ;
          {
          routine_get_5F_C_5F_ArrayHeader_3F__21_ (var_baseName_16167, var_contents_15944, inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 374)) ;
          }
          var_destinationFile_15970 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 375)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 375)) ;
          GGS_bool joker_16615 ; // Joker input parameter
          var_contents_15944.method_writeToFileWhenDifferentContents (var_destinationFile_15970, joker_16615, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 376)) ;
        }
      }
      GalgasBool test_51 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_51) {
        test_51 = GGS_buildOptionValue::class_func_generateAssembly (SOURCE_FILE ("baseline_compilation.galgas4", 379)).boolEnum () ;
        if (GalgasBool::boolTrue == test_51) {
          GGS_string var_assemblyCode_16751 = GGS_string ("  processor ").add_operation (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 380)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 380)) ;
          UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_16834 (var_assemblyInstructionList_14696) ;
          while (enumerator_16834.hasCurrentObject ()) {
            callExtensionMethod_print ((cPtr_baseline_5F_assembly_5F_instruction *) enumerator_16834.current (HERE).ptr (), var_assemblyCode_16751, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 382)) ;
            var_assemblyCode_16751.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 383)) ;
            enumerator_16834.gotoNextObject () ;
          }
          var_assemblyCode_16751.plusAssignOperation(GGS_string ("\n;--- Registers\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 385)) ;
          UpEnumerator_registerTable enumerator_16991 (var_registerTable_5173) ;
          while (enumerator_16991.hasCurrentObject ()) {
            GGS_u_33__32_ var_address_17025 = enumerator_16991.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 387)) ;
            var_assemblyCode_16751.plusAssignOperation(enumerator_16991.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_string (" EQU "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)).add_operation (var_address_17025.getter_hexString (SOURCE_FILE ("baseline_compilation.galgas4", 388)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 388)) ;
            enumerator_16991.gotoNextObject () ;
          }
          var_assemblyCode_16751.plusAssignOperation(GGS_string ("W EQU 0\n\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 390)) ;
          var_assemblyCode_16751.plusAssignOperation(GGS_string (";--- Configuration\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 391)) ;
          UpEnumerator_actualConfigurationMap enumerator_17245 (var_actualConfigurationMap_5034) ;
          while (enumerator_17245.hasCurrentObject ()) {
            var_assemblyCode_16751.plusAssignOperation(GGS_string ("  __config ").add_operation (enumerator_17245.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("baseline_compilation.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).add_operation (enumerator_17245.current (HERE).readProperty_mRegisterValue ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).getter_hexString (SOURCE_FILE ("baseline_compilation.galgas4", 393)), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 393)) ;
            enumerator_17245.gotoNextObject () ;
          }
          var_assemblyCode_16751.plusAssignOperation(GGS_string ("\n  END\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 395)) ;
          GGS_string var_asmDestinationFile_17453 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 396)).add_operation (GGS_string (".asm"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 396)) ;
          GGS_bool joker_17595 ; // Joker input parameter
          var_assemblyCode_16751.method_writeToFileWhenDifferentContents (var_asmDestinationFile_17453, joker_17595, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 397)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_49) {
    GGS_string var_hexDestinationFile_17677 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 400)).add_operation (GGS_string (".hex"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 400)) ;
    GalgasBool test_52 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_52) {
      test_52 = var_hexDestinationFile_17677.getter_fileExists (SOURCE_FILE ("baseline_compilation.galgas4", 401)).boolEnum () ;
      if (GalgasBool::boolTrue == test_52) {
        {
        GGS_string::class_method_deleteFile (var_hexDestinationFile_17677, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 402)) ;
        }
      }
    }
    GGS_string var_asmDestinationFile_17858 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("baseline_compilation.galgas4", 404)).add_operation (GGS_string (".asm"), inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 404)) ;
    GalgasBool test_53 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_53) {
      test_53 = var_asmDestinationFile_17858.getter_fileExists (SOURCE_FILE ("baseline_compilation.galgas4", 405)).boolEnum () ;
      if (GalgasBool::boolTrue == test_53) {
        {
        GGS_string::class_method_deleteFile (var_asmDestinationFile_17858, inCompiler COMMA_SOURCE_FILE ("baseline_compilation.galgas4", 406)) ;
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
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_pseudo_5F_ORG::init_21_ (temp_0.readProperty_mPage ().multiply_operation (GGS_u_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 19)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 19)) ;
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
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_string ("No generated code"), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 149)) ;
    }
  }
  GGS_u_33__32_ var_idx_6411 = GGS_u_33__32_ (uint32_t (0U)) ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_4 = this ;
  if (temp_4.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().isValid ()) {
    uint32_t variant_6421 = temp_4.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().u32 () ;
    bool loop_6421 = true ;
    while (loop_6421) {
      const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_5 = this ;
      loop_6421 = GGS_bool (ComparisonKind::lowerThan, var_idx_6411.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).isValid () ;
      if (loop_6421) {
        loop_6421 = GGS_bool (ComparisonKind::lowerThan, var_idx_6411.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolValue () ;
      }
      if (loop_6421 && (0 == variant_6421)) {
        loop_6421 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 152)) ;
      }
      if (loop_6421) {
        variant_6421 -= 1 ;
        const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_6 = this ;
        ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_WO_5F_OPERAND::init_21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_baseline_5F_WO_5F_OPERAND_5F_group::class_func_NOP (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 157)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 155)) ;
        var_idx_6411.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 159)) ;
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
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_GOTO::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 169)) ;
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
  GGS_u_33__32_ var_pageChangeFlags_7463 = temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 182)) ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_2 = this ;
  GGS_u_33__32_ var_targetPageFlags_7529 = temp_2.readProperty_mTargetPage () ;
  GGS_u_33__32_ var_idx_7575 = GGS_u_33__32_ (uint32_t (0U)) ;
  if (GGS_u_33__32_ (uint32_t (8U)).isValid ()) {
    uint32_t variant_7585 = GGS_u_33__32_ (uint32_t (8U)).u32 () ;
    bool loop_7585 = true ;
    while (loop_7585) {
      loop_7585 = GGS_bool (ComparisonKind::notEqual, var_pageChangeFlags_7463.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).isValid () ;
      if (loop_7585) {
        loop_7585 = GGS_bool (ComparisonKind::notEqual, var_pageChangeFlags_7463.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolValue () ;
      }
      if (loop_7585 && (0 == variant_7585)) {
        loop_7585 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 185)) ;
      }
      if (loop_7585) {
        variant_7585 -= 1 ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_bool (ComparisonKind::notEqual, var_pageChangeFlags_7463.operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 186)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GGS_u_33__32_ var_bitIndex_7678 ;
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_string ("PA") COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 188)).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                GGS_u_33__32_ var_sliceIndex_7871 ;
                GGS_u_33__32_ var_sliceSize_7903 ;
                const GGS_baseline_5F_intermediate_5F_JUMP temp_5 = this ;
                constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("PA"), temp_5.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_7871, var_sliceSize_7903, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 189)) ;
                GalgasBool test_6 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_6) {
                  test_6 = GGS_bool (ComparisonKind::greaterOrEqual, var_idx_7575.objectCompare (var_sliceSize_7903)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_6) {
                    const GGS_baseline_5F_intermediate_5F_JUMP temp_7 = this ;
                    GenericArray <FixItDescription> fixItArray8 ;
                    inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_string ("internal error, idx (").add_operation (var_idx_7575.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)).add_operation (GGS_string (") >= sliceSize ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)).add_operation (var_sliceSize_7903.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)), fixItArray8  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 195)) ;
                  }
                }
                var_bitIndex_7678 = var_sliceIndex_7871.add_operation (var_idx_7575, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 197)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_9 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_9) {
                test_9 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_string ("PA").add_operation (var_idx_7575.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 198)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 198)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 198)).boolEnum () ;
                if (GalgasBool::boolTrue == test_9) {
                  GGS_u_33__32_ var_sliceIndex_8314 ;
                  GGS_u_33__32_ var_sliceSize_8346 ;
                  const GGS_baseline_5F_intermediate_5F_JUMP temp_10 = this ;
                  constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("PA").add_operation (var_idx_7575.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 200)), temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_8314, var_sliceSize_8346, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 199)) ;
                  GalgasBool test_11 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_11) {
                    test_11 = GGS_bool (ComparisonKind::notEqual, var_sliceSize_8346.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_11) {
                      const GGS_baseline_5F_intermediate_5F_JUMP temp_12 = this ;
                      GenericArray <FixItDescription> fixItArray13 ;
                      inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_string ("internal error: sliceSize (").add_operation (var_sliceSize_8346.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 205)).add_operation (GGS_string (") != 1"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 205)), fixItArray13  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 205)) ;
                    }
                  }
                  var_bitIndex_7678 = var_sliceIndex_8314 ;
                }
              }
              if (GalgasBool::boolFalse == test_9) {
                const GGS_baseline_5F_intermediate_5F_JUMP temp_14 = this ;
                GenericArray <FixItDescription> fixItArray15 ;
                inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_string ("internal error, cannot solve page bit addressing"), fixItArray15  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 209)) ;
                var_bitIndex_7678.drop () ; // Release error dropped variable
              }
            }
            const GGS_baseline_5F_intermediate_5F_JUMP temp_16 = this ;
            GGS_baseline_5F_bit_5F_oriented_5F_op temp_17 ;
            const GalgasBool test_18 = GGS_bool (ComparisonKind::notEqual, var_targetPageFlags_7529.operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 213)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_18) {
              temp_17 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BSF (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 213)) ;
            }else if (GalgasBool::boolFalse == test_18) {
              temp_17 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BCF (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 213)) ;
            }
            ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_16.readProperty_mInstructionLocation (), temp_17, constinArgument_inSTATUSregister, var_bitIndex_7678, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 211)) ;
          }
        }
        var_pageChangeFlags_7463 = var_pageChangeFlags_7463.divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 218)) ;
        var_targetPageFlags_7529 = var_targetPageFlags_7529.divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 219)) ;
        var_idx_7575 = var_idx_7575.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 220)) ;
      }
    }
  }
  const GGS_baseline_5F_intermediate_5F_JUMP temp_19 = this ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_20 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_GOTO::init_21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 222)) ;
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
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_CALL::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 234)) ;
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
  GGS_u_33__32_ var_pageChangeFlags_9968 = temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 247)) ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_2 = this ;
  GGS_u_33__32_ var_targetPageFlags_10034 = temp_2.readProperty_mTargetPage () ;
  GGS_u_33__32_ var_idx_10080 = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS__5B_baseline_5F_assembly_5F_instruction_5D_ var_pageRestoreInstructions_10094 = GGS__5B_baseline_5F_assembly_5F_instruction_5D_::init (inCompiler COMMA_HERE) ;
  if (GGS_u_33__32_ (uint32_t (8U)).isValid ()) {
    uint32_t variant_10157 = GGS_u_33__32_ (uint32_t (8U)).u32 () ;
    bool loop_10157 = true ;
    while (loop_10157) {
      loop_10157 = GGS_bool (ComparisonKind::notEqual, var_pageChangeFlags_9968.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).isValid () ;
      if (loop_10157) {
        loop_10157 = GGS_bool (ComparisonKind::notEqual, var_pageChangeFlags_9968.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolValue () ;
      }
      if (loop_10157 && (0 == variant_10157)) {
        loop_10157 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 251)) ;
      }
      if (loop_10157) {
        variant_10157 -= 1 ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_bool (ComparisonKind::notEqual, var_pageChangeFlags_9968.operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 252)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GGS_u_33__32_ var_bitIndex_10250 ;
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_string ("PA") COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 254)).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                GGS_u_33__32_ var_sliceIndex_10443 ;
                GGS_u_33__32_ var_sliceSize_10475 ;
                const GGS_baseline_5F_intermediate_5F_JSR temp_5 = this ;
                constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("PA"), temp_5.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_10443, var_sliceSize_10475, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 255)) ;
                GalgasBool test_6 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_6) {
                  test_6 = GGS_bool (ComparisonKind::greaterOrEqual, var_idx_10080.objectCompare (var_sliceSize_10475)).boolEnum () ;
                  if (GalgasBool::boolTrue == test_6) {
                    const GGS_baseline_5F_intermediate_5F_JSR temp_7 = this ;
                    GenericArray <FixItDescription> fixItArray8 ;
                    inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_string ("internal error, idx (").add_operation (var_idx_10080.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)).add_operation (GGS_string (") >= sliceSize ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)).add_operation (var_sliceSize_10475.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)), fixItArray8  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 261)) ;
                  }
                }
                var_bitIndex_10250 = var_sliceIndex_10443.add_operation (var_idx_10080, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 263)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_9 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_9) {
                test_9 = constinArgument_inStatusRegisterBitSliceTable.getter_contains (GGS_string ("PA").add_operation (var_idx_10080.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 264)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 264)).boolEnum () ;
                if (GalgasBool::boolTrue == test_9) {
                  GGS_u_33__32_ var_sliceIndex_10886 ;
                  GGS_u_33__32_ var_sliceSize_10918 ;
                  const GGS_baseline_5F_intermediate_5F_JSR temp_10 = this ;
                  constinArgument_inStatusRegisterBitSliceTable.method_searchKey (GGS_lstring::init_21__21_ (GGS_string ("PA").add_operation (var_idx_10080.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 266)), temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), var_sliceIndex_10886, var_sliceSize_10918, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 265)) ;
                  GalgasBool test_11 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_11) {
                    test_11 = GGS_bool (ComparisonKind::notEqual, var_sliceSize_10918.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_11) {
                      const GGS_baseline_5F_intermediate_5F_JSR temp_12 = this ;
                      GenericArray <FixItDescription> fixItArray13 ;
                      inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_string ("internal error: sliceSize (").add_operation (var_sliceSize_10918.getter_string (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 271)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 271)).add_operation (GGS_string (") != 1"), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 271)), fixItArray13  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 271)) ;
                    }
                  }
                  var_bitIndex_10250 = var_sliceIndex_10886 ;
                }
              }
              if (GalgasBool::boolFalse == test_9) {
                const GGS_baseline_5F_intermediate_5F_JSR temp_14 = this ;
                GenericArray <FixItDescription> fixItArray15 ;
                inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_string ("internal error, cannot solve page bit addressing"), fixItArray15  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 275)) ;
                var_bitIndex_10250.drop () ; // Release error dropped variable
              }
            }
            const GGS_baseline_5F_intermediate_5F_JSR temp_16 = this ;
            GGS_baseline_5F_bit_5F_oriented_5F_op temp_17 ;
            const GalgasBool test_18 = GGS_bool (ComparisonKind::notEqual, var_targetPageFlags_10034.operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 279)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_18) {
              temp_17 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BSF (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 279)) ;
            }else if (GalgasBool::boolFalse == test_18) {
              temp_17 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BCF (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 279)) ;
            }
            ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_16.readProperty_mInstructionLocation (), temp_17, constinArgument_inSTATUSregister, var_bitIndex_10250, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 277)) ;
            const GGS_baseline_5F_intermediate_5F_JSR temp_19 = this ;
            GGS_baseline_5F_bit_5F_oriented_5F_op temp_20 ;
            const GalgasBool test_21 = GGS_bool (ComparisonKind::equal, var_targetPageFlags_10034.operator_and (GGS_u_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 285)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_21) {
              temp_20 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BSF (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 285)) ;
            }else if (GalgasBool::boolFalse == test_21) {
              temp_20 = GGS_baseline_5F_bit_5F_oriented_5F_op::class_func_BCF (SOURCE_FILE ("baseline_build_assembly_code.galgas4", 285)) ;
            }
            var_pageRestoreInstructions_10094.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_instruction_5F_FB::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20, constinArgument_inSTATUSregister, var_bitIndex_10250, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 283)) ;
          }
        }
        var_pageChangeFlags_9968 = var_pageChangeFlags_9968.divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 290)) ;
        var_targetPageFlags_10034 = var_targetPageFlags_10034.divide_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 291)) ;
        var_idx_10080 = var_idx_10080.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 292)) ;
      }
    }
  }
  const GGS_baseline_5F_intermediate_5F_JSR temp_22 = this ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_23 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_CALL::init_21__21_ (temp_22.readProperty_mInstructionLocation (), temp_23.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 294)) ;
  UpEnumerator__5B_baseline_5F_assembly_5F_instruction_5D_ enumerator_12023 (var_pageRestoreInstructions_10094) ;
  while (enumerator_12023.hasCurrentObject ()) {
    ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (enumerator_12023.current (HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 299)) ;
    enumerator_12023.gotoNextObject () ;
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
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_incDecRegisterInCondition::init_21__21__21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mRegisterDescription (), temp_2.readProperty_mIncrement (), temp_3.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 309)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_5 = this ;
    test_4 = temp_5.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
      ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_SKIP::init_21_ (temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 317)) ;
    }
  }
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_9 = this ;
  ioArgument_ioAssemblyInstructionList.plusPlusAssignOperation (GGS_baseline_5F_assembly_5F_GOTO::init_21__21_ (temp_7.readProperty_mInstructionLocation (), GGS_lstring::init_21__21_ (temp_8.readProperty_mTargetLabel (), temp_9.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 320)) ;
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
  UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_13667 (constinArgument_inGeneratedInstructionList) ;
  while (enumerator_13667.hasCurrentObject ()) {
    callExtensionMethod_generateAssemblyCode ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_13667.current (HERE).ptr (), constinArgument_inSTATUSregister, constinArgument_inStatusRegisterBitSliceTable, ioArgument_ioAssemblyInstructionList, inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 339)) ;
    enumerator_13667.gotoNextObject () ;
  }
  UpEnumerator_actualConfigurationMap enumerator_13873 (constinArgument_inActualConfigurationMap) ;
  while (enumerator_13873.hasCurrentObject ()) {
    {
    routine_setEmitAddress_3F_ (enumerator_13873.current (HERE).readProperty_mRegisterAddress ().add_operation (enumerator_13873.current (HERE).readProperty_mRegisterAddress (), inCompiler COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 343)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 343)) ;
    }
    {
    routine_emitCode_3F_ (enumerator_13873.current (HERE).readProperty_mRegisterValue (), inCompiler  COMMA_SOURCE_FILE ("baseline_build_assembly_code.galgas4", 344)) ;
    }
    enumerator_13873.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ORG.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ORG::method_print (GGS_string & ioArgument_ioListFileContents,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ORG ").add_operation (temp_0.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 4)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 4)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 4)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_BEGINOFROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string (";  BEGIN OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 10)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 10)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_ENDOFROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string (";  END OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)).add_operation (GGS_string (" IN PAGE "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)).add_operation (temp_1.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_LABEL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_LABEL::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_0.readProperty_mLabel ().readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 22)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FD.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FD::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 28)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 30)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string (", 1"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 32)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_F.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_F::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 39)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FB.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FB::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_1 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 45)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_BitTestSkip.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_BitTestSkip::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  BTFSS "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 52)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  BTFSC "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 54)) ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 56)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_GOTO.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_GOTO::method_print (GGS_string & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_GOTO temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  GOTO ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 62)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_SKIP.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_SKIP::method_print (GGS_string & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  GOTO * + 2"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_CALL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_CALL::method_print (GGS_string & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_CALL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  CALL ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_literalOperation.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_literalOperation::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 81)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_incDecRegisterInCondition.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_incDecRegisterInCondition::method_print (GGS_string & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  INCFSZ "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 88)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  DECFSZ "), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 90)) ;
  }
  const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 92)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 94)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string (", 1"), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_WO_OPERAND.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_WO_5F_OPERAND::method_print (GGS_string & ioArgument_ioListFileContents,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_WO_5F_OPERAND temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 103)), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 103)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 103)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_TRIS.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_TRIS::method_print (GGS_string & ioArgument_ioListFileContents,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_TRIS temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  TRIS ").add_operation (temp_0.readProperty_mOperand ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 109)), inCompiler  COMMA_SOURCE_FILE ("baseline_print_assembly_instructions.galgas4", 109)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_BitTest.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_BitTest::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 5)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_SEMI_COLON.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_IF_5F_SEMI_5F_COLON temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 12)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_IncDec.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_IncDec::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_baseline_5F_instruction *) temp_0.readProperty_mInstruction ().ptr (), ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 19)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JUMP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JUMP::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_JUMP temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 26)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_GOTO.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_GOTO::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_GOTO temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 33)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_CALL.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_CALL::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_CALL temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 40)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FOREVER.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FOREVER::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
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

void cPtr_baseline_5F_instruction_5F_STATIC_5F_REPEAT::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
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

void cPtr_baseline_5F_instruction_5F_MNOP::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_TRIS.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_TRIS::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_WO_OPERAND.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_WO_5F_OPERAND::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_F.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_F::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FB.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FB::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_do_while.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_do_5F_while::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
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

void cPtr_baseline_5F_instruction_5F_structured_5F_if::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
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

void cPtr_baseline_5F_instruction_5F_FD::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JSR::method_addUsedRoutines (GGS_stringset & ioArgument_ioUsedRoutines,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_instruction_5F_JSR temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 115)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_literalOperation.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_literalOperation::method_addUsedRoutines (GGS_stringset & /* ioArgument__5F_ioUsedRoutines */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Routine addBaselineUsedRoutinesFromInstructionList?&
//--------------------------------------------------------------------------------------------------

void routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (const GGS__5B_baseline_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                 GGS_stringset & ioArgument_ioUsedRoutines,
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

GGS_stringset function_baseline_5F_computeUsedRoutines (const GGS__5B_baseline_5F_routineDefinition_5D_ & constinArgument_inRoutineDefinitionList,
                                                        Compiler * inCompiler
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_stringset result ; // Returned variable
  result = GGS_stringset::class_func_setWithString (GGS_string ("main")  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 138)) ;
  GGS_stringset var_s_4757 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  if (constinArgument_inRoutineDefinitionList.getter_count (SOURCE_FILE ("baseline_used_routines.galgas4", 141)).isValid ()) {
    uint32_t variant_4777 = constinArgument_inRoutineDefinitionList.getter_count (SOURCE_FILE ("baseline_used_routines.galgas4", 141)).u32 () ;
    bool loop_4777 = true ;
    while (loop_4777) {
      loop_4777 = GGS_bool (ComparisonKind::notEqual, var_s_4757.objectCompare (result)).isValid () ;
      if (loop_4777) {
        loop_4777 = GGS_bool (ComparisonKind::notEqual, var_s_4757.objectCompare (result)).boolValue () ;
      }
      if (loop_4777 && (0 == variant_4777)) {
        loop_4777 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("baseline_used_routines.galgas4", 141)) ;
      }
      if (loop_4777) {
        variant_4777 -= 1 ;
        var_s_4757 = result ;
        UpEnumerator__5B_baseline_5F_routineDefinition_5D_ enumerator_4866 (constinArgument_inRoutineDefinitionList) ;
        while (enumerator_4866.hasCurrentObject ()) {
          GalgasBool test_0 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_0) {
            test_0 = result.getter_contains (enumerator_4866.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 145)).boolEnum () ;
            if (GalgasBool::boolTrue == test_0) {
              {
              routine_addBaselineUsedRoutinesFromInstructionList_3F__26_ (enumerator_4866.current (HERE).readProperty_mInstructionList (), result, inCompiler  COMMA_SOURCE_FILE ("baseline_used_routines.galgas4", 146)) ;
              }
            }
          }
          enumerator_4866.gotoNextObject () ;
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

void cPtr_ipic_31__38_AbstractConditionTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & ioArgument_ioBlockToExploreSet,
                                                                                                       GGS_stringset & ioArgument_ioExploredBlockSet,
                                                                                                       GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_trueStackNeeds_1232 ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_exploreAccessibleBlocksForStackComputations ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), ioArgument_ioBlockToExploreSet, ioArgument_ioExploredBlockSet, var_trueStackNeeds_1232, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 30)) ;
  GGS_u_33__32_ var_falseStackNeeds_1410 ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_exploreAccessibleBlocksForStackComputations ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), ioArgument_ioBlockToExploreSet, ioArgument_ioExploredBlockSet, var_falseStackNeeds_1410, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 35)) ;
  GGS_u_33__32_ temp_2 ;
  const GalgasBool test_3 = GGS_bool (ComparisonKind::greaterThan, var_trueStackNeeds_1232.objectCompare (var_falseStackNeeds_1410)).boolEnum () ;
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

void cPtr_ipic_31__38_ComputedBraTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & ioArgument_ioBlockToExploreSet,
                                                                                                 GGS_stringset & ioArgument_ioExploredBlockSet,
                                                                                                 GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                                 Compiler * /* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_1818 (temp_0.readProperty_mTargetLabels ()) ;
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
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & ioArgument_ioBlockToExploreSet,
                                                                                                  GGS_stringset & ioArgument_ioExploredBlockSet,
                                                                                                  GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                                  Compiler * /* inCompiler */
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_2261 (temp_0.readProperty_mTargetLabels ()) ;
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
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & ioArgument_ioBlockToExploreSet,
                                                                                          GGS_stringset & ioArgument_ioExploredBlockSet,
                                                                                          GGS_u_33__32_ & outArgument_outStackNeeds,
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
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & ioArgument_ioBlockToExploreSet,
                                                                                                     GGS_stringset & ioArgument_ioExploredBlockSet,
                                                                                                     GGS_u_33__32_ & outArgument_outStackNeeds,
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
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                                   GGS_stringset & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                                   GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                                   Compiler * /* inCompiler */
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (1U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                            GGS_stringset & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                            GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                           GGS_stringset & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                           GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.exploreAccessibleBlocksForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_exploreAccessibleBlocksForStackComputations (GGS_stringset & /* ioArgument__5F_ioBlockToExploreSet */,
                                                                                            GGS_stringset & /* ioArgument__5F_ioExploredBlockSet */,
                                                                                            GGS_u_33__32_ & outArgument_outStackNeeds,
                                                                                            Compiler * /* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outStackNeeds = GGS_u_33__32_ (uint32_t (0U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.buildCalledRoutineSetForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_buildCalledRoutineSetForStackComputations (GGS_stringset & ioArgument_ioRoutineCalledSet,
                                                                                                 Compiler * /* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioRoutineCalledSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 157)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.buildCalledRoutineSetForStackComputations
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_buildCalledRoutineSetForStackComputations (GGS_stringset & ioArgument_ioRoutineCalledSet,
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

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_buildCalledRoutineSetForStackComputations (GGS_stringset & ioArgument_ioRoutineCalledSet,
                                                                                                              Compiler * inCompiler
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_buildCalledRoutineSetForStackComputations ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), ioArgument_ioRoutineCalledSet, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 173)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine ipic18StackComputations&?
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_StackComputations_26__3F_ (GGS_string & ioArgument_ioListFileContents,
                                                    const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 186)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 186)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 186)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("STACK COMPUTATIONS").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 187)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 188)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 188)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 188)) ;
  GGS_stringset var_startLabelsToExplore_6359 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  GGS_blockMapForStackComputation var_blockMapForStackComputation_6401 = GGS_blockMapForStackComputation::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_6474 (constinArgument_inBlockList) ;
  while (enumerator_6474.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::notEqual, enumerator_6474.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_stack_computations.galgas4", 193)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_startLabelsToExplore_6359.plusPlusAssignOperation (enumerator_6474.current (HERE).readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 194)) ;
      }
    }
    {
    var_blockMapForStackComputation_6401.setter_insertKey (enumerator_6474.current (HERE).readProperty_mLabel (), enumerator_6474.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 196)) ;
    }
    enumerator_6474.gotoNextObject () ;
  }
  GGS_routineCallMap var_routineCallMap_6732 = GGS_routineCallMap::init (inCompiler COMMA_HERE) ;
  if (constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 200)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 200)).isValid ()) {
    uint32_t variant_6755 = constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 200)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 200)).u32 () ;
    bool loop_6755 = true ;
    while (loop_6755) {
      loop_6755 = GGS_bool (ComparisonKind::greaterThan, var_startLabelsToExplore_6359.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 201)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).isValid () ;
      if (loop_6755) {
        loop_6755 = GGS_bool (ComparisonKind::greaterThan, var_startLabelsToExplore_6359.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 201)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolValue () ;
      }
      if (loop_6755 && (0 == variant_6755)) {
        loop_6755 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_stack_computations.galgas4", 200)) ;
      }
      if (loop_6755) {
        variant_6755 -= 1 ;
        GGS_string var_startLabel_6836 = var_startLabelsToExplore_6359.getter_any (inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 203)) ;
        {
        var_startLabelsToExplore_6359.setter_removeKey (var_startLabel_6836 COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 204)) ;
        }
        GGS_stringset var_blockToExploreSet_6966 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        var_blockToExploreSet_6966.plusPlusAssignOperation (var_startLabel_6836  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 207)) ;
        GGS_stringset var_exploredBlockSet_7055 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_stringset var_calledRoutineSet_7097 = GGS_stringset::init (inCompiler COMMA_HERE) ;
        GGS_u_33__32_ var_terminatorStackNeeds_7133 = GGS_u_33__32_ (uint32_t (0U)) ;
        if (constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 211)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 211)).isValid ()) {
          uint32_t variant_7162 = constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 211)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 211)).u32 () ;
          bool loop_7162 = true ;
          while (loop_7162) {
            loop_7162 = GGS_bool (ComparisonKind::greaterThan, var_blockToExploreSet_6966.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 212)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).isValid () ;
            if (loop_7162) {
              loop_7162 = GGS_bool (ComparisonKind::greaterThan, var_blockToExploreSet_6966.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 212)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolValue () ;
            }
            if (loop_7162 && (0 == variant_7162)) {
              loop_7162 = false ;
              inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_stack_computations.galgas4", 211)) ;
            }
            if (loop_7162) {
              variant_7162 -= 1 ;
              GGS_string var_b_7254 = var_blockToExploreSet_6966.getter_any (inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 214)) ;
              {
              var_blockToExploreSet_6966.setter_removeKey (var_b_7254 COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 215)) ;
              }
              var_exploredBlockSet_7055.plusPlusAssignOperation (var_b_7254  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 216)) ;
              GGS_ipic_31__38_Block var_aBlock_7423 ;
              var_blockMapForStackComputation_6401.method_searchKey (var_b_7254.getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 217)), var_aBlock_7423, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 217)) ;
              GGS_u_33__32_ var_tsn_7571 ;
              callExtensionMethod_exploreAccessibleBlocksForStackComputations ((cPtr_ipic_31__38_AbstractBlockTerminator *) var_aBlock_7423.readProperty_mTerminator ().ptr (), var_blockToExploreSet_6966, var_exploredBlockSet_7055, var_tsn_7571, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 218)) ;
              GalgasBool test_1 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_1) {
                test_1 = GGS_bool (ComparisonKind::greaterThan, var_tsn_7571.objectCompare (var_terminatorStackNeeds_7133)).boolEnum () ;
                if (GalgasBool::boolTrue == test_1) {
                  var_terminatorStackNeeds_7133 = var_tsn_7571 ;
                }
              }
              UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_7695 (var_aBlock_7423.readProperty_mInstructionList ()) ;
              while (enumerator_7695.hasCurrentObject ()) {
                callExtensionMethod_buildCalledRoutineSetForStackComputations ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_7695.current (HERE).readProperty_mInstruction ().ptr (), var_calledRoutineSet_7097, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 227)) ;
                enumerator_7695.gotoNextObject () ;
              }
            }
          }
        }
        {
        var_routineCallMap_6732.setter_insertKey (var_startLabel_6836.getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 230)), var_calledRoutineSet_7097, var_terminatorStackNeeds_7133, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 230)) ;
        }
        UpEnumerator_stringset enumerator_7930 (var_calledRoutineSet_7097) ;
        while (enumerator_7930.hasCurrentObject ()) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = var_routineCallMap_6732.getter_contains (enumerator_7930.current (HERE) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 232)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 232)).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              var_startLabelsToExplore_6359.plusPlusAssignOperation (enumerator_7930.current (HERE)  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 233)) ;
            }
          }
          enumerator_7930.gotoNextObject () ;
        }
      }
    }
  }
  GGS_routineStackRequirementMap var_routineStackRequirementMap_8167 = GGS_routineStackRequirementMap::init (inCompiler COMMA_HERE) ;
  GGS_bool var_progress_8206 = GGS_bool (true) ;
  if (var_routineCallMap_6732.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 241)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 241)).isValid ()) {
    uint32_t variant_8224 = var_routineCallMap_6732.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 241)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 241)).u32 () ;
    bool loop_8224 = true ;
    while (loop_8224) {
      loop_8224 = var_progress_8206.isValid () ;
      if (loop_8224) {
        loop_8224 = var_progress_8206.boolValue () ;
      }
      if (loop_8224 && (0 == variant_8224)) {
        loop_8224 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_stack_computations.galgas4", 241)) ;
      }
      if (loop_8224) {
        variant_8224 -= 1 ;
        var_progress_8206 = GGS_bool (false) ;
        GGS_routineCallMap var_tempRoutineCallMap_8323 = var_routineCallMap_6732 ;
        var_routineCallMap_6732 = GGS_routineCallMap::init (inCompiler COMMA_HERE) ;
        UpEnumerator_routineCallMap enumerator_8397 (var_tempRoutineCallMap_8323) ;
        while (enumerator_8397.hasCurrentObject ()) {
          GGS_u_33__32_ var_levels_8434 = enumerator_8397.current (HERE).readProperty_mTerminatorStackNeeds () ;
          GGS_bool var_solved_8483 = GGS_bool (true) ;
          UpEnumerator_stringset enumerator_8516 (enumerator_8397.current (HERE).readProperty_mCalledRoutineSet ()) ;
          bool bool_3 = var_solved_8483.isValidAndTrue () ;
          if (enumerator_8516.hasCurrentObject () && bool_3) {
            while (enumerator_8516.hasCurrentObject () && bool_3) {
              var_solved_8483 = var_routineStackRequirementMap_8167.getter_contains (enumerator_8516.current (HERE) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 251)) ;
              GalgasBool test_4 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_4) {
                test_4 = var_solved_8483.boolEnum () ;
                if (GalgasBool::boolTrue == test_4) {
                  GGS_u_33__32_ var_rLevel_8703 ;
                  var_routineStackRequirementMap_8167.method_searchKey (enumerator_8516.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 253)), var_rLevel_8703, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 253)) ;
                  GalgasBool test_5 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_5) {
                    test_5 = GGS_bool (ComparisonKind::lowerOrEqual, var_levels_8434.objectCompare (var_rLevel_8703)).boolEnum () ;
                    if (GalgasBool::boolTrue == test_5) {
                      var_levels_8434 = var_rLevel_8703.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 255)) ;
                    }
                  }
                }
              }
              enumerator_8516.gotoNextObject () ;
              if (enumerator_8516.hasCurrentObject ()) {
                bool_3 = var_solved_8483.isValidAndTrue () ;
              }
            }
          }
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = var_solved_8483.boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              {
              var_routineStackRequirementMap_8167.setter_insertKey (enumerator_8397.current (HERE).readProperty_lkey (), var_levels_8434, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 260)) ;
              }
              var_progress_8206 = GGS_bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_6) {
            {
            var_routineCallMap_6732.setter_insertKey (enumerator_8397.current (HERE).readProperty_lkey (), enumerator_8397.current (HERE).readProperty_mCalledRoutineSet (), enumerator_8397.current (HERE).readProperty_mTerminatorStackNeeds (), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 263)) ;
            }
          }
          enumerator_8397.gotoNextObject () ;
        }
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Levels Routine\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 267)) ;
  UpEnumerator_routineStackRequirementMap enumerator_9102 (var_routineStackRequirementMap_8167) ;
  while (enumerator_9102.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_9102.current (HERE).readProperty_mLevels ().getter_string (SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)).getter_leftPadding (GGS_u_33__32_ (uint32_t (6U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)).add_operation (enumerator_9102.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 269)) ;
    enumerator_9102.gotoNextObject () ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 271)) ;
  GGS_bool var_noRecursiveRoutine_9290 = GGS_bool (ComparisonKind::equal, var_routineCallMap_6732.getter_count (SOURCE_FILE ("ipic18_stack_computations.galgas4", 273)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = var_noRecursiveRoutine_9290.operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 274)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = GGS_buildOptionValue::class_func_doNotWarnRecursive (SOURCE_FILE ("ipic18_stack_computations.galgas4", 275)).operator_not (SOURCE_FILE ("ipic18_stack_computations.galgas4", 275)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticWarning (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 276)), GGS_string ("There are recursive routines"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 276)) ;
        }
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("The following routines are recursive:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 278)) ;
      UpEnumerator_routineCallMap enumerator_9587 (var_routineCallMap_6732) ;
      while (enumerator_9587.hasCurrentObject ()) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  - ").add_operation (enumerator_9587.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 280)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 280)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 280)) ;
        enumerator_9587.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 282)) ;
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = var_noRecursiveRoutine_9290.boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      GGS_u_33__32_ var_mainLevels_9841 ;
      var_routineStackRequirementMap_8167.method_searchKey (GGS_string (".START").getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 286)), var_mainLevels_9841, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 286)) ;
      GGS_u_33__32_ var_totalLevels_9866 = var_mainLevels_9841 ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = var_routineStackRequirementMap_8167.getter_contains (GGS_string (".HIGH_INTERRUPT") COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 288)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GGS_u_33__32_ var_highIntLevels_10040 ;
          var_routineStackRequirementMap_8167.method_searchKey (GGS_string (".HIGH_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 289)), var_highIntLevels_10040, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 289)) ;
          var_totalLevels_9866 = var_totalLevels_9866.add_operation (var_highIntLevels_10040, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 290)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 290)) ;
        }
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = var_routineStackRequirementMap_8167.getter_contains (GGS_string (".LOW_INTERRUPT") COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 292)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          GGS_u_33__32_ var_lowIntLevels_10262 ;
          var_routineStackRequirementMap_8167.method_searchKey (GGS_string (".LOW_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 293)), var_lowIntLevels_10262, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 293)) ;
          var_totalLevels_9866 = var_totalLevels_9866.add_operation (var_lowIntLevels_10262, inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 294)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 294)) ;
        }
      }
      {
      routine_print_3F_ (GGS_string ("Max stack depth: ").add_operation (var_totalLevels_9866.getter_string (SOURCE_FILE ("ipic18_stack_computations.galgas4", 296)), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 296)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 296)), inCompiler  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 296)) ;
      }
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_bool (ComparisonKind::greaterThan, var_totalLevels_9866.objectCompare (GGS_u_33__32_ (uint32_t (31U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_stack_computations.galgas4", 298)), GGS_string ("Max stack depth is greater than 31"), fixItArray14  COMMA_SOURCE_FILE ("ipic18_stack_computations.galgas4", 298)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                         const GGS_string /* constinArgument__5F_inNextLabel */,
                                                                         GGS_u_33__32_ & outArgument_outMin,
                                                                         GGS_u_33__32_ & outArgument_outMax,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                        const GGS_string /* constinArgument__5F_inNextLabel */,
                                                                        GGS_u_33__32_ & outArgument_outMin,
                                                                        GGS_u_33__32_ & outArgument_outMax,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                         const GGS_string /* constinArgument__5F_inNextLabel */,
                                                                         GGS_u_33__32_ & outArgument_outMin,
                                                                         GGS_u_33__32_ & outArgument_outMax,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                       const GGS_string constinArgument_inNextLabel,
                                                                       GGS_u_33__32_ & outArgument_outMin,
                                                                       GGS_u_33__32_ & outArgument_outMax,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 53)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_u_33__32_ var_min_1634 ;
      GGS_u_33__32_ var_max_1649 ;
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_2.readProperty_mLabel (), var_min_1634, var_max_1649, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 54)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
        test_3 = GGS_bool (ComparisonKind::equal, temp_4.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outMin = var_min_1634 ;
          outArgument_outMax = var_max_1649 ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)).add_operation (var_min_1634, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 59)) ;
        outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)).add_operation (var_max_1649, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 60)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 63)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                              const GGS_string constinArgument_inNextLabel,
                                                                              GGS_u_33__32_ & outArgument_outMin,
                                                                              GGS_u_33__32_ & outArgument_outMax,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_trueMin_2262 ;
  GGS_u_33__32_ var_trueMax_2276 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_2262, var_trueMax_2276, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 76)) ;
  GGS_u_33__32_ var_falseMin_2376 ;
  GGS_u_33__32_ var_falseMax_2391 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, GGS_string::makeEmptyString (), var_falseMin_2376, var_falseMax_2391, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 77)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_bool test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_trueMin_2262.objectCompare (var_trueMax_2276)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_falseMin_2376.objectCompare (var_falseMax_2391)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_TestRegisterTerminator temp_5 = this ;
        test_4 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 79)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_u_33__32_ var_trueBranchMinDuration_2604 = var_trueMin_2262.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 80)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_2650 = var_trueMax_2276.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 81)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_2696 = var_falseMin_2376.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 82)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_2744 = var_falseMax_2391.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 83)) ;
          GGS_u_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_2696.objectCompare (var_trueBranchMinDuration_2604)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_falseBranchMinDuration_2696 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_trueBranchMinDuration_2604 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_u_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_2744.objectCompare (var_trueBranchMaxDuration_2650)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_falseBranchMaxDuration_2744 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_trueBranchMaxDuration_2650 ;
          }
          outArgument_outMax = temp_8 ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GGS_u_33__32_ var_trueBranchMinDuration_3049 = var_trueMin_2262.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 87)) ;
        GGS_u_33__32_ var_trueBranchMaxDuration_3095 = var_trueMax_2276.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 88)) ;
        GGS_u_33__32_ var_falseBranchMinDuration_3141 = var_falseMin_2376.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 89)) ;
        GGS_u_33__32_ var_falseBranchMaxDuration_3189 = var_falseMax_2391.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 90)) ;
        GGS_u_33__32_ temp_10 ;
        const GalgasBool test_11 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_3141.objectCompare (var_trueBranchMinDuration_3049)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          temp_10 = var_falseBranchMinDuration_3141 ;
        }else if (GalgasBool::boolFalse == test_11) {
          temp_10 = var_trueBranchMinDuration_3049 ;
        }
        outArgument_outMin = temp_10 ;
        GGS_u_33__32_ temp_12 ;
        const GalgasBool test_13 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_3189.objectCompare (var_trueBranchMaxDuration_3095)).boolEnum () ;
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
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 95)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                    const GGS_string constinArgument_inNextLabel,
                                                                                    GGS_u_33__32_ & outArgument_outMin,
                                                                                    GGS_u_33__32_ & outArgument_outMax,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_trueMin_3953 ;
  GGS_u_33__32_ var_trueMax_3967 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_3953, var_trueMax_3967, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 108)) ;
  GGS_u_33__32_ var_falseMin_4076 ;
  GGS_u_33__32_ var_falseMax_4091 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_falseMin_4076, var_falseMax_4091, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 109)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_bool test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_trueMin_3953.objectCompare (var_trueMax_3967)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_falseMin_4076.objectCompare (var_falseMax_4091)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_RegisterComparisonTerminator temp_5 = this ;
        test_4 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 111)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_u_33__32_ var_trueBranchMinDuration_4304 = var_trueMin_3953.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 112)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_4350 = var_trueMax_3967.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 113)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_4396 = var_falseMin_4076.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 114)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_4444 = var_falseMax_4091.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 115)) ;
          GGS_u_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_4396.objectCompare (var_trueBranchMinDuration_4304)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_falseBranchMinDuration_4396 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_trueBranchMinDuration_4304 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_u_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_4444.objectCompare (var_trueBranchMaxDuration_4350)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_falseBranchMaxDuration_4444 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_trueBranchMaxDuration_4350 ;
          }
          outArgument_outMax = temp_8 ;
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        GGS_u_33__32_ var_trueBranchMinDuration_4749 = var_trueMin_3953.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 119)) ;
        GGS_u_33__32_ var_trueBranchMaxDuration_4795 = var_trueMax_3967.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 120)) ;
        GGS_u_33__32_ var_falseBranchMinDuration_4841 = var_falseMin_4076.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 121)) ;
        GGS_u_33__32_ var_falseBranchMaxDuration_4889 = var_falseMax_4091.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 122)) ;
        GGS_u_33__32_ temp_10 ;
        const GalgasBool test_11 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_4841.objectCompare (var_trueBranchMinDuration_4749)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          temp_10 = var_falseBranchMinDuration_4841 ;
        }else if (GalgasBool::boolFalse == test_11) {
          temp_10 = var_trueBranchMinDuration_4749 ;
        }
        outArgument_outMin = temp_10 ;
        GGS_u_33__32_ temp_12 ;
        const GalgasBool test_13 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_4889.objectCompare (var_trueBranchMaxDuration_4795)).boolEnum () ;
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
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 127)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                         const GGS_string constinArgument_inNextLabel,
                                                                         GGS_u_33__32_ & outArgument_outMin,
                                                                         GGS_u_33__32_ & outArgument_outMax,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_trueMin_5642 ;
  GGS_u_33__32_ var_trueMax_5656 ;
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_5642, var_trueMax_5656, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 140)) ;
  GGS_u_33__32_ var_falseMin_5765 ;
  GGS_u_33__32_ var_falseMax_5780 ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_falseMin_5765, var_falseMax_5780, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 141)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_bool test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_trueMin_5642.objectCompare (var_trueMax_5656)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_falseMin_5765.objectCompare (var_falseMax_5780)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_BitTestTerminator temp_5 = this ;
        test_4 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 143)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_u_33__32_ var_trueBranchMinDuration_5993 = var_trueMin_5642.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 144)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_6039 = var_trueMax_5656.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 145)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_6085 = var_falseMin_5765.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 146)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_6133 = var_falseMax_5780.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 147)) ;
          GGS_u_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_6085.objectCompare (var_trueBranchMinDuration_5993)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_falseBranchMinDuration_6085 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_trueBranchMinDuration_5993 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_u_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_6133.objectCompare (var_trueBranchMaxDuration_6039)).boolEnum () ;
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
          test_10 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_11.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 150)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GGS_u_33__32_ var_falseBranchMinDuration_6560 = var_falseMin_5765.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 151)) ;
            GGS_u_33__32_ var_falseBranchMaxDuration_6608 = var_falseMax_5780.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 152)) ;
            GGS_u_33__32_ var_trueBranchMinDuration_6656 = var_trueMin_5642.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 153)) ;
            GGS_u_33__32_ var_trueBranchMaxDuration_6702 = var_trueMax_5656.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 154)) ;
            GGS_u_33__32_ temp_12 ;
            const GalgasBool test_13 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_6560.objectCompare (var_trueBranchMinDuration_6656)).boolEnum () ;
            if (GalgasBool::boolTrue == test_13) {
              temp_12 = var_falseBranchMinDuration_6560 ;
            }else if (GalgasBool::boolFalse == test_13) {
              temp_12 = var_trueBranchMinDuration_6656 ;
            }
            outArgument_outMin = temp_12 ;
            GGS_u_33__32_ temp_14 ;
            const GalgasBool test_15 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_6608.objectCompare (var_trueBranchMaxDuration_6702)).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              temp_14 = var_falseBranchMaxDuration_6608 ;
            }else if (GalgasBool::boolFalse == test_15) {
              temp_14 = var_trueBranchMaxDuration_6702 ;
            }
            outArgument_outMax = temp_14 ;
          }
        }
        if (GalgasBool::boolFalse == test_10) {
          GGS_u_33__32_ var_trueBranchMinDuration_7005 = var_trueMin_5642.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 158)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_7051 = var_trueMax_5656.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 159)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_7097 = var_falseMin_5765.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 160)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_7145 = var_falseMax_5780.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 161)) ;
          GGS_u_33__32_ temp_16 ;
          const GalgasBool test_17 = GGS_bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_7005.objectCompare (var_falseBranchMinDuration_7097)).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_trueBranchMinDuration_7005 ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = var_falseBranchMinDuration_7097 ;
          }
          outArgument_outMin = temp_16 ;
          GGS_u_33__32_ temp_18 ;
          const GalgasBool test_19 = GGS_bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_7051.objectCompare (var_falseBranchMaxDuration_7145)).boolEnum () ;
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
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 166)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                  const GGS_string constinArgument_inNextLabel,
                                                                                  GGS_u_33__32_ & outArgument_outMin,
                                                                                  GGS_u_33__32_ & outArgument_outMax,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    GGS_bool test_2 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 179)) ;
    if (GalgasBool::boolTrue == test_2.boolEnum ()) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      test_2 = constinArgument_inExploredBlockMap.getter_contains (temp_3.readProperty_mTargetLabelWhenFalse ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 179)) ;
    }
    test_0 = test_2.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_u_33__32_ var_trueMin_8014 ;
      GGS_u_33__32_ var_trueMax_8028 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_4.readProperty_mTargetLabelWhenTrue (), var_trueMin_8014, var_trueMax_8028, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 180)) ;
      GGS_u_33__32_ var_falseMin_8104 ;
      GGS_u_33__32_ var_falseMax_8119 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_5.readProperty_mTargetLabelWhenFalse (), var_falseMin_8104, var_falseMax_8119, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 181)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
        test_6 = GGS_bool (ComparisonKind::equal, temp_7.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GGS_u_33__32_ var_trueBranchMinDuration_8230 = var_trueMin_8014.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 183)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_8276 = var_trueMax_8028.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 184)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_8322 = var_falseMin_8104.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 185)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_8370 = var_falseMax_8119.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 186)) ;
          GGS_u_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_8230.objectCompare (var_falseBranchMinDuration_8322)).boolEnum () ;
          if (GalgasBool::boolTrue == test_9) {
            temp_8 = var_trueBranchMinDuration_8230 ;
          }else if (GalgasBool::boolFalse == test_9) {
            temp_8 = var_falseBranchMinDuration_8322 ;
          }
          outArgument_outMin = temp_8 ;
          GGS_u_33__32_ temp_10 ;
          const GalgasBool test_11 = GGS_bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_8276.objectCompare (var_falseBranchMaxDuration_8370)).boolEnum () ;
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
          test_12 = GGS_bool (ComparisonKind::equal, temp_13.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GGS_u_33__32_ var_falseBranchMinDuration_8762 = var_falseMin_8104.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 190)) ;
            GGS_u_33__32_ var_falseBranchMaxDuration_8810 = var_falseMax_8119.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 191)) ;
            GGS_u_33__32_ var_trueBranchMinDuration_8858 = var_trueMin_8014.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 192)) ;
            GGS_u_33__32_ var_trueBranchMaxDuration_8904 = var_trueMax_8028.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 193)) ;
            GGS_u_33__32_ temp_14 ;
            const GalgasBool test_15 = GGS_bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_8858.objectCompare (var_falseBranchMinDuration_8762)).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              temp_14 = var_trueBranchMinDuration_8858 ;
            }else if (GalgasBool::boolFalse == test_15) {
              temp_14 = var_falseBranchMinDuration_8762 ;
            }
            outArgument_outMin = temp_14 ;
            GGS_u_33__32_ temp_16 ;
            const GalgasBool test_17 = GGS_bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_8904.objectCompare (var_falseBranchMaxDuration_8810)).boolEnum () ;
            if (GalgasBool::boolTrue == test_17) {
              temp_16 = var_trueBranchMaxDuration_8904 ;
            }else if (GalgasBool::boolFalse == test_17) {
              temp_16 = var_falseBranchMaxDuration_8810 ;
            }
            outArgument_outMax = temp_16 ;
          }
        }
        if (GalgasBool::boolFalse == test_12) {
          GGS_u_33__32_ var_trueBranchMinDuration_9207 = var_trueMin_8014.add_operation (GGS_u_33__32_ (uint32_t (3U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 197)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_9253 = var_trueMax_8028.add_operation (GGS_u_33__32_ (uint32_t (3U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 198)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_9299 = var_falseMin_8104.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 199)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_9347 = var_falseMax_8119.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 200)) ;
          GGS_u_33__32_ temp_18 ;
          const GalgasBool test_19 = GGS_bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_9207.objectCompare (var_falseBranchMinDuration_9299)).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            temp_18 = var_trueBranchMinDuration_9207 ;
          }else if (GalgasBool::boolFalse == test_19) {
            temp_18 = var_falseBranchMinDuration_9299 ;
          }
          outArgument_outMin = temp_18 ;
          GGS_u_33__32_ temp_20 ;
          const GalgasBool test_21 = GGS_bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_9253.objectCompare (var_falseBranchMaxDuration_9347)).boolEnum () ;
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
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 205)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                 const GGS_string constinArgument_inNextLabel,
                                                                                 GGS_u_33__32_ & outArgument_outMin,
                                                                                 GGS_u_33__32_ & outArgument_outMax,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_trueMin_10108 ;
  GGS_u_33__32_ var_trueMax_10122 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_0 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_trueMin_10108, var_trueMax_10122, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 218)) ;
  GGS_u_33__32_ var_falseMin_10231 ;
  GGS_u_33__32_ var_falseMax_10246 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
  callExtensionMethod_duration ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inExploredBlockMap, constinArgument_inNextLabel, var_falseMin_10231, var_falseMax_10246, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 219)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    GGS_bool test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_trueMin_10108.objectCompare (var_trueMax_10122)) ;
    if (GalgasBool::boolTrue == test_3.boolEnum ()) {
      test_3 = GGS_bool (ComparisonKind::lowerOrEqual, var_falseMin_10231.objectCompare (var_falseMax_10246)) ;
    }
    test_2 = test_3.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_5 = this ;
        test_4 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 221)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_u_33__32_ var_trueBranchMinDuration_10459 = var_trueMin_10108.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 222)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_10505 = var_trueMax_10122.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 223)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_10551 = var_falseMin_10231.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 224)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_10599 = var_falseMax_10246.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 225)) ;
          GGS_u_33__32_ temp_6 ;
          const GalgasBool test_7 = GGS_bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_10459.objectCompare (var_falseBranchMinDuration_10551)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            temp_6 = var_trueBranchMinDuration_10459 ;
          }else if (GalgasBool::boolFalse == test_7) {
            temp_6 = var_falseBranchMinDuration_10551 ;
          }
          outArgument_outMin = temp_6 ;
          GGS_u_33__32_ temp_8 ;
          const GalgasBool test_9 = GGS_bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_10505.objectCompare (var_falseBranchMaxDuration_10599)).boolEnum () ;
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
          test_10 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_11.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 228)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_10) {
            GGS_u_33__32_ var_falseBranchMinDuration_11026 = var_falseMin_10231.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 229)) ;
            GGS_u_33__32_ var_falseBranchMaxDuration_11074 = var_falseMax_10246.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 230)) ;
            GGS_u_33__32_ var_trueBranchMinDuration_11122 = var_trueMin_10108.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 231)) ;
            GGS_u_33__32_ var_trueBranchMaxDuration_11168 = var_trueMax_10122.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 232)) ;
            GGS_u_33__32_ temp_12 ;
            const GalgasBool test_13 = GGS_bool (ComparisonKind::lowerThan, var_falseBranchMinDuration_11026.objectCompare (var_trueBranchMinDuration_11122)).boolEnum () ;
            if (GalgasBool::boolTrue == test_13) {
              temp_12 = var_falseBranchMinDuration_11026 ;
            }else if (GalgasBool::boolFalse == test_13) {
              temp_12 = var_trueBranchMinDuration_11122 ;
            }
            outArgument_outMin = temp_12 ;
            GGS_u_33__32_ temp_14 ;
            const GalgasBool test_15 = GGS_bool (ComparisonKind::greaterThan, var_falseBranchMaxDuration_11074.objectCompare (var_trueBranchMaxDuration_11168)).boolEnum () ;
            if (GalgasBool::boolTrue == test_15) {
              temp_14 = var_falseBranchMaxDuration_11074 ;
            }else if (GalgasBool::boolFalse == test_15) {
              temp_14 = var_trueBranchMaxDuration_11168 ;
            }
            outArgument_outMax = temp_14 ;
          }
        }
        if (GalgasBool::boolFalse == test_10) {
          GGS_u_33__32_ var_trueBranchMinDuration_11471 = var_trueMin_10108.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 236)) ;
          GGS_u_33__32_ var_trueBranchMaxDuration_11517 = var_trueMax_10122.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 237)) ;
          GGS_u_33__32_ var_falseBranchMinDuration_11563 = var_falseMin_10231.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 238)) ;
          GGS_u_33__32_ var_falseBranchMaxDuration_11611 = var_falseMax_10246.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 239)) ;
          GGS_u_33__32_ temp_16 ;
          const GalgasBool test_17 = GGS_bool (ComparisonKind::lowerThan, var_trueBranchMinDuration_11471.objectCompare (var_falseBranchMinDuration_11563)).boolEnum () ;
          if (GalgasBool::boolTrue == test_17) {
            temp_16 = var_trueBranchMinDuration_11471 ;
          }else if (GalgasBool::boolFalse == test_17) {
            temp_16 = var_falseBranchMinDuration_11563 ;
          }
          outArgument_outMin = temp_16 ;
          GGS_u_33__32_ temp_18 ;
          const GalgasBool test_19 = GGS_bool (ComparisonKind::greaterThan, var_trueBranchMaxDuration_11517.objectCompare (var_falseBranchMaxDuration_11611)).boolEnum () ;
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
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 244)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                               const GGS_string /* constinArgument__5F_inNextLabel */,
                                                                               GGS_u_33__32_ & outArgument_outMin,
                                                                               GGS_u_33__32_ & outArgument_outMax,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 257)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_bool var_solved_12317 = GGS_bool (true) ;
  const GGS_ipic_31__38_ComputedGotoTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_12352 (temp_0.readProperty_mTargetLabels ()) ;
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
      UpEnumerator__5B_lstring_5D_ enumerator_12491 (temp_3.readProperty_mTargetLabels ()) ;
      while (enumerator_12491.hasCurrentObject ()) {
        GGS_u_33__32_ var_min_12557 ;
        GGS_u_33__32_ var_max_12567 ;
        constinArgument_inExploredBlockMap.method_searchKey (enumerator_12491.current (HERE), var_min_12557, var_max_12567, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 267)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_bool (ComparisonKind::lowerThan, var_min_12557.objectCompare (outArgument_outMin)).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            outArgument_outMin = var_min_12557 ;
          }
        }
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_bool (ComparisonKind::greaterThan, var_max_12567.objectCompare (outArgument_outMax)).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            outArgument_outMax = var_max_12567 ;
          }
        }
        enumerator_12491.gotoNextObject () ;
      }
      outArgument_outMin = outArgument_outMin.add_operation (GGS_u_33__32_ (uint32_t (12U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 276)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_u_33__32_ (uint32_t (12U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 277)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                const GGS_string /* constinArgument__5F_inNextLabel */,
                                                                                GGS_u_33__32_ & outArgument_outMin,
                                                                                GGS_u_33__32_ & outArgument_outMax,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (11U)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().operator_not (SOURCE_FILE ("ipic18_duration_computations.galgas4", 290)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outMin.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 291)) ;
    }
  }
  outArgument_outMax = outArgument_outMin ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.terminatorMinMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_terminatorMinMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                              const GGS_string /* constinArgument__5F_inNextLabel */,
                                                                              GGS_u_33__32_ & outArgument_outMin,
                                                                              GGS_u_33__32_ & outArgument_outMax,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 304)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_bool var_solved_13606 = GGS_bool (true) ;
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_13641 (temp_0.readProperty_mTargetLabels ()) ;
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
      UpEnumerator__5B_lstring_5D_ enumerator_13780 (temp_3.readProperty_mTargetLabels ()) ;
      while (enumerator_13780.hasCurrentObject ()) {
        GGS_u_33__32_ var_min_13846 ;
        GGS_u_33__32_ var_max_13856 ;
        constinArgument_inExploredBlockMap.method_searchKey (enumerator_13780.current (HERE), var_min_13846, var_max_13856, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 314)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          test_4 = GGS_bool (ComparisonKind::lowerThan, var_min_13846.objectCompare (outArgument_outMin)).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            outArgument_outMin = var_min_13846 ;
          }
        }
        GalgasBool test_5 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_5) {
          test_5 = GGS_bool (ComparisonKind::greaterThan, var_max_13856.objectCompare (outArgument_outMax)).boolEnum () ;
          if (GalgasBool::boolTrue == test_5) {
            outArgument_outMax = var_max_13856 ;
          }
        }
        enumerator_13780.gotoNextObject () ;
      }
      outArgument_outMin = outArgument_outMin.add_operation (GGS_u_33__32_ (uint32_t (11U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 323)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_u_33__32_ (uint32_t (11U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 324)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_duration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                         const GGS_string /* constinArgument__5F_inNextLabel */,
                                                         GGS_u_33__32_ & outArgument_outMin,
                                                         GGS_u_33__32_ & outArgument_outMax,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_duration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                        const GGS_string /* constinArgument__5F_inNextLabel */,
                                                        GGS_u_33__32_ & outArgument_outMin,
                                                        GGS_u_33__32_ & outArgument_outMax,
                                                        Compiler * /* inCompiler */
                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_duration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                         const GGS_string /* constinArgument__5F_inNextLabel */,
                                                         GGS_u_33__32_ & outArgument_outMin,
                                                         GGS_u_33__32_ & outArgument_outMax,
                                                         Compiler * /* inCompiler */
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.duration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_duration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                       const GGS_string constinArgument_inNextLabel,
                                                       GGS_u_33__32_ & outArgument_outMin,
                                                       GGS_u_33__32_ & outArgument_outMax,
                                                       Compiler * inCompiler
                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 372)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_u_33__32_ var_min_15425 ;
      GGS_u_33__32_ var_max_15435 ;
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_2.readProperty_mLabel (), var_min_15425, var_max_15435, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 373)) ;
      outArgument_outMin = var_min_15425 ;
      outArgument_outMax = var_max_15435 ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
        test_3 = GGS_bool (ComparisonKind::notEqual, temp_4.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextLabel)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          outArgument_outMin = outArgument_outMin.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 377)) ;
          outArgument_outMax = outArgument_outMax.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 378)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 381)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLRD.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                       GGS_u_33__32_ & outArgument_outMin,
                                                                                       GGS_u_33__32_ & outArgument_outMax,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLWT.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                       GGS_u_33__32_ & outArgument_outMin,
                                                                                       GGS_u_33__32_ & outArgument_outMax,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MNOP.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                      GGS_u_33__32_ & outArgument_outMin,
                                                                                      GGS_u_33__32_ & outArgument_outMax,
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
                                                                                        GGS_u_33__32_ & outArgument_outMin,
                                                                                        GGS_u_33__32_ & outArgument_outMax,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  outArgument_outMin = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 439)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_1 = this ;
  outArgument_outMax = temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 440)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_LFSR.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                      GGS_u_33__32_ & outArgument_outMin,
                                                                                      GGS_u_33__32_ & outArgument_outMax,
                                                                                      Compiler * /* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MOVFF.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::method_minMaxDuration (const GGS_blockDurationMap /* constinArgument__5F_inExploredBlockMap */,
                                                                                       GGS_u_33__32_ & outArgument_outMin,
                                                                                       GGS_u_33__32_ & outArgument_outMax,
                                                                                       Compiler * /* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_ (uint32_t (2U)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_minMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                      GGS_u_33__32_ & outArgument_outMin,
                                                                      GGS_u_33__32_ & outArgument_outMax,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = constinArgument_inExploredBlockMap.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 472)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      constinArgument_inExploredBlockMap.method_searchKey (temp_2.readProperty_mTargetLabel (), outArgument_outMin, outArgument_outMax, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 473)) ;
      outArgument_outMin = outArgument_outMin.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 474)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 475)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 477)) ;
    outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_minMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                   GGS_u_33__32_ & outArgument_outMin,
                                                                                   GGS_u_33__32_ & outArgument_outMax,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_minMaxDuration ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inExploredBlockMap, outArgument_outMin, outArgument_outMax, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 489)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::lowerOrEqual, outArgument_outMin.objectCompare (outArgument_outMax)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outMin = outArgument_outMin.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 491)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 492)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.minMaxDuration
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_minMaxDuration (const GGS_blockDurationMap constinArgument_inExploredBlockMap,
                                                                                                   GGS_u_33__32_ & outArgument_outMin,
                                                                                                   GGS_u_33__32_ & outArgument_outMax,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outMin = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_duration_computations.galgas4", 503)) ;
  outArgument_outMax = GGS_u_33__32_ (uint32_t (0U)) ;
  GGS_bool var_solved_19175 = GGS_bool (true) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_19209 (temp_0.readProperty_mTargetInstructions ()) ;
  bool bool_1 = var_solved_19175.isValidAndTrue () ;
  if (enumerator_19209.hasCurrentObject () && bool_1) {
    while (enumerator_19209.hasCurrentObject () && bool_1) {
      GGS_u_33__32_ var_min_19309 ;
      GGS_u_33__32_ var_max_19319 ;
      callExtensionMethod_minMaxDuration ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_19209.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inExploredBlockMap, var_min_19309, var_max_19319, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 507)) ;
      var_solved_19175 = GGS_bool (ComparisonKind::lowerOrEqual, var_min_19309.objectCompare (var_max_19319)) ;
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
      GGS_u_33__32_ index_19375 (uint32_t (0)) ;
      while (enumerator_19393.hasCurrentObject ()) {
        GGS_u_33__32_ var_min_19489 ;
        GGS_u_33__32_ var_max_19500 ;
        callExtensionMethod_minMaxDuration ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_19393.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inExploredBlockMap, var_min_19489, var_max_19500, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 512)) ;
        GalgasBool test_4 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_4) {
          const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
          test_4 = GGS_bool (ComparisonKind::lowerThan, index_19375.objectCompare (temp_5.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_duration_computations.galgas4", 514)).subtract_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 514)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            var_min_19489 = var_min_19489.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 515)) ;
            var_max_19500 = var_max_19500.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 516)) ;
          }
        }
        GalgasBool test_6 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_6) {
          test_6 = GGS_bool (ComparisonKind::lowerThan, var_min_19489.objectCompare (outArgument_outMin)).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            outArgument_outMin = var_min_19489 ;
          }
        }
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_bool (ComparisonKind::greaterThan, var_max_19500.objectCompare (outArgument_outMax)).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            outArgument_outMax = var_max_19500 ;
          }
        }
        enumerator_19393.gotoNextObject () ;
        index_19375.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 511)) ;
      }
      outArgument_outMin = outArgument_outMin.add_operation (GGS_u_33__32_ (uint32_t (10U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 526)) ;
      outArgument_outMax = outArgument_outMax.add_operation (GGS_u_33__32_ (uint32_t (10U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 527)) ;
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
  GGS__5B_string_5D_ var_nextLabelList_20370 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_20401 (ioArgument_ioBlockList) ;
  while (enumerator_20401.hasCurrentObject ()) {
    var_nextLabelList_20370.plusPlusAssignOperation (enumerator_20401.current (HERE).readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 544)) ;
    enumerator_20401.gotoNextObject () ;
  }
  var_nextLabelList_20370.plusPlusAssignOperation (GGS_string::makeEmptyString ()  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 546)) ;
  {
  GGS_string joker_20514 ; // Joker input parameter
  var_nextLabelList_20370.setter_removeFirst (joker_20514, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 547)) ;
  }
  outArgument_outBlockDurationMap = GGS_blockDurationMap::init (inCompiler COMMA_HERE) ;
  GGS_bool var_continue_20576 = GGS_bool (true) ;
  if (ioArgument_ioBlockList.getter_count (SOURCE_FILE ("ipic18_duration_computations.galgas4", 551)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 551)).isValid ()) {
    uint32_t variant_20594 = ioArgument_ioBlockList.getter_count (SOURCE_FILE ("ipic18_duration_computations.galgas4", 551)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 551)).u32 () ;
    bool loop_20594 = true ;
    while (loop_20594) {
      loop_20594 = var_continue_20576.isValid () ;
      if (loop_20594) {
        loop_20594 = var_continue_20576.boolValue () ;
      }
      if (loop_20594 && (0 == variant_20594)) {
        loop_20594 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_duration_computations.galgas4", 551)) ;
      }
      if (loop_20594) {
        variant_20594 -= 1 ;
        var_continue_20576 = GGS_bool (false) ;
        GGS__5B_ipic_31__38_Block_5D_ var_tempBlockList_20670 = ioArgument_ioBlockList ;
        ioArgument_ioBlockList = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_20738 (var_tempBlockList_20670) ;
        UpEnumerator__5B_string_5D_ enumerator_20766 (var_nextLabelList_20370) ;
        while (enumerator_20738.hasCurrentObject () && enumerator_20766.hasCurrentObject ()) {
          GGS_ipic_31__38_Block var_newBlock_20852 ;
          extensionMethod_computeDuration (enumerator_20738.current (HERE), outArgument_outBlockDurationMap, enumerator_20766.current (HERE), var_newBlock_20852, var_continue_20576, inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 556)) ;
          ioArgument_ioBlockList.plusPlusAssignOperation (var_newBlock_20852  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 557)) ;
          enumerator_20738.gotoNextObject () ;
          enumerator_20766.gotoNextObject () ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18PrintDurations&?
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_PrintDurations_26__3F_ (GGS_string & ioArgument_ioListFileContents,
                                                 const GGS_blockDurationMap constinArgument_inBlockDurationMap,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 614)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 614)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 614)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("TIMINGS").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 615)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 616)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 616)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 616)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Label").getter_leftPadding (GGS_u_33__32_ (uint32_t (100U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 617)).add_operation (GGS_string (": min ... max\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 617)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 617)) ;
  UpEnumerator_blockDurationMap enumerator_23025 (constinArgument_inBlockDurationMap) ;
  while (enumerator_23025.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_23025.current (HERE).readProperty_lkey ().readProperty_string ().getter_leftPadding (GGS_u_33__32_ (uint32_t (100U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (GGS_string (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (enumerator_23025.current (HERE).readProperty_mMinDuration ().getter_string (SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (GGS_string (" ... "), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (enumerator_23025.current (HERE).readProperty_mMaxDuration ().getter_string (SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 619)) ;
    enumerator_23025.gotoNextObject () ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_duration_computations.galgas4", 621)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_ipic_31__38_ReturnTerminator::getter_terminatorDisplay (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("RETURN") ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38_ReturnTerminator::getter_terminatorSize (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_generateTerminatorCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                       const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                       const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                       GGS__5B_code_5D_ & outArgument_outCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  GGS__5B_u_33__32__5D_ temp_1 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  temp_1.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (18U))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    RETURN"), temp_1, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 28)) ;
  outArgument_outCode = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ReturnTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (constinArgument_inTerminator.ptr ())) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_ipic_31__38_RetfieTerminator::getter_terminatorDisplay (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("RETFIE") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_RetfieTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mFastReturn ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_string (" FAST"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 50)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38_RetfieTerminator::getter_terminatorSize (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_generateTerminatorCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                       const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                       const GGS_string constinArgument_inNextBlockLabel,
                                                                       GGS__5B_code_5D_ & outArgument_outCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 72)) ;
  const GGS_ipic_31__38_RetfieTerminator temp_1 = this ;
  GGS__5B_u_33__32__5D_ temp_2 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71)) ;
  const GGS_ipic_31__38_RetfieTerminator temp_3 = this ;
  GGS_bigint temp_4 ;
  const GalgasBool test_5 = temp_3.readProperty_mFastReturn ().boolEnum () ;
  if (GalgasBool::boolTrue == test_5) {
    temp_4 = GGS_bigint ("17", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71)) ;
  }else if (GalgasBool::boolFalse == test_5) {
    temp_4 = GGS_bigint ("16", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71)) ;
  }
  temp_2.plusPlusAssignOperation (temp_4.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 71)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_RetfieTerminator *) temp_1.ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 70)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 70)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 72)) ;
  outArgument_outCode = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_RetfieTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                        Compiler */* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_RetfieTerminator *> (constinArgument_inTerminator.ptr ())) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_ipic_31__38_RetlwTerminator::getter_terminatorDisplay (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_ipic_31__38_RetlwTerminator temp_0 = this ;
  result = GGS_string ("RETLW ").add_operation (temp_0.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("ipic18_terminators.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 92)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38_RetlwTerminator::getter_terminatorSize (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                       Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (2U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_generateTerminatorCode (const GGS_u_33__32_ /* constinArgument__5F_inAddress */,
                                                                      const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                      const GGS_string constinArgument_inNextBlockLabel,
                                                                      GGS__5B_code_5D_ & outArgument_outCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 113)) ;
  const GGS_ipic_31__38_RetlwTerminator temp_1 = this ;
  GGS__5B_u_33__32__5D_ temp_2 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 112)) ;
  const GGS_ipic_31__38_RetlwTerminator temp_3 = this ;
  temp_2.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (3072U)).operator_or (temp_3.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 112))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 112)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_RetlwTerminator *) temp_1.ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 111)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 111)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 113)) ;
  outArgument_outCode = temp_0 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_RetlwTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                       Compiler */* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_ipic_31__38_RetlwTerminator var_t_3786 (dynamic_cast <const cPtr_ipic_31__38_RetlwTerminator *> (constinArgument_inTerminator.ptr ())) ;
    if (nullptr == var_t_3786.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_RetlwTerminator temp_1 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mLiteralValue ().objectCompare (var_t_3786.readProperty_mLiteralValue ())) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_bool (false) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38_JumpTerminator::getter_terminatorSize (const GGS_string constinArgument_inNextBlockLabel,
                                                                      Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_u_33__32_ (uint32_t (0U)) ;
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
        result = GGS_u_33__32_ (uint32_t (2U)) ;
      }
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_absolute:
      {
        result = GGS_u_33__32_ (uint32_t (4U)) ;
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

void cPtr_ipic_31__38_JumpTerminator::method_terminatorRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                               const GGS_string constinArgument_inBlockLabel,
                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                               const GGS_string constinArgument_inNextBlockLabel,
                                                                               GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::notEqual, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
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
            test_3 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_4.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 167)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 167)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              const GGS_ipic_31__38_JumpTerminator temp_5 = this ;
              extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_5.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 168)) ;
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

void cPtr_ipic_31__38_JumpTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                        const GGS_string constinArgument_inBlockLabel,
                                                                                        const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                        const GGS_string constinArgument_inNextBlockLabel,
                                                                                        GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                        GGS_string & ioArgument_ioListFileContents,
                                                                                        GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  outArgument_outModifiedTerminator = temp_0 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::notEqual, constinArgument_inNextBlockLabel.objectCompare (temp_2.readProperty_mLabel ().readProperty_string ())).boolEnum () ;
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
            test_4 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_5.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 189)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 189)).boolEnum () ;
            if (GalgasBool::boolTrue == test_4) {
              ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 190)) ;
              const GGS_ipic_31__38_JumpTerminator temp_6 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_7 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)).add_operation (GGS_string (": JUMP "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)).add_operation (temp_6.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)).add_operation (GGS_string (" --> GOTO "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)).add_operation (temp_7.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 191)) ;
              const GGS_ipic_31__38_JumpTerminator temp_8 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_9 = this ;
              outArgument_outModifiedTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mLabel (), GGS_jumpInstructionKind::class_func_absolute (SOURCE_FILE ("ipic18_terminators.galgas4", 192)), inCompiler COMMA_HERE) ;
            }
          }
        }
        break ;
      case GGS_jumpInstructionKind::Enumeration::enum_relative:
        {
          GalgasBool test_10 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_10) {
            const GGS_ipic_31__38_JumpTerminator temp_11 = this ;
            test_10 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_11.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 195)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 195)).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              const GGS_ipic_31__38_JumpTerminator temp_12 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_13 = this ;
              const GGS_ipic_31__38_JumpTerminator temp_14 = this ;
              GenericArray <FixItDescription> fixItArray15 ;
              inCompiler->emitSemanticError (temp_12.readProperty_mInstructionLocation (), GGS_string ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, temp_13.readProperty_mLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 197)).getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 196)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 196)).add_operation (GGS_string (") too large for BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 197)).add_operation (temp_14.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 197)).add_operation (GGS_string (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 198)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 196)) ;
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

GGS_string cPtr_ipic_31__38_JumpTerminator::getter_terminatorDisplay (const GGS_string constinArgument_inNextBlockLabel,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  GGS_string var_name_6524 ;
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      var_name_6524 = GGS_string ("JUMP ") ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      var_name_6524 = GGS_string ("BRA ") ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    {
      var_name_6524 = GGS_string ("GOTO ") ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::equal, constinArgument_inNextBlockLabel.objectCompare (temp_2.readProperty_mLabel ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
      result = GGS_string ("(").add_operation (var_name_6524, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 217)).add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 217)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 217)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
    result = var_name_6524.add_operation (temp_4.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 219)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                     const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                     const GGS_string constinArgument_inNextBlockLabel,
                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = GGS__5B_code_5D_::init (inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_u_33__32_ var_targetAddress_7219 ;
    const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
    constinArgument_inSymbolTable.method_searchKey (temp_2.readProperty_mLabel (), var_targetAddress_7219, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 233)) ;
    const GGS_ipic_31__38_JumpTerminator temp_3 = this ;
    switch (temp_3.readProperty_mKind ().enumValue ()) {
    case GGS_jumpInstructionKind::Enumeration::invalid:
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    case GGS_jumpInstructionKind::Enumeration::enum_relative:
      {
        const GGS_ipic_31__38_JumpTerminator temp_4 = this ;
        outArgument_outCode = function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_7219, temp_4.readProperty_mLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 236)) ;
      }
      break ;
    case GGS_jumpInstructionKind::Enumeration::enum_absolute:
      {
        const GGS_ipic_31__38_JumpTerminator temp_5 = this ;
        outArgument_outCode = function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_targetAddress_7219, temp_5.readProperty_mLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 238)) ;
      }
      break ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_JumpTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                      Compiler */* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    GGS_ipic_31__38_JumpTerminator var_t_7696 (dynamic_cast <const cPtr_ipic_31__38_JumpTerminator *> (constinArgument_inTerminator.ptr ())) ;
    if (nullptr == var_t_7696.ptr ()) {
      test_0 = GalgasBool::boolFalse ;
    }
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_JumpTerminator temp_1 = this ;
      const GGS_ipic_31__38_JumpTerminator temp_2 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mLabel ().readProperty_string ().objectCompare (var_t_7696.readProperty_mLabel ().readProperty_string ())).operator_and (GGS_bool (ComparisonKind::equal, temp_2.readProperty_mKind ().objectCompare (var_t_7696.readProperty_mKind ())) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 249)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_bool (false) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18AbstractConditionTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38_AbstractConditionTerminator::getter_terminatorSize (const GGS_string constinArgument_inNextBlockLabel,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  result = GGS_u_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 265)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 264)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 265)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_terminatorRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                            const GGS_string constinArgument_inBlockLabel,
                                                                                            const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                            const GGS_string constinArgument_inNextBlockLabel,
                                                                                            GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_terminatorRelativeBranchOverflow ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 277)) ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_terminatorRelativeBranchOverflow ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 284)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_pic_31__38_RegisterComparisonTerminator::getter_terminatorSize (const GGS_string constinArgument_inNextBlockLabel,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  result = GGS_u_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 303)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 302)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 304)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 303)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_pic_31__38_RegisterComparisonTerminator::getter_terminatorDisplay (const GGS_string constinArgument_inNextBlockLabel,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  result = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 312)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  switch (temp_1.readProperty_mComparison ().enumValue ()) {
  case GGS_ipic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerEqualsToW:
    {
      result.plusAssignOperation(GGS_string ("=="), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 315)) ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerGreaterThanW:
    {
      result.plusAssignOperation(GGS_string (">"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 317)) ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerLowerThanW:
    {
      result.plusAssignOperation(GGS_string ("<"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 319)) ;
    }
    break ;
  }
  result.plusAssignOperation(GGS_string (" W \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 321)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 322)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 322)) ;
  result.plusAssignOperation(GGS_string (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 323)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_3 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_3.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 324)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 324)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                     const GGS_string constinArgument_inBlockLabel,
                                                                                                     const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                     const GGS_string constinArgument_inNextBlockLabel,
                                                                                                     GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                     GGS_string & ioArgument_ioListFileContents,
                                                                                                     GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_n_10675 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_10956 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_10956, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 338)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_11246 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_11246, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 347)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_10675)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_RegisterComparisonTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_RegisterComparisonTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_10956.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_10956.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_10956.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_10956.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 361)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_11246.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_11246.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_11246.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_11246.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 362)) ;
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

void cPtr_pic_31__38_RegisterComparisonTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                  const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                  const GGS_string constinArgument_inNextBlockLabel,
                                                                                  GGS__5B_code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_binCode_11961 ;
  GGS_string var_assemblyCode_11983 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  switch (temp_0.readProperty_mComparison ().enumValue ()) {
  case GGS_ipic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerEqualsToW:
    {
      var_binCode_11961 = GGS_u_33__32_ (uint32_t (25088U)) ;
      var_assemblyCode_11983 = GGS_string ("    CPFSEQ") ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerGreaterThanW:
    {
      var_binCode_11961 = GGS_u_33__32_ (uint32_t (25600U)) ;
      var_assemblyCode_11983 = GGS_string ("    CPFSGT") ;
    }
    break ;
  case GGS_ipic_31__38_RegisterComparison::Enumeration::enum_registerLowerThanW:
    {
      var_binCode_11961 = GGS_u_33__32_ (uint32_t (24576U)) ;
      var_assemblyCode_11983 = GGS_string ("    CPFSLT") ;
    }
    break ;
  }
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  var_assemblyCode_11983.plusAssignOperation(GGS_string (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 389)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 389)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
  var_binCode_11961 = var_binCode_11961.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 390)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 390)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_pic_31__38_RegisterComparisonTerminator temp_4 = this ;
    test_3 = temp_4.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_binCode_11961 = var_binCode_11961.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 392)) ;
      var_assemblyCode_11983.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 393)) ;
    }
  }
  GGS__5B_code_5D_ temp_5 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 395)) ;
  GGS__5B_u_33__32__5D_ temp_6 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 395)) ;
  temp_6.plusPlusAssignOperation (var_binCode_11961  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 395)) ;
  temp_5.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_11983, temp_6, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 395)) ;
  outArgument_outCode = temp_5 ;
  GGS__5B_code_5D_ var_falseTerminatorCode_12717 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_7 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_7.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 397)), constinArgument_inSymbolTable, GGS_string::makeEmptyString (), var_falseTerminatorCode_12717, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 396)) ;
  outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_12717, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 402)) ;
  GGS__5B_code_5D_ var_trueTerminatorCode_13000 ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_8 = this ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_9 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_8.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 404)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_9.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 404)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 404)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_trueTerminatorCode_13000, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 403)) ;
  outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_13000, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 409)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_pic_31__38_RegisterComparisonTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_pic_31__38_RegisterComparisonTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_pic_31__38_RegisterComparisonTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_pic_31__38_RegisterComparisonTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_pic_31__38_RegisterComparisonTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("pic_31__38_RegisterComparisonTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 419)) ;
        }
      }
      GGS_pic_31__38_RegisterComparisonTerminator var_t_13401 = temp_1 ;
      const GGS_pic_31__38_RegisterComparisonTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_13401.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 420)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_pic_31__38_RegisterComparisonTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_13401.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 422)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_RegisterComparisonTerminator temp_6 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mComparison ().objectCompare (var_t_13401.readProperty_mComparison ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_pic_31__38_RegisterComparisonTerminator temp_8 = this ;
          result = extensionGetter_isEqualToRegister (temp_8.readProperty_mRegisterDescription (), var_t_13401.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 428)) ;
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

GGS_u_33__32_ cPtr_pic_31__38_TestRegisterTerminator::getter_terminatorSize (const GGS_string constinArgument_inNextBlockLabel,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  result = GGS_u_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 442)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 444)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 443)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_pic_31__38_TestRegisterTerminator::getter_terminatorDisplay (const GGS_string constinArgument_inNextBlockLabel,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  result = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString () ;
  result.plusAssignOperation(GGS_string (" Z \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 453)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 454)) ;
  result.plusAssignOperation(GGS_string (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 455)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_2 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 456)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 456)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                               const GGS_string constinArgument_inBlockLabel,
                                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                               const GGS_string constinArgument_inNextBlockLabel,
                                                                                               GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                               GGS_string & ioArgument_ioListFileContents,
                                                                                               GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_n_15342 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_15623 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_15623, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 470)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_15913 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_15913, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 479)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_15342)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_TestRegisterTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_TestRegisterTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_15623.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_15623.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_15623.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_15623.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 493)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_15913.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_15913.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_15913.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_15913.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 494)) ;
      }
    }
    const GGS_pic_31__38_TestRegisterTerminator temp_7 = this ;
    outArgument_outModifiedTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5, temp_6, temp_7.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                            const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                            const GGS_string constinArgument_inNextBlockLabel,
                                                                            GGS__5B_code_5D_ & outArgument_outCode,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_binCode_16592 = GGS_u_33__32_ (uint32_t (26112U)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  GGS_string var_assemblyCode_16623 = GGS_string ("    TSTFSZ ").add_operation (temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 507)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  var_binCode_16592 = var_binCode_16592.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 508)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 508)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_pic_31__38_TestRegisterTerminator temp_3 = this ;
    test_2 = temp_3.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_binCode_16592 = var_binCode_16592.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 510)) ;
      var_assemblyCode_16623.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 511)) ;
    }
  }
  GGS__5B_code_5D_ temp_4 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 513)) ;
  GGS__5B_u_33__32__5D_ temp_5 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 513)) ;
  temp_5.plusPlusAssignOperation (var_binCode_16592  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 513)) ;
  temp_4.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_16623, temp_5, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 513)) ;
  outArgument_outCode = temp_4 ;
  GGS__5B_code_5D_ var_falseTerminatorCode_17144 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_6 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_6.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 516)), constinArgument_inSymbolTable, GGS_string::makeEmptyString (), var_falseTerminatorCode_17144, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 515)) ;
  outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_17144, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 521)) ;
  GGS__5B_code_5D_ var_trueTerminatorCode_17427 ;
  const GGS_pic_31__38_TestRegisterTerminator temp_7 = this ;
  const GGS_pic_31__38_TestRegisterTerminator temp_8 = this ;
  callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_7.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 523)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_8.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), GGS_string::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 523)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 523)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_trueTerminatorCode_17427, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 522)) ;
  outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_17427, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 528)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_pic_31__38_TestRegisterTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_pic_31__38_TestRegisterTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_pic_31__38_TestRegisterTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_pic_31__38_TestRegisterTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_pic_31__38_TestRegisterTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("pic_31__38_TestRegisterTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 538)) ;
        }
      }
      GGS_pic_31__38_TestRegisterTerminator var_t_17810 = temp_1 ;
      const GGS_pic_31__38_TestRegisterTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_17810.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 539)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_pic_31__38_TestRegisterTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_17810.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 541)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_TestRegisterTerminator temp_6 = this ;
          result = extensionGetter_isEqualToRegister (temp_6.readProperty_mRegisterDescription (), var_t_17810.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 544)) ;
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

GGS_string cPtr_pic_31__38_BitTestTerminator::getter_terminatorDisplay (const GGS_string constinArgument_inNextBlockLabel,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  result = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_string ("."), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 558)).add_operation (temp_1.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 558)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 558)).add_operation (GGS_string (" \? "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 558)) ;
  const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 559)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 559)) ;
  result.plusAssignOperation(GGS_string (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 560)) ;
  const GGS_pic_31__38_BitTestTerminator temp_3 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_3.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 561)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 561)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                          const GGS_string constinArgument_inBlockLabel,
                                                                                          const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                          const GGS_string constinArgument_inNextBlockLabel,
                                                                                          GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                          GGS_string & ioArgument_ioListFileContents,
                                                                                          GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_n_19320 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_19601 ;
  const GGS_pic_31__38_BitTestTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_19601, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 575)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_19891 ;
  const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_19891, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 584)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_19320)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_BitTestTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_BitTestTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_19601.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_19601.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_19601.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_19601.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 598)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_19891.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_19891.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_19891.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_19891.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 599)) ;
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

void cPtr_pic_31__38_BitTestTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                       const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                       const GGS_string constinArgument_inNextBlockLabel,
                                                                       GGS__5B_code_5D_ & outArgument_outCode,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_BitTestTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 613)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_u_33__32_ var_binCode_20742 = GGS_u_33__32_ (uint32_t (45056U)) ;
      const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
      const GGS_pic_31__38_BitTestTerminator temp_3 = this ;
      GGS_string var_assemblyCode_20775 = GGS_string ("    BTFSC ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 616)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 616)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 616)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 616)) ;
      const GGS_pic_31__38_BitTestTerminator temp_4 = this ;
      var_binCode_20742 = var_binCode_20742.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 617)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 617)) ;
      const GGS_pic_31__38_BitTestTerminator temp_5 = this ;
      var_binCode_20742 = var_binCode_20742.operator_or (temp_5.readProperty_mBitNumber ().left_shift_operation (GGS_bigint ("9", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 618)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 618)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 618)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_pic_31__38_BitTestTerminator temp_7 = this ;
        test_6 = temp_7.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          var_binCode_20742 = var_binCode_20742.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 620)) ;
          var_assemblyCode_20775.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 621)) ;
        }
      }
      GGS__5B_code_5D_ temp_8 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 626)) ;
      GGS__5B_u_33__32__5D_ temp_9 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 625)) ;
      temp_9.plusPlusAssignOperation (var_binCode_20742  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 625)) ;
      temp_8.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_20775, temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 626)) ;
      outArgument_outCode = temp_8 ;
      GGS__5B_code_5D_ var_falseTerminatorCode_21359 ;
      const GGS_pic_31__38_BitTestTerminator temp_10 = this ;
      callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_10.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 628)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_21359, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 627)) ;
      outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_21359, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 633)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_u_33__32_ var_binCode_21513 = GGS_u_33__32_ (uint32_t (40960U)) ;
    const GGS_pic_31__38_BitTestTerminator temp_11 = this ;
    const GGS_pic_31__38_BitTestTerminator temp_12 = this ;
    GGS_string var_assemblyCode_21546 = GGS_string ("    BTFSS ").add_operation (temp_11.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 637)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 637)).add_operation (temp_12.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 637)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 637)) ;
    const GGS_pic_31__38_BitTestTerminator temp_13 = this ;
    var_binCode_21513 = var_binCode_21513.operator_or (temp_13.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 638)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 638)) ;
    const GGS_pic_31__38_BitTestTerminator temp_14 = this ;
    var_binCode_21513 = var_binCode_21513.operator_or (temp_14.readProperty_mBitNumber ().left_shift_operation (GGS_bigint ("9", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 639)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 639)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 639)) ;
    GalgasBool test_15 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_15) {
      const GGS_pic_31__38_BitTestTerminator temp_16 = this ;
      test_15 = temp_16.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_15) {
        var_binCode_21513 = var_binCode_21513.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 641)) ;
        var_assemblyCode_21546.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 642)) ;
      }
    }
    GGS__5B_code_5D_ temp_17 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 644)) ;
    GGS__5B_u_33__32__5D_ temp_18 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 644)) ;
    temp_18.plusPlusAssignOperation (var_binCode_21513  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 644)) ;
    temp_17.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_21546, temp_18, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 644)) ;
    outArgument_outCode = temp_17 ;
    GGS__5B_code_5D_ var_trueTerminatorCode_22091 ;
    const GGS_pic_31__38_BitTestTerminator temp_19 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_19.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 646)), constinArgument_inSymbolTable, GGS_string::makeEmptyString (), var_trueTerminatorCode_22091, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 645)) ;
    outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_22091, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 651)) ;
    GGS__5B_code_5D_ var_falseTerminatorCode_22400 ;
    const GGS_pic_31__38_BitTestTerminator temp_20 = this ;
    const GGS_pic_31__38_BitTestTerminator temp_21 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_20.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 653)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_21.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 653)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 653)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_22400, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 652)) ;
    outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_22400, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 658)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18BitTestTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_pic_31__38_BitTestTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_pic_31__38_BitTestTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_pic_31__38_BitTestTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_pic_31__38_BitTestTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_pic_31__38_BitTestTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("pic_31__38_BitTestTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 669)) ;
        }
      }
      GGS_pic_31__38_BitTestTerminator var_t_22780 = temp_1 ;
      const GGS_pic_31__38_BitTestTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_22780.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 670)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_pic_31__38_BitTestTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_22780.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 672)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_pic_31__38_BitTestTerminator temp_6 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mBitNumber ().objectCompare (var_t_22780.readProperty_mBitNumber ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_pic_31__38_BitTestTerminator temp_8 = this ;
          result = extensionGetter_isEqualToRegister (temp_8.readProperty_mRegisterDescription (), var_t_22780.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 678)) ;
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

GGS_string cPtr_ipic_31__38_IncDecRegisterTerminator::getter_terminatorDisplay (const GGS_string constinArgument_inNextBlockLabel,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_string ("INCF ") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_string ("DECF ") ;
  }
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
  result.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 697)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      result.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 699)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    result.plusAssignOperation(GGS_string (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 701)) ;
  }
  result.plusAssignOperation(GGS_string (" Z \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 703)) ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_5 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_5.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 704)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 704)) ;
  result.plusAssignOperation(GGS_string (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 705)) ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_6 = this ;
  result.plusAssignOperation(callExtensionGetter_terminatorDisplay ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_6.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 706)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 706)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                  const GGS_string constinArgument_inBlockLabel,
                                                                                                  const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                  const GGS_string constinArgument_inNextBlockLabel,
                                                                                                  GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                  GGS_string & ioArgument_ioListFileContents,
                                                                                                  GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_n_24532 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedTrueTerminator_24813 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_0 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedTrueTerminator_24813, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 720)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_outModifiedFalseTerminator_25103 ;
  const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
  callExtensionMethod_performTerminatorRelativeBranchResolution ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress, constinArgument_inBlockLabel, constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedFalseTerminator_25103, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 729)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::equal, ioArgument_ioConversionCount.objectCompare (var_n_24532)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_3 = this ;
      outArgument_outModifiedTerminator = temp_3 ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_4 = this ;
    GGS_ipic_31__38_SingleInstructionTerminator temp_5 ;
    if (var_outModifiedTrueTerminator_24813.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedTrueTerminator_24813.ptr ())) {
        temp_5 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedTrueTerminator_24813.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedTrueTerminator_24813.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 743)) ;
      }
    }
    GGS_ipic_31__38_SingleInstructionTerminator temp_6 ;
    if (var_outModifiedFalseTerminator_25103.isValid ()) {
      if (nullptr != dynamic_cast <const cPtr_ipic_31__38_SingleInstructionTerminator *> (var_outModifiedFalseTerminator_25103.ptr ())) {
        temp_6 = (cPtr_ipic_31__38_SingleInstructionTerminator *) var_outModifiedFalseTerminator_25103.ptr () ;
      }else{
        inCompiler->castError ("ipic_31__38_SingleInstructionTerminator", var_outModifiedFalseTerminator_25103.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 744)) ;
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

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                               const GGS_string constinArgument_inNextBlockLabel,
                                                                               GGS__5B_code_5D_ & outArgument_outCode,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 758)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
      GGS_bigint temp_3 ;
      const GalgasBool test_4 = temp_2.readProperty_mIncrement ().boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        temp_3 = GGS_bigint ("15360", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 760)) ;
      }else if (GalgasBool::boolFalse == test_4) {
        temp_3 = GGS_bigint ("11264", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 760)) ;
      }
      GGS_u_33__32_ var_binCode_26000 = temp_3.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 760)) ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_5 = this ;
      GGS_string temp_6 ;
      const GalgasBool test_7 = temp_5.readProperty_mIncrement ().boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        temp_6 = GGS_string ("    INCFSZ") ;
      }else if (GalgasBool::boolFalse == test_7) {
        temp_6 = GGS_string ("    DECFSZ") ;
      }
      GGS_string var_assemblyCode_26082 = temp_6 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_8 = this ;
      var_assemblyCode_26082.plusAssignOperation(GGS_string (" ").add_operation (temp_8.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 762)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 762)) ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_9 = this ;
      var_binCode_26000 = var_binCode_26000.operator_or (temp_9.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 763)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 763)) ;
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_11 = this ;
        test_10 = temp_11.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          var_assemblyCode_26082.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 765)) ;
        }
      }
      if (GalgasBool::boolFalse == test_10) {
        var_binCode_26000 = var_binCode_26000.operator_or (GGS_u_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 767)) ;
        var_assemblyCode_26082.plusAssignOperation(GGS_string (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 768)) ;
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_ipic_31__38_IncDecRegisterTerminator temp_13 = this ;
        test_12 = temp_13.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          var_binCode_26000 = var_binCode_26000.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 771)) ;
          var_assemblyCode_26082.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 772)) ;
        }
      }
      GGS__5B_code_5D_ temp_14 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 774)) ;
      GGS__5B_u_33__32__5D_ temp_15 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 774)) ;
      temp_15.plusPlusAssignOperation (var_binCode_26000  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 774)) ;
      temp_14.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_26082, temp_15, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 774)) ;
      outArgument_outCode = temp_14 ;
      GGS__5B_code_5D_ var_falseTerminatorCode_26780 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_16 = this ;
      callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_16.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 776)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_26780, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 775)) ;
      outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_26780, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 781)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_17 = this ;
    GGS_bigint temp_18 ;
    const GalgasBool test_19 = temp_17.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      temp_18 = GGS_bigint ("18432", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 784)) ;
    }else if (GalgasBool::boolFalse == test_19) {
      temp_18 = GGS_bigint ("19456", inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 784)) ;
    }
    GGS_u_33__32_ var_binCode_26934 = temp_18.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 784)) ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_20 = this ;
    GGS_string temp_21 ;
    const GalgasBool test_22 = temp_20.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      temp_21 = GGS_string ("    INFSNZ") ;
    }else if (GalgasBool::boolFalse == test_22) {
      temp_21 = GGS_string ("    DCFSNZ") ;
    }
    GGS_string var_assemblyCode_27016 = temp_21 ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_23 = this ;
    var_assemblyCode_27016.plusAssignOperation(GGS_string (" ").add_operation (temp_23.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 786)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 786)) ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_24 = this ;
    var_binCode_26934 = var_binCode_26934.operator_or (temp_24.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 787)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 787)) ;
    GalgasBool test_25 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_25) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_26 = this ;
      test_25 = temp_26.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
      if (GalgasBool::boolTrue == test_25) {
        var_assemblyCode_27016.plusAssignOperation(GGS_string (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 789)) ;
      }
    }
    if (GalgasBool::boolFalse == test_25) {
      var_binCode_26934 = var_binCode_26934.operator_or (GGS_u_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 791)) ;
      var_assemblyCode_27016.plusAssignOperation(GGS_string (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 792)) ;
    }
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_28 = this ;
      test_27 = temp_28.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        var_binCode_26934 = var_binCode_26934.operator_or (GGS_u_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 795)) ;
        var_assemblyCode_27016.plusAssignOperation(GGS_string (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 796)) ;
      }
    }
    GGS__5B_code_5D_ temp_29 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 798)) ;
    GGS__5B_u_33__32__5D_ temp_30 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 798)) ;
    temp_30.plusPlusAssignOperation (var_binCode_26934  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 798)) ;
    temp_29.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_27016, temp_30, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 798)) ;
    outArgument_outCode = temp_29 ;
    GGS__5B_code_5D_ var_trueTerminatorCode_27699 ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_31 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_31.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 800)), constinArgument_inSymbolTable, GGS_string::makeEmptyString (), var_trueTerminatorCode_27699, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 799)) ;
    outArgument_outCode.plusAssignOperation(var_trueTerminatorCode_27699, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 805)) ;
    GGS__5B_code_5D_ var_falseTerminatorCode_28008 ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_32 = this ;
    const GGS_ipic_31__38_IncDecRegisterTerminator temp_33 = this ;
    callExtensionMethod_generateTerminatorCode ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_32.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 807)).add_operation (callExtensionGetter_terminatorSize ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_33.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 807)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 807)), constinArgument_inSymbolTable, constinArgument_inNextBlockLabel, var_falseTerminatorCode_28008, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 806)) ;
    outArgument_outCode.plusAssignOperation(var_falseTerminatorCode_28008, inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 812)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18IncDecRegisterTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_IncDecRegisterTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_IncDecRegisterTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_IncDecRegisterTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_IncDecRegisterTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_IncDecRegisterTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("ipic_31__38_IncDecRegisterTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 823)) ;
        }
      }
      GGS_ipic_31__38_IncDecRegisterTerminator var_t_28412 = temp_1 ;
      const GGS_ipic_31__38_IncDecRegisterTerminator temp_2 = this ;
      result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_2.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), var_t_28412.readProperty_mSingleInstructionTerminatorIfConditionTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 824)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_4 = this ;
          result = callExtensionGetter_isEqualToTerminator ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_4.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), var_t_28412.readProperty_mSingleInstructionTerminatorIfConditionFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 826)) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_6 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mIncrement ().objectCompare (var_t_28412.readProperty_mIncrement ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_8 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_8.readProperty_m_5F_W_5F_isDestination ().objectCompare (var_t_28412.readProperty_m_5F_W_5F_isDestination ())) ;
        }
      }
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_ipic_31__38_IncDecRegisterTerminator temp_10 = this ;
          result = extensionGetter_isEqualToRegister (temp_10.readProperty_mRegisterDescription (), var_t_28412.readProperty_mRegisterDescription (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 835)) ;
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

GGS_u_33__32_ cPtr_ipic_31__38_ComputedRETLWTerminator::getter_terminatorSize (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_u_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_u_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
  result = result.add_operation (GGS_u_33__32_ (uint32_t (2U)).multiply_operation (temp_2.readProperty_mLiteralValues ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 854)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 854)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 854)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_ipic_31__38_ComputedRETLWTerminator::getter_terminatorDisplay (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("COMPUTED RETLW") ;
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_0 = this ;
  UpEnumerator__5B_u_33__32__5D_ enumerator_29721 (temp_0.readProperty_mLiteralValues ()) ;
  while (enumerator_29721.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string (" ").add_operation (enumerator_29721.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_terminators.galgas4", 864)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 864)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 864)) ;
    enumerator_29721.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                 const GGS_string constinArgument_inBlockLabel,
                                                                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                 const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                                 GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                 GGS_string & ioArgument_ioListFileContents,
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
        test_3 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 880)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 880)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 880)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 881)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 882)).add_operation (GGS_string (": computed RETLW needs CALL _computed_goto_2\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 882)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 882)) ;
          const GGS_ipic_31__38_ComputedRETLWTerminator temp_4 = this ;
          const GGS_ipic_31__38_ComputedRETLWTerminator temp_5 = this ;
          outArgument_outModifiedTerminator = GGS_ipic_31__38_ComputedRETLWTerminator::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralValues (), GGS_bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_terminatorRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                        const GGS_string constinArgument_inBlockLabel,
                                                                                        const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                        const GGS_string /* constinArgument__5F_inNextBlockLabel */,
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
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 897)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 897)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 897)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_string ("_computed_goto_2"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 898)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                              const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                              const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                              GGS__5B_code_5D_ & outArgument_outCode,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring var_goto_32_label_31465 = GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 910)) ;
  GGS_u_33__32_ var_targetAddress_31554 ;
  constinArgument_inSymbolTable.method_searchKey (var_goto_32_label_31465, var_targetAddress_31554, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 911)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedRETLWTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_31554, var_goto_32_label_31465, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 913)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_31554, var_goto_32_label_31465, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 915)) ;
  }
  const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
  UpEnumerator__5B_u_33__32__5D_ enumerator_31781 (temp_2.readProperty_mLiteralValues ()) ;
  while (enumerator_31781.hasCurrentObject ()) {
    GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 920)) ;
    temp_3.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (3072U)).operator_or (enumerator_31781.current (HERE) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 920))  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 920)) ;
    outArgument_outCode.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    RETLW ").add_operation (enumerator_31781.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_terminators.galgas4", 919)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 919)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 918)) ;
    enumerator_31781.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ComputedRETLWTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedRETLWTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ComputedRETLWTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedRETLWTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ComputedRETLWTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("ipic_31__38_ComputedRETLWTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 932)) ;
        }
      }
      GGS_ipic_31__38_ComputedRETLWTerminator var_t_32223 = temp_1 ;
      const GGS_ipic_31__38_ComputedRETLWTerminator temp_2 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_2.readProperty_mLiteralValues ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 933)).objectCompare (var_t_32223.readProperty_mLiteralValues ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 933)))) ;
      const GGS_ipic_31__38_ComputedRETLWTerminator temp_3 = this ;
      UpEnumerator__5B_u_33__32__5D_ enumerator_32365 (temp_3.readProperty_mLiteralValues ()) ;
      UpEnumerator__5B_u_33__32__5D_ enumerator_32393 (var_t_32223.readProperty_mLiteralValues ()) ;
      bool bool_4 = result.isValidAndTrue () ;
      if (enumerator_32365.hasCurrentObject () && enumerator_32393.hasCurrentObject () && bool_4) {
        while (enumerator_32365.hasCurrentObject () && enumerator_32393.hasCurrentObject () && bool_4) {
          result = GGS_bool (ComparisonKind::equal, enumerator_32365.current (HERE).objectCompare (enumerator_32393.current (HERE))) ;
          enumerator_32365.gotoNextObject () ;
          enumerator_32393.gotoNextObject () ;
          if (enumerator_32365.hasCurrentObject () && enumerator_32393.hasCurrentObject ()) {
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

GGS_string cPtr_ipic_31__38_ComputedGotoTerminator::getter_terminatorDisplay (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("COMPUTED GOTO ") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_string (" (uses RCALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 951)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result.plusAssignOperation(GGS_string (" (uses CALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 953)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_32939 (temp_2.readProperty_mTargetLabels ()) ;
  while (enumerator_32939.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string (" ").add_operation (enumerator_32939.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 956)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 956)) ;
    enumerator_32939.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.terminatorSize
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ cPtr_ipic_31__38_ComputedGotoTerminator::getter_terminatorSize (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_u_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_u_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
  result = result.add_operation (GGS_u_33__32_ (uint32_t (4U)).multiply_operation (temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 970)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 970)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 970)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                const GGS_string constinArgument_inBlockLabel,
                                                                                                const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                                GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                GGS_string & ioArgument_ioListFileContents,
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
        test_3 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 985)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 985)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 985)).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 986)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 987)).add_operation (GGS_string (": computed GOTO needs CALL _computed_goto_4\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 987)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 987)) ;
          const GGS_ipic_31__38_ComputedGotoTerminator temp_4 = this ;
          const GGS_ipic_31__38_ComputedGotoTerminator temp_5 = this ;
          outArgument_outModifiedTerminator = GGS_ipic_31__38_ComputedGotoTerminator::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mTargetLabels (), GGS_bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_terminatorRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                       const GGS_string constinArgument_inBlockLabel,
                                                                                       const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                       const GGS_string /* constinArgument__5F_inNextBlockLabel */,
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
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1002)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1002)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1002)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_string ("_computed_goto_4"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1003)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                             const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                             const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                             GGS__5B_code_5D_ & outArgument_outCode,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring var_goto_34_label_34975 = GGS_string ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1015)) ;
  GGS_u_33__32_ var_targetAddress_35064 ;
  constinArgument_inSymbolTable.method_searchKey (var_goto_34_label_34975, var_targetAddress_35064, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1016)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedGotoTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_35064, var_goto_34_label_34975, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1018)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_35064, var_goto_34_label_34975, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1020)) ;
  }
  const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_35291 (temp_2.readProperty_mTargetLabels ()) ;
  while (enumerator_35291.hasCurrentObject ()) {
    GGS_u_33__32_ var_targetLabelAddress_35354 ;
    constinArgument_inSymbolTable.method_searchKey (enumerator_35291.current (HERE), var_targetLabelAddress_35354, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1023)) ;
    outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_targetLabelAddress_35354, enumerator_35291.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1024)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1024)) ;
    enumerator_35291.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ComputedGotoTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedGotoTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ComputedGotoTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedGotoTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ComputedGotoTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("ipic_31__38_ComputedGotoTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1035)) ;
        }
      }
      GGS_ipic_31__38_ComputedGotoTerminator var_t_35780 = temp_1 ;
      const GGS_ipic_31__38_ComputedGotoTerminator temp_2 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1036)).objectCompare (var_t_35780.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1036)))) ;
      const GGS_ipic_31__38_ComputedGotoTerminator temp_3 = this ;
      UpEnumerator__5B_lstring_5D_ enumerator_35918 (temp_3.readProperty_mTargetLabels ()) ;
      UpEnumerator__5B_lstring_5D_ enumerator_35944 (var_t_35780.readProperty_mTargetLabels ()) ;
      bool bool_4 = result.isValidAndTrue () ;
      if (enumerator_35918.hasCurrentObject () && enumerator_35944.hasCurrentObject () && bool_4) {
        while (enumerator_35918.hasCurrentObject () && enumerator_35944.hasCurrentObject () && bool_4) {
          result = GGS_bool (ComparisonKind::equal, enumerator_35918.current (HERE).readProperty_string ().objectCompare (enumerator_35944.current (HERE).readProperty_string ())) ;
          enumerator_35918.gotoNextObject () ;
          enumerator_35944.gotoNextObject () ;
          if (enumerator_35918.hasCurrentObject () && enumerator_35944.hasCurrentObject ()) {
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

GGS_u_33__32_ cPtr_ipic_31__38_ComputedBraTerminator::getter_terminatorSize (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_u_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_u_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
  result = result.add_operation (GGS_u_33__32_ (uint32_t (2U)).multiply_operation (temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1057)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1057)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1057)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.terminatorDisplay
//--------------------------------------------------------------------------------------------------

GGS_string cPtr_ipic_31__38_ComputedBraTerminator::getter_terminatorDisplay (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  result = GGS_string ("COMPUTED BRA") ;
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_36707 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_36707.hasCurrentObject ()) {
    result.plusAssignOperation(GGS_string (" ").add_operation (enumerator_36707.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1067)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1067)) ;
    enumerator_36707.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                               const GGS_string constinArgument_inBlockLabel,
                                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                               const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                               GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                               GGS_string & ioArgument_ioListFileContents,
                                                                                               GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ComputedBraTerminator temp_0 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_37205 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_37205.hasCurrentObject ()) {
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, enumerator_37205.current (HERE), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1082)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1082)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_string ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, enumerator_37205.current (HERE), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1084)).getter_string (SOURCE_FILE ("ipic18_terminators.galgas4", 1083)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1083)).add_operation (GGS_string (") too large for rcall "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1084)).add_operation (enumerator_37205.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1084)).add_operation (GGS_string (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1085)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1083)) ;
      }
    }
    enumerator_37205.gotoNextObject () ;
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
        test_7 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1090)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1090)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1090)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1091)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1092)).add_operation (GGS_string (": computed RETLW needs CALL _computed_goto_2\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1092)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1092)) ;
          const GGS_ipic_31__38_ComputedBraTerminator temp_8 = this ;
          const GGS_ipic_31__38_ComputedBraTerminator temp_9 = this ;
          outArgument_outModifiedTerminator = GGS_ipic_31__38_ComputedBraTerminator::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabels (), GGS_bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_terminatorRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                      const GGS_string constinArgument_inBlockLabel,
                                                                                      const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                      const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                      GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_address_38278 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1108)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1108)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1108)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_string ("_computed_goto_2"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1109)) ;
          }
        }
      }
      var_address_38278 = constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1111)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_address_38278 = constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1113)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_3 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_38568 (temp_3.readProperty_mTargetLabels ()) ;
  while (enumerator_38568.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, enumerator_38568.current (HERE), var_address_38278, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1116)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1116)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        {
        extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, enumerator_38568.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1117)) ;
        }
      }
    }
    var_address_38278 = var_address_38278.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1119)) ;
    enumerator_38568.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.generateTerminatorCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                            const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                            const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                            GGS__5B_code_5D_ & outArgument_outCode,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_lstring var_goto_32_label_39055 = GGS_string ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_terminators.galgas4", 1130)) ;
  GGS_u_33__32_ var_targetAddress_39144 ;
  constinArgument_inSymbolTable.method_searchKey (var_goto_32_label_39055, var_targetAddress_39144, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1131)) ;
  GGS_u_33__32_ var_address_39170 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ComputedBraTerminator temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_39144, var_goto_32_label_39055, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1134)) ;
      var_address_39170 = constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1135)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_39144, var_goto_32_label_39055, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1137)) ;
    var_address_39170 = constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1138)) ;
  }
  const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
  UpEnumerator__5B_lstring_5D_ enumerator_39446 (temp_2.readProperty_mTargetLabels ()) ;
  while (enumerator_39446.hasCurrentObject ()) {
    GGS_u_33__32_ var_labelAddress_39509 ;
    constinArgument_inSymbolTable.method_searchKey (enumerator_39446.current (HERE), var_labelAddress_39509, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1141)) ;
    outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (var_address_39170, var_labelAddress_39509, enumerator_39446.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1142)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1142)) ;
    var_address_39170 = var_address_39170.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1143)) ;
    enumerator_39446.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.isEqualToTerminator
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ComputedBraTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedBraTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ComputedBraTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ComputedBraTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ComputedBraTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("ipic_31__38_ComputedBraTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1154)) ;
        }
      }
      GGS_ipic_31__38_ComputedBraTerminator var_t_39954 = temp_1 ;
      const GGS_ipic_31__38_ComputedBraTerminator temp_2 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_2.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1155)).objectCompare (var_t_39954.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_terminators.galgas4", 1155)))) ;
      const GGS_ipic_31__38_ComputedBraTerminator temp_3 = this ;
      UpEnumerator__5B_lstring_5D_ enumerator_40091 (temp_3.readProperty_mTargetLabels ()) ;
      UpEnumerator__5B_lstring_5D_ enumerator_40117 (var_t_39954.readProperty_mTargetLabels ()) ;
      bool bool_4 = result.isValidAndTrue () ;
      if (enumerator_40091.hasCurrentObject () && enumerator_40117.hasCurrentObject () && bool_4) {
        while (enumerator_40091.hasCurrentObject () && enumerator_40117.hasCurrentObject () && bool_4) {
          result = GGS_bool (ComparisonKind::equal, enumerator_40091.current (HERE).readProperty_string ().objectCompare (enumerator_40117.current (HERE).readProperty_string ())) ;
          enumerator_40091.gotoNextObject () ;
          enumerator_40117.gotoNextObject () ;
          if (enumerator_40091.hasCurrentObject () && enumerator_40117.hasCurrentObject ()) {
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

GGS_string cPtr_ipic_31__38_ConditionalJumpTerminator::getter_terminatorDisplay (const GGS_string constinArgument_inNextBlockLabel,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_string result ; // Returned variable
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  switch (temp_0.readProperty_mConditionalBranch ().enumValue ()) {
  case GGS_conditional_5F_branch::Enumeration::invalid:
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bz:
    {
      result = GGS_string ("Z") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bn:
    {
      result = GGS_string ("N") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bc:
    {
      result = GGS_string ("C") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bov:
    {
      result = GGS_string ("OV") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnz:
    {
      result = GGS_string ("NZ") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnn:
    {
      result = GGS_string ("NN") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnc:
    {
      result = GGS_string ("NC") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnov:
    {
      result = GGS_string ("NOV") ;
    }
    break ;
  }
  result.plusAssignOperation(GGS_string (" \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1186)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
    test_1 = GGS_bool (ComparisonKind::equal, temp_2.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      result.plusAssignOperation(GGS_string ("(").add_operation (temp_3.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1188)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1188)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1188)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
    result.plusAssignOperation(temp_4.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1190)) ;
  }
  result.plusAssignOperation(GGS_string (" : "), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1192)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
    test_5 = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
      result.plusAssignOperation(GGS_string ("(").add_operation (temp_7.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1194)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1194)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1194)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
    result.plusAssignOperation(temp_8.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1196)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.performTerminatorRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_performTerminatorRelativeBranchResolution (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                                   const GGS_string constinArgument_inBlockLabel,
                                                                                                   const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                   const GGS_string constinArgument_inNextBlockLabel,
                                                                                                   GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                                                                   GGS_string & ioArgument_ioListFileContents,
                                                                                                   GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outModifiedTerminator,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  GGS_conditionalBranchMode var_branchModeOnFalseLabel_41785 = temp_0.readProperty_mBranchModeOnFalseLabel () ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
  GGS_conditionalBranchMode var_branchModeOnTrueLabel_41868 = temp_1.readProperty_mBranchModeOnTrueLabel () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
    test_2 = GGS_bool (ComparisonKind::equal, temp_3.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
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
            test_5 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_6.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1215)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1215)).boolEnum () ;
            if (GalgasBool::boolTrue == test_5) {
              var_branchModeOnFalseLabel_41785 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1216)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)).add_operation (temp_7.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1217)) ;
            }
          }
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_9 = this ;
            test_8 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_9.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1220)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1220)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1220)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              var_branchModeOnFalseLabel_41785 = GGS_conditionalBranchMode::class_func_ipicGOTO (SOURCE_FILE ("ipic18_terminators.galgas4", 1221)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1222)).add_operation (GGS_string (", terminator will use GOTO "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1222)).add_operation (temp_10.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1222)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1222)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1222)) ;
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
      test_11 = GGS_bool (ComparisonKind::equal, temp_12.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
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
              test_14 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_15.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1229)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1229)).boolEnum () ;
              if (GalgasBool::boolTrue == test_14) {
                var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1230)) ;
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)).add_operation (temp_16.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1231)) ;
              }
            }
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            GalgasBool test_17 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_17) {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
              test_17 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_18.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1234)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1234)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1234)).boolEnum () ;
              if (GalgasBool::boolTrue == test_17) {
                var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicGOTO (SOURCE_FILE ("ipic18_terminators.galgas4", 1235)) ;
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1236)).add_operation (GGS_string (", terminator will use GOTO "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1236)).add_operation (temp_19.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1236)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1236)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1236)) ;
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
                test_22 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_23.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1245)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1245)).boolEnum () ;
                if (GalgasBool::boolTrue == test_22) {
                  var_branchModeOnFalseLabel_41785 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1246)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_24 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1247)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1247)).add_operation (temp_24.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1247)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1247)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1247)) ;
                }
              }
              GalgasBool test_25 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_25) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
                test_25 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_26.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1249)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1249)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1249)).boolEnum () ;
                if (GalgasBool::boolTrue == test_25) {
                  var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1250)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_27 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1251)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1251)).add_operation (temp_27.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1251)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1251)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1251)) ;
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
                test_29 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_30.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1258)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1258)).boolEnum () ;
                if (GalgasBool::boolTrue == test_29) {
                  var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1259)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_31 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1260)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1260)).add_operation (temp_31.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1260)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1260)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1260)) ;
                }
              }
              GalgasBool test_32 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_32) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_33 = this ;
                test_32 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_33.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1262)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1262)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1262)).boolEnum () ;
                if (GalgasBool::boolTrue == test_32) {
                  var_branchModeOnFalseLabel_41785 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1263)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_34 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)).add_operation (temp_34.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1264)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_35 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_35) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_36 = this ;
                test_35 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_36.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1267)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1267)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1267)).boolEnum () ;
                if (GalgasBool::boolTrue == test_35) {
                  var_branchModeOnFalseLabel_41785 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1268)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_37 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1269)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1269)).add_operation (temp_37.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1269)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1269)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1269)) ;
                }
              }
              GalgasBool test_38 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_38) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_39 = this ;
                test_38 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_39.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1271)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1271)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1271)).boolEnum () ;
                if (GalgasBool::boolTrue == test_38) {
                  var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1272)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_40 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)).add_operation (temp_40.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1273)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              GalgasBool test_41 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_41) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_42 = this ;
                test_41 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_42.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1276)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1276)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1276)).boolEnum () ;
                if (GalgasBool::boolTrue == test_41) {
                  var_branchModeOnFalseLabel_41785 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1277)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_43 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1278)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1278)).add_operation (temp_43.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1278)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1278)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1278)) ;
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
                test_45 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_46.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1284)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1284)).boolEnum () ;
                if (GalgasBool::boolTrue == test_45) {
                  var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1285)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_47 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)).add_operation (temp_47.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1286)) ;
                }
              }
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              GalgasBool test_48 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_48) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_49 = this ;
                test_48 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_49.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1289)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1289)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1289)).boolEnum () ;
                if (GalgasBool::boolTrue == test_48) {
                  var_branchModeOnTrueLabel_41868 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_terminators.galgas4", 1290)) ;
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_50 = this ;
                  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1291)).add_operation (GGS_string (", terminator will use BRA "), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1291)).add_operation (temp_50.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1291)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1291)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1291)) ;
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
    test_51 = GGS_bool (ComparisonKind::equal, var_branchModeOnFalseLabel_41785.objectCompare (temp_52.readProperty_mBranchModeOnFalseLabel ())).operator_and (GGS_bool (ComparisonKind::equal, var_branchModeOnTrueLabel_41868.objectCompare (temp_53.readProperty_mBranchModeOnTrueLabel ())) COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1297)).boolEnum () ;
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
    outArgument_outModifiedTerminator = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_55.readProperty_mInstructionLocation (), temp_56.readProperty_mConditionalBranch (), temp_57.readProperty_mTargetLabelWhenTrue (), var_branchModeOnTrueLabel_41868, temp_58.readProperty_mTargetLabelWhenFalse (), var_branchModeOnFalseLabel_41785, inCompiler COMMA_HERE) ;
    ioArgument_ioConversionCount.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1307)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.terminatorRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_terminatorRelativeBranchOverflow (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                          const GGS_string constinArgument_inBlockLabel,
                                                                                          const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                          const GGS_string constinArgument_inNextBlockLabel,
                                                                                          GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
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
            test_3 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_4.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1322)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1322)).boolEnum () ;
            if (GalgasBool::boolTrue == test_3) {
              {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
              extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1323)) ;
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
            test_6 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_7.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1326)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1326)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1326)).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
              extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_8.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1327)) ;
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
      test_9 = GGS_bool (ComparisonKind::equal, temp_10.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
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
              test_12 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_13.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1334)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1334)).boolEnum () ;
              if (GalgasBool::boolTrue == test_12) {
                {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_14 = this ;
                extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_14.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1335)) ;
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
              test_15 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_16.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1338)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1338)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1338)).boolEnum () ;
              if (GalgasBool::boolTrue == test_15) {
                {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_17 = this ;
                extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_17.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1339)) ;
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
                test_20 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_21.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1348)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1348)).boolEnum () ;
                if (GalgasBool::boolTrue == test_20) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_22 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_22.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1349)) ;
                  }
                }
              }
              GalgasBool test_23 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_23) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_24 = this ;
                test_23 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_24.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1351)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1351)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1351)).boolEnum () ;
                if (GalgasBool::boolTrue == test_23) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_25 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_25.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1352)) ;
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
                test_27 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_28.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1359)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1359)).boolEnum () ;
                if (GalgasBool::boolTrue == test_27) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_29 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_29.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1360)) ;
                  }
                }
              }
              GalgasBool test_30 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_30) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_31 = this ;
                test_30 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_31.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1362)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1362)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1362)).boolEnum () ;
                if (GalgasBool::boolTrue == test_30) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_32 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_32.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1363)) ;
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
                test_33 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_34.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1366)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1366)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1366)).boolEnum () ;
                if (GalgasBool::boolTrue == test_33) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_35 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_35.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1367)) ;
                  }
                }
              }
              GalgasBool test_36 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_36) {
                const GGS_ipic_31__38_ConditionalJumpTerminator temp_37 = this ;
                test_36 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_37.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1369)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1369)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1369)).boolEnum () ;
                if (GalgasBool::boolTrue == test_36) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_38 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_38.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1370)) ;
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
                test_39 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_40.readProperty_mTargetLabelWhenFalse (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1373)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1373)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1373)).boolEnum () ;
                if (GalgasBool::boolTrue == test_39) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_41 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_41.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1374)) ;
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
                test_43 = function_pic_31__38__5F_checkBCC (constinArgument_inSymbolTable, temp_44.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1380)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1380)).boolEnum () ;
                if (GalgasBool::boolTrue == test_43) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_45 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_45.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1382)) ;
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
                test_46 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_47.readProperty_mTargetLabelWhenTrue (), constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1385)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1385)).operator_not (SOURCE_FILE ("ipic18_terminators.galgas4", 1385)).boolEnum () ;
                if (GalgasBool::boolTrue == test_46) {
                  {
                  const GGS_ipic_31__38_ConditionalJumpTerminator temp_48 = this ;
                  extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_48.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1387)) ;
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

GGS_u_33__32_ cPtr_ipic_31__38_ConditionalJumpTerminator::getter_terminatorSize (const GGS_string constinArgument_inNextBlockLabel,
                                                                                 Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_u_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = GGS_bool (ComparisonKind::equal, temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      switch (temp_2.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          result = GGS_u_33__32_ (uint32_t (2U)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          result = GGS_u_33__32_ (uint32_t (4U)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          result = GGS_u_33__32_ (uint32_t (6U)) ;
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
      test_3 = GGS_bool (ComparisonKind::equal, temp_4.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
        switch (temp_5.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
        case GGS_conditionalBranchMode::Enumeration::invalid:
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_native:
          {
            result = GGS_u_33__32_ (uint32_t (2U)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            result = GGS_u_33__32_ (uint32_t (4U)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
          {
            result = GGS_u_33__32_ (uint32_t (6U)) ;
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
              result = GGS_u_33__32_ (uint32_t (4U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              result = GGS_u_33__32_ (uint32_t (6U)) ;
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
              result = GGS_u_33__32_ (uint32_t (4U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              result = GGS_u_33__32_ (uint32_t (6U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              result = GGS_u_33__32_ (uint32_t (8U)) ;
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
              result = GGS_u_33__32_ (uint32_t (6U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              result = GGS_u_33__32_ (uint32_t (8U)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              result = GGS_u_33__32_ (uint32_t (10U)) ;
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

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_generateTerminatorCode (const GGS_u_33__32_ constinArgument_inAddress,
                                                                                const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                const GGS_string constinArgument_inNextBlockLabel,
                                                                                GGS__5B_code_5D_ & outArgument_outCode,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ var_trueTargetAddress_53088 ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabelWhenTrue (), var_trueTargetAddress_53088, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1442)) ;
  GGS_u_33__32_ var_falseTargetAddress_53172 ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_1.readProperty_mTargetLabelWhenFalse (), var_falseTargetAddress_53172, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1443)) ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
  GGS_lstring var_Zlabel_53198 = GGS_lstring::init_21__21_ (GGS_string ("_Bcc_").add_operation (constinArgument_inAddress.getter_xString (SOURCE_FILE ("ipic18_terminators.galgas4", 1444)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1444)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
    test_3 = GGS_bool (ComparisonKind::equal, temp_4.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
      switch (temp_5.readProperty_mBranchModeOnFalseLabel ().enumValue ()) {
      case GGS_conditionalBranchMode::Enumeration::invalid:
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_native:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
          outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_falseTargetAddress_53172, temp_6.readProperty_mTargetLabelWhenFalse (), temp_7.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1448)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
          outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1450)), var_Zlabel_53198, temp_8.readProperty_mConditionalBranch (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1450)) ;
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_9 = this ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1451)), var_falseTargetAddress_53172, temp_9.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1451)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1451)) ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1452)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1452)) ;
        }
        break ;
      case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
        {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
          outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1454)), var_Zlabel_53198, temp_10.readProperty_mConditionalBranch (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1454)) ;
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_11 = this ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_53172, temp_11.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1455)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1455)) ;
          outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1456)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1456)) ;
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_13 = this ;
      test_12 = GGS_bool (ComparisonKind::equal, temp_13.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_ipic_31__38_ConditionalJumpTerminator temp_14 = this ;
        switch (temp_14.readProperty_mBranchModeOnTrueLabel ().enumValue ()) {
        case GGS_conditionalBranchMode::Enumeration::invalid:
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_native:
          {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_15 = this ;
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_16 = this ;
            outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_53088, temp_15.readProperty_mTargetLabelWhenTrue (), temp_16.readProperty_mConditionalBranch (), GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1461)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
          {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_17 = this ;
            outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1463)), var_Zlabel_53198, temp_17.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1463)) ;
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_18 = this ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1464)), var_trueTargetAddress_53088, temp_18.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1464)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1464)) ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1465)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1465)) ;
          }
          break ;
        case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
          {
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_19 = this ;
            outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1467)), var_Zlabel_53198, temp_19.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1467)) ;
            const GGS_ipic_31__38_ConditionalJumpTerminator temp_20 = this ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_53088, temp_20.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1468)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1468)) ;
            outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1469)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1469)) ;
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
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_falseTargetAddress_53172, temp_23.readProperty_mTargetLabelWhenFalse (), temp_24.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1476)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_25 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1477)), var_trueTargetAddress_53088, temp_25.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1477)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1477)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_26 = this ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_27 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_falseTargetAddress_53172, temp_26.readProperty_mTargetLabelWhenFalse (), temp_27.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1479)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_28 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_53088, temp_28.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1480)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1480)) ;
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
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_53088, temp_30.readProperty_mTargetLabelWhenTrue (), temp_31.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1485)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_32 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1486)), var_falseTargetAddress_53172, temp_32.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1486)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1486)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_33 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1488)), var_Zlabel_53198, temp_33.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1488)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_34 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1489)), var_falseTargetAddress_53172, temp_34.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1489)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1489)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1490)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1490)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_35 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_53088, temp_35.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1491)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1491)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_36 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1493)), var_Zlabel_53198, temp_36.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1493)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_37 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1494)), var_falseTargetAddress_53172, temp_37.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1494)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1494)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1495)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1495)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_38 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_53088, temp_38.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1496)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1496)) ;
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
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, var_trueTargetAddress_53088, temp_40.readProperty_mTargetLabelWhenTrue (), temp_41.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1501)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_42 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_53172, temp_42.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1502)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1502)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicBRA:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_43 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1504)), var_Zlabel_53198, temp_43.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1504)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_44 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_53172, temp_44.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1505)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1505)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1506)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1506)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_45 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1507)), var_trueTargetAddress_53088, temp_45.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1507)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1507)) ;
            }
            break ;
          case GGS_conditionalBranchMode::Enumeration::enum_ipicGOTO:
            {
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_46 = this ;
              outArgument_outCode = function_pic_31__38__5F_Bcc_5F_instruction_5F_code (constinArgument_inAddress, constinArgument_inAddress.add_operation (GGS_u_33__32_ (uint32_t (6U)), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1509)), var_Zlabel_53198, temp_46.readProperty_mConditionalBranch (), GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1509)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_47 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_falseTargetAddress_53172, temp_47.readProperty_mTargetLabelWhenFalse (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1510)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1510)) ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_Zlabel_53198, inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1511)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1511)) ;
              const GGS_ipic_31__38_ConditionalJumpTerminator temp_48 = this ;
              outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_GOTO_5F_instruction_5F_code (var_trueTargetAddress_53088, temp_48.readProperty_mTargetLabelWhenTrue (), inCompiler COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1512)), inCompiler  COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1512)) ;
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

GGS_bool cPtr_ipic_31__38_ConditionalJumpTerminator::getter_isEqualToTerminator (const GGS_ipic_31__38_AbstractBlockTerminator constinArgument_inTerminator,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ConditionalJumpTerminator *> (constinArgument_inTerminator.ptr ())) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = result.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_ipic_31__38_ConditionalJumpTerminator temp_1 ;
      if (constinArgument_inTerminator.isValid ()) {
        if (nullptr != dynamic_cast <const cPtr_ipic_31__38_ConditionalJumpTerminator *> (constinArgument_inTerminator.ptr ())) {
          temp_1 = (cPtr_ipic_31__38_ConditionalJumpTerminator *) constinArgument_inTerminator.ptr () ;
        }else{
          inCompiler->castError ("ipic_31__38_ConditionalJumpTerminator", constinArgument_inTerminator.ptr ()->classDescriptor () COMMA_SOURCE_FILE ("ipic18_terminators.galgas4", 1525)) ;
        }
      }
      GGS_ipic_31__38_ConditionalJumpTerminator var_t_58399 = temp_1 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      result = GGS_bool (ComparisonKind::equal, temp_2.readProperty_mConditionalBranch ().objectCompare (var_t_58399.readProperty_mConditionalBranch ())) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_4 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_4.readProperty_mTargetLabelWhenTrue ().readProperty_string ().objectCompare (var_t_58399.readProperty_mTargetLabelWhenTrue ().readProperty_string ())) ;
        }
      }
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_6.readProperty_mBranchModeOnTrueLabel ().objectCompare (var_t_58399.readProperty_mBranchModeOnTrueLabel ())) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_8 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_8.readProperty_mTargetLabelWhenFalse ().readProperty_string ().objectCompare (var_t_58399.readProperty_mTargetLabelWhenFalse ().readProperty_string ())) ;
        }
      }
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = result.boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_ipic_31__38_ConditionalJumpTerminator temp_10 = this ;
          result = GGS_bool (ComparisonKind::equal, temp_10.readProperty_mBranchModeOnFalseLabel ().objectCompare (var_t_58399.readProperty_mBranchModeOnFalseLabel ())) ;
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

void cPtr_pic_31__38_Instruction_5F_switch::method_analyze (const GGS_u_33__32_ constinArgument_inAccessBankSplitOffset,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_routineMap constinArgument_inRoutineMap,
                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                            const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                            const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                            GGS_u_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_lstring & ioArgument_ioBlockLabel,
                                                            GGS_string & ioArgument_ioListFileContents,
                                                            GGS_u_33__32_ & ioArgument_ioCurrentBank,
                                                            const GGS_bool constinArgument_inShouldPreserveBSR,
                                                            const GGS_routineKind constinArgument_inRoutineKind,
                                                            GGS_stringset & ioArgument_ioUsedRegisters,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_caseConstantMap var_caseConstantMap_2244 = GGS_caseConstantMap::init (inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_Instruction_5F_switch temp_0 = this ;
  GGS_lstring var_exitLabel_2300 = GGS_lstring::init_21__21_ (GGS_string (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 57)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 57)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 58)) ;
  GGS_s_36__34_ var_lastComparisonValue_2442 = GGS_s_36__34_ (int64_t (0LL)) ;
  GGS_bool var_continuesInSequence_2524 = GGS_bool (false) ;
  GGS_u_33__32_ var_initialBankSetting_2564 = ioArgument_ioCurrentBank ;
  GGS_u_33__32_ var_finalBankSetting_2610 = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 65)) ;
  GGS_bool var_finalBankSettingDefined_2653 = GGS_bool (false) ;
  const GGS_pic_31__38_Instruction_5F_switch temp_1 = this ;
  UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ enumerator_2711 (temp_1.readProperty_mCaseList ()) ;
  while (enumerator_2711.hasCurrentObject ()) {
    const GGS_pic_31__38_Instruction_5F_switch temp_2 = this ;
    GGS_lstring var_conditionTrueLabel_2746 = GGS_lstring::init_21__21_ (GGS_string (".L.accepted.").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 70)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 70)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    UpEnumerator__5B_pic_31__38_AbstractCaseItem_5D_ enumerator_2896 (enumerator_2711.current (HERE).readProperty_mCaseExpressionList ()) ;
    while (enumerator_2896.hasCurrentObject ()) {
      GGS_string var_conditionLabel_2929 = ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 73)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 74)) ;
      callExtensionMethod_analyzeCaseItem ((cPtr_pic_31__38_AbstractCaseItem *) enumerator_2896.current (HERE).ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_conditionTrueLabel_2746, var_conditionLabel_2929, ioArgument_ioUsedRegisters, var_caseConstantMap_2244, ioArgument_ioGeneratedInstructionList, ioArgument_ioGeneratedBlockList, ioArgument_ioBlockLabel, var_lastComparisonValue_2442, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 75)) ;
      enumerator_2896.gotoNextObject () ;
    }
    GGS_lstring var_conditionFalseLabel_3369 = ioArgument_ioBlockLabel ;
    ioArgument_ioBlockLabel = var_conditionTrueLabel_2746 ;
    GGS_u_33__32_ var_branchFinalBank_3455 = var_initialBankSetting_2564 ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_2711.current (HERE).readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_3455, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 92)) ;
    }
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_continuesInSequence_2524 = GGS_bool (true) ;
        const GGS_pic_31__38_Instruction_5F_switch temp_4 = this ;
        ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 113)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), var_exitLabel_2300, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 116)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 117)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 112)) ;
      }
    }
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = var_finalBankSettingDefined_2653.boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GalgasBool test_6 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_6) {
          test_6 = GGS_bool (ComparisonKind::notEqual, var_finalBankSetting_2610.objectCompare (var_branchFinalBank_3455)).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            GGS_string temp_7 ;
            const GalgasBool test_8 = GGS_bool (ComparisonKind::equal, var_branchFinalBank_3455.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 124)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              temp_7 = GGS_string ("'no selection'") ;
            }else if (GalgasBool::boolFalse == test_8) {
              temp_7 = var_branchFinalBank_3455.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 124)) ;
            }
            GGS_string temp_9 ;
            const GalgasBool test_10 = GGS_bool (ComparisonKind::equal, var_finalBankSetting_2610.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 126)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_10) {
              temp_9 = GGS_string ("'no selection'") ;
            }else if (GalgasBool::boolFalse == test_10) {
              temp_9 = var_finalBankSetting_2610.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 126)) ;
            }
            GenericArray <FixItDescription> fixItArray11 ;
            inCompiler->emitSemanticError (enumerator_2711.current (HERE).readProperty_mStartOfCase (), GGS_string ("this branch leaves bank setting to ").add_operation (temp_7, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 123)).add_operation (GGS_string (", but first branch leaves bank setting to "), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 124)).add_operation (temp_9, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 125)).add_operation (GGS_string (" (should be the same setting)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 126)), fixItArray11  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 123)) ;
          }
        }
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      var_finalBankSettingDefined_2653 = GGS_bool (true) ;
      var_finalBankSetting_2610 = var_branchFinalBank_3455 ;
    }
    ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
    ioArgument_ioBlockLabel = var_conditionFalseLabel_3369 ;
    enumerator_2711.gotoNextObject () ;
  }
  GGS_u_33__32_ var_branchFinalBank_5003 = var_initialBankSetting_2564 ;
  {
  const GGS_pic_31__38_Instruction_5F_switch temp_12 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_12.readProperty_mElseInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_5003, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 138)) ;
  }
  GGS_bool var_thenContinuesInSequence_5454 = GGS_bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_string::makeEmptyString ())) ;
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_thenContinuesInSequence_5454.boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_pic_31__38_Instruction_5F_switch temp_14 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 159)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_14.readProperty_mInstructionLocation (), var_exitLabel_2300, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 162)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 163)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 158)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_bool (ComparisonKind::notEqual, var_finalBankSetting_2610.objectCompare (var_branchFinalBank_5003)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      const GGS_pic_31__38_Instruction_5F_switch temp_16 = this ;
      GGS_string temp_17 ;
      const GalgasBool test_18 = GGS_bool (ComparisonKind::equal, var_branchFinalBank_5003.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 171)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_18) {
        temp_17 = GGS_string ("'no selection'") ;
      }else if (GalgasBool::boolFalse == test_18) {
        temp_17 = var_branchFinalBank_5003.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 171)) ;
      }
      GGS_string temp_19 ;
      const GalgasBool test_20 = GGS_bool (ComparisonKind::equal, var_finalBankSetting_2610.objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 173)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_20) {
        temp_19 = GGS_string ("'no selection'") ;
      }else if (GalgasBool::boolFalse == test_20) {
        temp_19 = var_finalBankSetting_2610.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 173)) ;
      }
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_16.readProperty_mElseBranchStartLocation (), GGS_string ("the 'else' branch leaves bank setting to ").add_operation (temp_17, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 170)).add_operation (GGS_string (", but first branch leaves bank setting to "), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 171)).add_operation (temp_19, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 172)).add_operation (GGS_string (" (should be the same setting)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 173)), fixItArray21  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 170)) ;
    }
  }
  ioArgument_ioCurrentBank = var_finalBankSetting_2610 ;
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = var_continuesInSequence_2524.boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      ioArgument_ioBlockLabel = var_exitLabel_2300 ;
    }
  }
  if (GalgasBool::boolFalse == test_22) {
    ioArgument_ioBlockLabel = GGS_string::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 181)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18SimpleConstantCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_SimpleConstantCaseItem::method_analyzeCaseItem (const GGS_registerTable constinArgument_inRegisterTable,
                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                     const GGS_lstring constinArgument_inConditionTrueLabel,
                                                                     const GGS_string constinArgument_inIndexForLabels,
                                                                     GGS_stringset & ioArgument_ioUsedRegisters,
                                                                     GGS_caseConstantMap & ioArgument_ioCaseConstantMap,
                                                                     GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                     GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                     GGS_lstring & ioArgument_ioBlockLabel,
                                                                     GGS_s_36__34_ & ioArgument_ioLastComparisonValue,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_36__34_ var_result_7279 ;
  const GGS_pic_31__38_SimpleConstantCaseItem temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mCaseExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_7279, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 205)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, var_result_7279.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_result_7279.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 207)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_SimpleConstantCaseItem temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mCaseExpressionLocation (), GGS_string ("case value is evaluated as ").add_operation (var_result_7279.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)).add_operation (GGS_string (" (should be between 0 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)), fixItArray3  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 208)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = ioArgument_ioCaseConstantMap.getter_contains (var_result_7279.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 211)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 211)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_pic_31__38_SimpleConstantCaseItem temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mCaseExpressionLocation (), GGS_string ("the '").add_operation (var_result_7279.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)).add_operation (GGS_string ("' constant is already used in switch instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)), fixItArray6  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 212)) ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (ioArgument_ioCaseConstantMap.getter_locationForKey (var_result_7279.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), GGS_string ("the '").add_operation (var_result_7279.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)).add_operation (GGS_string ("' constant is used here"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)), fixItArray7  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 213)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    {
    const GGS_pic_31__38_SimpleConstantCaseItem temp_8 = this ;
    ioArgument_ioCaseConstantMap.setter_insertKey (GGS_lstring::init_21__21_ (var_result_7279.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 215)), temp_8.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 215)) ;
    }
  }
  const GGS_pic_31__38_SimpleConstantCaseItem temp_9 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mCaseExpressionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_ADDLW (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 221)), ioArgument_ioLastComparisonValue.subtract_operation (var_result_7279, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 222)).operator_and (GGS_s_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 222)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 222)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 224)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 218)) ;
  ioArgument_ioLastComparisonValue = var_result_7279 ;
  const GGS_pic_31__38_SimpleConstantCaseItem temp_10 = this ;
  GGS_lstring var_conditionFalseLabel_8225 = GGS_lstring::init_21__21_ (GGS_string (".L.value.rejected.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 230)), temp_10.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
  const GGS_pic_31__38_SimpleConstantCaseItem temp_11 = this ;
  GGS_ipic_31__38_AbstractBlockTerminator var_t_8418 = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_11.readProperty_mCaseExpressionLocation (), GGS_conditional_5F_branch::class_func_bz (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 234)), constinArgument_inConditionTrueLabel, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 236)), var_conditionFalseLabel_8225, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 238)), inCompiler COMMA_HERE) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 242)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_t_8418, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 246)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 241)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
  ioArgument_ioBlockLabel = var_conditionFalseLabel_8225 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18IntervalCaseItem.analyzeCaseItem
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_IntervalCaseItem::method_analyzeCaseItem (const GGS_registerTable constinArgument_inRegisterTable,
                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                               const GGS_lstring constinArgument_inConditionTrueLabel,
                                                               const GGS_string constinArgument_inIndexForLabels,
                                                               GGS_stringset & ioArgument_ioUsedRegisters,
                                                               GGS_caseConstantMap & ioArgument_ioCaseConstantMap,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                               GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                               GGS_lstring & ioArgument_ioBlockLabel,
                                                               GGS_s_36__34_ & ioArgument_ioLastComparisonValue,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_36__34_ var_minBound_9515 ;
  const GGS_pic_31__38_IntervalCaseItem temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mMinExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_minBound_9515, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 267)) ;
  GGS_s_36__34_ var_maxBound_9614 ;
  const GGS_pic_31__38_IntervalCaseItem temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mMaxExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_maxBound_9614, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 268)) ;
  GGS_bool var_ok_9655 = GGS_bool (true) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_bool (ComparisonKind::greaterThan, var_minBound_9515.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_minBound_9515.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 271)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_IntervalCaseItem temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mCaseExpressionLocation (), GGS_string ("min bound is evaluated as ").add_operation (var_minBound_9515.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)).add_operation (GGS_string (" (should be between 0 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)), fixItArray4  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 272)) ;
      var_ok_9655 = GGS_bool (false) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_bool (ComparisonKind::greaterThan, var_maxBound_9614.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_maxBound_9614.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 275)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_IntervalCaseItem temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mCaseExpressionLocation (), GGS_string ("max bound is evaluated as ").add_operation (var_maxBound_9614.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)).add_operation (GGS_string (" (should be between 0 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)), fixItArray7  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 276)) ;
      var_ok_9655 = GGS_bool (false) ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_bool (ComparisonKind::lowerOrEqual, var_maxBound_9614.objectCompare (var_minBound_9515)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_pic_31__38_IntervalCaseItem temp_9 = this ;
      GenericArray <FixItDescription> fixItArray10 ;
      inCompiler->emitSemanticError (temp_9.readProperty_mCaseExpressionLocation (), GGS_string ("max bound (").add_operation (var_maxBound_9614.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)).add_operation (GGS_string (") should be greater than low bound ("), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)).add_operation (var_minBound_9515.getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)).add_operation (GGS_string (")"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)), fixItArray10  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 280)) ;
      var_ok_9655 = GGS_bool (false) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_bool (ComparisonKind::equal, var_maxBound_9614.objectCompare (GGS_s_36__34_ (int64_t (255LL)))).operator_and (GGS_bool (ComparisonKind::equal, var_minBound_9515.objectCompare (GGS_s_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 282)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_pic_31__38_IntervalCaseItem temp_12 = this ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (temp_12.readProperty_mCaseExpressionLocation (), GGS_string ("condition is always true"), fixItArray13  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 283)) ;
        var_ok_9655 = GGS_bool (false) ;
      }
    }
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = var_ok_9655.boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      UpEnumerator_range enumerator_10485 (GGS_range (var_minBound_9515.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)), var_maxBound_9614.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)).subtract_operation (var_minBound_9515.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)).add_operation (GGS_u_33__32_ (1), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 289)))) ;
      while (enumerator_10485.hasCurrentObject ()) {
        GalgasBool test_15 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_15) {
          test_15 = ioArgument_ioCaseConstantMap.getter_contains (enumerator_10485.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 290)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 290)).boolEnum () ;
          if (GalgasBool::boolTrue == test_15) {
            const GGS_pic_31__38_IntervalCaseItem temp_16 = this ;
            GenericArray <FixItDescription> fixItArray17 ;
            inCompiler->emitSemanticError (temp_16.readProperty_mCaseExpressionLocation (), GGS_string ("the '").add_operation (enumerator_10485.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)).add_operation (GGS_string ("' constant is already used in switch instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)), fixItArray17  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 291)) ;
            GenericArray <FixItDescription> fixItArray18 ;
            inCompiler->emitSemanticError (ioArgument_ioCaseConstantMap.getter_locationForKey (enumerator_10485.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), GGS_string ("the '").add_operation (enumerator_10485.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)).add_operation (GGS_string ("' constant is used here"), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)), fixItArray18  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 292)) ;
          }
        }
        if (GalgasBool::boolFalse == test_15) {
          {
          const GGS_pic_31__38_IntervalCaseItem temp_19 = this ;
          ioArgument_ioCaseConstantMap.setter_insertKey (GGS_lstring::init_21__21_ (enumerator_10485.current (HERE).getter_string (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 294)), temp_19.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 294)) ;
          }
        }
        enumerator_10485.gotoNextObject () ;
      }
      const GGS_pic_31__38_IntervalCaseItem temp_20 = this ;
      GGS_lstring var_firstConditionAcceptedLabel_10897 = GGS_lstring::init_21__21_ (GGS_string (".L.first.accepted.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 298)), temp_20.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_21 = this ;
      GGS_lstring var_firstConditionRejectedLabel_11017 = GGS_lstring::init_21__21_ (GGS_string (".L.first.rejected.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 299)), temp_21.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_22 = this ;
      GGS_lstring var_intervalRejectedLabel_11137 = GGS_lstring::init_21__21_ (GGS_string (".L.interval.rejected.").add_operation (constinArgument_inIndexForLabels, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 300)), temp_22.readProperty_mCaseExpressionLocation (), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_23 = this ;
      GGS_ipic_31__38_SequentialInstruction var_secondTestInstruction_11316 = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_23.readProperty_mCaseExpressionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_ADDLW (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 304)), var_maxBound_9614.subtract_operation (var_minBound_9515, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 305)).add_operation (GGS_s_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 305)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 305)), inCompiler COMMA_HERE) ;
      const GGS_pic_31__38_IntervalCaseItem temp_24 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_24.readProperty_mCaseExpressionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_ADDLW (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 310)), ioArgument_ioLastComparisonValue.add_operation (GGS_s_36__34_ (int64_t (255LL)), inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)).subtract_operation (var_maxBound_9614, inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)).operator_and (GGS_s_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 311)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 313)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 308)) ;
      const GGS_pic_31__38_IntervalCaseItem temp_25 = this ;
      GGS_ipic_31__38_AbstractBlockTerminator var_t_11855 = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_25.readProperty_mCaseExpressionLocation (), GGS_conditional_5F_branch::class_func_bnc (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 319)), var_firstConditionAcceptedLabel_10897, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 321)), var_firstConditionRejectedLabel_11017, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 323)), inCompiler COMMA_HERE) ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 327)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_t_11855, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 331)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 326)) ;
      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_26 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 338)) ;
      temp_26.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_secondTestInstruction_11316, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 338)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 338)) ;
      const GGS_pic_31__38_IntervalCaseItem temp_27 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 336)), var_firstConditionRejectedLabel_11017, temp_26, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_27.readProperty_mCaseExpressionLocation (), var_intervalRejectedLabel_11137, GGS_jumpInstructionKind::class_func_relative (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 339)), inCompiler COMMA_HERE), GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 340)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 335)) ;
      const GGS_pic_31__38_IntervalCaseItem temp_28 = this ;
      GGS_ipic_31__38_AbstractBlockTerminator var_t_32__12638 = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_28.readProperty_mCaseExpressionLocation (), GGS_conditional_5F_branch::class_func_bc (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 346)), constinArgument_inConditionTrueLabel, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 348)), var_intervalRejectedLabel_11137, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 350)), inCompiler COMMA_HERE) ;
      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_29 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 356)) ;
      temp_29.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_secondTestInstruction_11316, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 356)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 356)) ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 354)), var_firstConditionAcceptedLabel_10897, temp_29, var_t_32__12638, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18-switch-instruction.galgas4", 358)), GGS_u_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 353)) ;
      ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (inCompiler COMMA_HERE) ;
      ioArgument_ioBlockLabel = var_intervalRejectedLabel_11137 ;
      ioArgument_ioLastComparisonValue = var_minBound_9515 ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_switch.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_switch::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                    GGS_stringset & ioArgument_ioUsedRoutines,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_switch temp_0 = this ;
  UpEnumerator__5B_pic_31__38_SwitchInstructionCase_5D_ enumerator_13479 (temp_0.readProperty_mCaseList ()) ;
  while (enumerator_13479.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_13479.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 376)) ;
    }
    enumerator_13479.gotoNextObject () ;
  }
  {
  const GGS_pic_31__38_Instruction_5F_switch temp_1 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_1.readProperty_mElseInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("ipic18-switch-instruction.galgas4", 378)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine displayBlockList?&?
//--------------------------------------------------------------------------------------------------

void routine_displayBlockList_3F__26__3F_ (const GGS_string constinArgument_inTitle,
                                           GGS_string & ioArgument_ioListFileContents,
                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inGeneratedBlockList,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 38)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 38)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 38)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (constinArgument_inTitle.getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 39)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 40)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 40)), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 40)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_1345 (constinArgument_inGeneratedBlockList) ;
  GGS_u_33__32_ index_1336 (uint32_t (0)) ;
  while (enumerator_1345.hasCurrentObject ()) {
    GGS_string var_nextBlockLabel_1397 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::lowerThan, index_1336.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 43)).objectCompare (constinArgument_inGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_display_block_list.galgas4", 43)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_1397 = constinArgument_inGeneratedBlockList.readSubscript__3F_ (index_1336.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 44)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_1397 = GGS_string::makeEmptyString () ;
    }
    extensionMethod_display (enumerator_1345.current (HERE), var_nextBlockLabel_1397, ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 48)) ;
    enumerator_1345.gotoNextObject () ;
    index_1336.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_display_block_list.galgas4", 41)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_checkBCC
//--------------------------------------------------------------------------------------------------

GGS_bool function_pic_31__38__5F_checkBCC (const GGS_symbolTableForRelativesResolution & constinArgument_inSymbolTable,
                                           const GGS_lstring & constinArgument_inTargetLabel,
                                           const GGS_u_33__32_ & constinArgument_inCurrentAddress,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool result ; // Returned variable
  GGS_u_33__32_ var_targetAddress_20103 ;
  constinArgument_inSymbolTable.method_searchKey (constinArgument_inTargetLabel, var_targetAddress_20103, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 527)) ;
  GGS_s_33__32_ var_displacement_20129 = var_targetAddress_20103.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)).subtract_operation (GGS_s_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)).subtract_operation (constinArgument_inCurrentAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)).right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 528)) ;
  result = GGS_bool (ComparisonKind::lowerOrEqual, var_displacement_20129.objectCompare (GGS_s_33__32_ (int32_t (127L)))).operator_and (GGS_bool (ComparisonKind::greaterOrEqual, var_displacement_20129.objectCompare (GGS_s_33__32_ (int32_t (-128L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 529)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_checkBRA_RCALL
//--------------------------------------------------------------------------------------------------

GGS_bool function_pic_31__38__5F_checkBRA_5F_RCALL (const GGS_symbolTableForRelativesResolution & constinArgument_inSymbolTable,
                                                    const GGS_lstring & constinArgument_inTargetLabel,
                                                    const GGS_u_33__32_ & constinArgument_inCurrentAddress,
                                                    Compiler * inCompiler
                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_bool result ; // Returned variable
  GGS_u_33__32_ var_targetAddress_20608 ;
  constinArgument_inSymbolTable.method_searchKey (constinArgument_inTargetLabel, var_targetAddress_20608, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 540)) ;
  GGS_s_33__32_ var_displacement_20634 = var_targetAddress_20608.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)).subtract_operation (GGS_s_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)).subtract_operation (constinArgument_inCurrentAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)).right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 541)) ;
  result = GGS_bool (ComparisonKind::lowerOrEqual, var_displacement_20634.objectCompare (GGS_s_33__32_ (int32_t (1023L)))).operator_and (GGS_bool (ComparisonKind::greaterOrEqual, var_displacement_20634.objectCompare (GGS_s_33__32_ (int32_t (-1024L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 542)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_BRA_RCALL_displacement
//--------------------------------------------------------------------------------------------------

GGS_s_33__32_ function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (const GGS_symbolTableForRelativesResolution & constinArgument_inSymbolTable,
                                                                    const GGS_lstring & constinArgument_inTargetLabel,
                                                                    const GGS_u_33__32_ & constinArgument_inCurrentAddress,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_s_33__32_ result ; // Returned variable
  GGS_u_33__32_ var_targetAddress_21081 ;
  constinArgument_inSymbolTable.method_searchKey (constinArgument_inTargetLabel, var_targetAddress_21081, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 552)) ;
  result = var_targetAddress_21081.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)).subtract_operation (GGS_s_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)).subtract_operation (constinArgument_inCurrentAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)).right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 553)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_Bcc_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_Bcc_5F_instruction_5F_code (const GGS_u_33__32_ & constinArgument_inConditionalBranchInstructionAddress,
                                                                     const GGS_u_33__32_ & constinArgument_inTargetAddress,
                                                                     const GGS_lstring & constinArgument_inTargetLabel,
                                                                     const GGS_conditional_5F_branch & constinArgument_inConditionalBranch,
                                                                     const GGS_bool & constinArgument_inComplemented,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS_s_33__32_ var_displacement_21638 = constinArgument_inTargetAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)).subtract_operation (GGS_s_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)).subtract_operation (constinArgument_inConditionalBranchInstructionAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)).right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 569)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::greaterThan, var_displacement_21638.objectCompare (GGS_s_33__32_ (int32_t (127L)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_displacement_21638.objectCompare (GGS_s_33__32_ (int32_t (-128L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 570)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inTargetLabel.readProperty_location (), GGS_string ("** INTERNAL ERROR ** displacement too large for conditional branch instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 571)) ;
    }
  }
  GGS_conditional_5F_branch var_conditionalBranch_21923 ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inComplemented.boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      switch (constinArgument_inConditionalBranch.enumValue ()) {
      case GGS_conditional_5F_branch::Enumeration::invalid:
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bz:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bnz (SOURCE_FILE ("ipic18_block_representation.galgas4", 577)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnz:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bz (SOURCE_FILE ("ipic18_block_representation.galgas4", 578)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bn:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bnn (SOURCE_FILE ("ipic18_block_representation.galgas4", 579)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnn:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bn (SOURCE_FILE ("ipic18_block_representation.galgas4", 580)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bc:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bnc (SOURCE_FILE ("ipic18_block_representation.galgas4", 581)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnc:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bc (SOURCE_FILE ("ipic18_block_representation.galgas4", 582)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bov:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bnov (SOURCE_FILE ("ipic18_block_representation.galgas4", 583)) ;
        }
        break ;
      case GGS_conditional_5F_branch::Enumeration::enum_bnov:
        {
          var_conditionalBranch_21923 = GGS_conditional_5F_branch::class_func_bov (SOURCE_FILE ("ipic18_block_representation.galgas4", 584)) ;
        }
        break ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    var_conditionalBranch_21923 = constinArgument_inConditionalBranch ;
  }
  GGS_u_33__32_ var_baseCode_22558 ;
  GGS_string var_mnemonic_22581 ;
  switch (var_conditionalBranch_21923.enumValue ()) {
  case GGS_conditional_5F_branch::Enumeration::invalid:
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bz:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (57344U)) ;
      var_mnemonic_22581 = GGS_string ("BZ") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnz:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (57600U)) ;
      var_mnemonic_22581 = GGS_string ("BNZ") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bn:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (58880U)) ;
      var_mnemonic_22581 = GGS_string ("BN") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnn:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (59136U)) ;
      var_mnemonic_22581 = GGS_string ("BNN") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bc:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (57856U)) ;
      var_mnemonic_22581 = GGS_string ("BC") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnc:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (58112U)) ;
      var_mnemonic_22581 = GGS_string ("BNC") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bov:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (58368U)) ;
      var_mnemonic_22581 = GGS_string ("BOV") ;
    }
    break ;
  case GGS_conditional_5F_branch::Enumeration::enum_bnov:
    {
      var_baseCode_22558 = GGS_u_33__32_ (uint32_t (58624U)) ;
      var_mnemonic_22581 = GGS_string ("BNOV") ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_3 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 605)) ;
  GGS__5B_u_33__32__5D_ temp_4 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)) ;
  temp_4.plusPlusAssignOperation (var_baseCode_22558.operator_or (var_displacement_21638.operator_and (GGS_s_33__32_ (int32_t (255L)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 604)) ;
  temp_3.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ").add_operation (var_mnemonic_22581, inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 603)).add_operation (GGS_string (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 603)).add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 603)), temp_4, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 605)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_RCALL_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_RCALL_5F_instruction_5F_code (const GGS_u_33__32_ & constinArgument_inRCALLinstructionAddress,
                                                                       const GGS_u_33__32_ & constinArgument_inTargetAddress,
                                                                       const GGS_lstring & constinArgument_inTargetLabel,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS_s_33__32_ var_displacement_23407 = constinArgument_inTargetAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)).subtract_operation (GGS_s_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)).subtract_operation (constinArgument_inRCALLinstructionAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)).right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 615)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::greaterThan, var_displacement_23407.objectCompare (GGS_s_33__32_ (int32_t (1023L)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_displacement_23407.objectCompare (GGS_s_33__32_ (int32_t (-1024L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 616)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inTargetLabel.readProperty_location (), GGS_string ("** INTERNAL ERROR ** displacement too large (").add_operation (var_displacement_23407.getter_string (SOURCE_FILE ("ipic18_block_representation.galgas4", 617)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 617)).add_operation (GGS_string (") for RCALL instruction to '"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 617)).add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 618)).add_operation (GGS_string ("' (should be between -1024 and 1023)"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 618)), fixItArray1  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 617)) ;
    }
  }
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 623)) ;
  GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)) ;
  temp_3.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (55296U)).operator_or (var_displacement_23407.operator_and (GGS_s_33__32_ (int32_t (2047L)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 622)) ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    RCALL ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 621)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 623)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_BRA_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_BRA_5F_instruction_5F_code (const GGS_u_33__32_ & constinArgument_inRCALLinstructionAddress,
                                                                     const GGS_u_33__32_ & constinArgument_inTargetAddress,
                                                                     const GGS_lstring & constinArgument_inTargetLabel,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS_s_33__32_ var_displacement_24101 = constinArgument_inTargetAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)).subtract_operation (GGS_s_33__32_ (int32_t (2L)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)).subtract_operation (constinArgument_inRCALLinstructionAddress.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)).right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 633)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_bool (ComparisonKind::greaterThan, var_displacement_24101.objectCompare (GGS_s_33__32_ (int32_t (1023L)))).operator_or (GGS_bool (ComparisonKind::lowerThan, var_displacement_24101.objectCompare (GGS_s_33__32_ (int32_t (-1024L)))) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 634)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inTargetLabel.readProperty_location (), GGS_string ("** INTERNAL ERROR ** displacement too large (").add_operation (var_displacement_24101.getter_string (SOURCE_FILE ("ipic18_block_representation.galgas4", 635)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 635)).add_operation (GGS_string (") for BRA instruction to '"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 635)).add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 636)).add_operation (GGS_string ("' (should be between -1024 and 1023)"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 636)), fixItArray1  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 635)) ;
    }
  }
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 641)) ;
  GGS__5B_u_33__32__5D_ temp_3 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)) ;
  temp_3.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (53248U)).operator_or (var_displacement_24101.operator_and (GGS_s_33__32_ (int32_t (2047L)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 640)) ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    BRA ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 639)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 641)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_CALL_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_CALL_5F_instruction_5F_code (const GGS_u_33__32_ & constinArgument_inTargetAddress,
                                                                      const GGS_lstring & constinArgument_inTargetLabel,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS__5B_u_33__32__5D_ var_binaryCode_24755 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
  var_binaryCode_24755.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (60416U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)).operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 651)) ;
  var_binaryCode_24755.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (61440U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_bigint ("9", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 652)) ;
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 653)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    CALL ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 653)), var_binaryCode_24755, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 653)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_GOTO_instruction_code
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_GOTO_5F_instruction_5F_code (const GGS_u_33__32_ & constinArgument_inTargetAddress,
                                                                      const GGS_lstring & constinArgument_inTargetLabel,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS__5B_u_33__32__5D_ var_binaryCode_25163 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE) ;
  var_binaryCode_25163.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (61184U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_bigint ("1", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)).operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 663)) ;
  var_binaryCode_25163.plusPlusAssignOperation (GGS_u_33__32_ (uint32_t (61440U)).operator_or (constinArgument_inTargetAddress.right_shift_operation (GGS_bigint ("9", inCompiler  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664)) COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664))  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 664)) ;
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 665)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    GOTO ").add_operation (constinArgument_inTargetLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 665)), var_binaryCode_25163, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 665)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_definition_label
//--------------------------------------------------------------------------------------------------

GGS__5B_code_5D_ function_pic_31__38__5F_definition_5F_label (const GGS_lstring & constinArgument_inTargetLabel,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_code_5D_ result ; // Returned variable
  GGS__5B_code_5D_ temp_0 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 671)) ;
  GGS__5B_u_33__32__5D_ temp_1 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 671)) ;
  temp_0.plusPlusAssignOperation (GGS_code::init_21__21_ (constinArgument_inTargetLabel.readProperty_string ().add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 671)), temp_1, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_representation.galgas4", 671)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_buildInstructionInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                       GGS_string & ioArgument_ioGraphVizString,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)).add_operation (GGS_string ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)).add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)).add_operation (GGS_string ("\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_buildInstructionInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                                                    GGS_string & ioArgument_ioGraphVizString,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 33)).add_operation (GGS_string ("\" -> \"_computed_goto_4\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 33)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 33)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_1306 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_1306.hasCurrentObject ()) {
    callExtensionMethod_buildInstructionInvocationGraph ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_1306.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 35)) ;
    enumerator_1306.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.buildInstructionInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_buildInstructionInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                                    GGS_string & ioArgument_ioGraphVizString,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_buildInstructionInvocationGraph ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ReturnTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ReturnTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring /* constinArgument__5F_inBlockLabel */,
                                                                               GGS_string & /* ioArgument__5F_ioGraphVizString */,
                                                                               const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetlwTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetlwTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring /* constinArgument__5F_inBlockLabel */,
                                                                              GGS_string & /* ioArgument__5F_ioGraphVizString */,
                                                                              const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18RetfieTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_RetfieTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring /* constinArgument__5F_inBlockLabel */,
                                                                               GGS_string & /* ioArgument__5F_ioGraphVizString */,
                                                                               const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedGotoTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedGotoTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                     GGS_string & ioArgument_ioGraphVizString,
                                                                                     const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 83)).add_operation (GGS_string ("\" -> \"_computed_goto_4\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 83)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedRETLWTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedRETLWTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                      GGS_string & ioArgument_ioGraphVizString,
                                                                                      const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 92)).add_operation (GGS_string ("\" -> \"_computed_goto_2\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 92)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 92)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ComputedBraTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ComputedBraTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                    GGS_string & ioArgument_ioGraphVizString,
                                                                                    const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 101)).add_operation (GGS_string ("\" -> \"_computed_goto_2\" [color=red] ;\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 101)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 101)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                          GGS_string & ioArgument_ioGraphVizString,
                                                                                          const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 110)) ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 111)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                          GGS_string & ioArgument_ioGraphVizString,
                                                                                          const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 120)) ;
  const GGS_pic_31__38_RegisterComparisonTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 121)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                    GGS_string & ioArgument_ioGraphVizString,
                                                                                    const GGS_bool /* constinArgument__5F_inDottedArrow */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 130)) ;
  const GGS_pic_31__38_TestRegisterTerminator temp_1 = this ;
  callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraphVizString, GGS_bool (true), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 131)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                             GGS_string & ioArgument_ioGraphVizString,
                                                                             const GGS_bool constinArgument_inDottedArrow,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)).add_operation (GGS_string ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)).add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 140)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inDottedArrow.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioGraphVizString.plusAssignOperation(GGS_string (" [style=dashed]"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 142)) ;
    }
  }
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string (" ;\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 144)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.buildTerminatorInvocationGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_buildTerminatorInvocationGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                        GGS_string & ioArgument_ioGraphVizString,
                                                                                        const GGS_bool constinArgument_inDottedArrow,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_0 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)).add_operation (GGS_string ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)).add_operation (temp_0.readProperty_mTargetLabelWhenTrue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 153)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = constinArgument_inDottedArrow.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      ioArgument_ioGraphVizString.plusAssignOperation(GGS_string (" [style=dashed]"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 155)) ;
    }
  }
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string (" ;\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 157)) ;
  const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)).add_operation (GGS_string ("\" -> \""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)).add_operation (temp_2.readProperty_mTargetLabelWhenFalse ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)).add_operation (GGS_string ("\""), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 158)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_inDottedArrow.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioGraphVizString.plusAssignOperation(GGS_string (" [style=dashed]"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 160)) ;
    }
  }
  ioArgument_ioGraphVizString.plusAssignOperation(GGS_string (" ;\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ReturnTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ReturnTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetlwTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_RetlwTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                               Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18RetfieTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_RetfieTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18JumpTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_JumpTerminator::getter_needToInsertJumpInstruction (const GGS_string constinArgument_inNextBlockLabel,
                                                                              Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  const GGS_ipic_31__38_JumpTerminator temp_0 = this ;
  result = GGS_bool (ComparisonKind::notEqual, temp_0.readProperty_mLabel ().readProperty_string ().objectCompare (constinArgument_inNextBlockLabel)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedGotoTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ComputedGotoTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                      Compiler */* inCompiler */
                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedRETLWTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ComputedRETLWTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                       Compiler */* inCompiler */
                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ConditionalJumpTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ConditionalJumpTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                         Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18ComputedBraTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_ComputedBraTerminator::getter_needToInsertJumpInstruction (const GGS_string /* constinArgument__5F_inNextBlockLabel */,
                                                                                     Compiler */* inCompiler */
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  result = GGS_bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18AbstractConditionTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_ipic_31__38_AbstractConditionTerminator::getter_needToInsertJumpInstruction (const GGS_string constinArgument_inNextBlockLabel,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  result = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 239)).operator_and (callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 241)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 239)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18RegisterComparisonTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_pic_31__38_RegisterComparisonTerminator::getter_needToInsertJumpInstruction (const GGS_string constinArgument_inNextBlockLabel,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  result = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 250)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @pic18TestRegisterTerminator.needToInsertJumpInstruction
//--------------------------------------------------------------------------------------------------

GGS_bool cPtr_pic_31__38_TestRegisterTerminator::getter_needToInsertJumpInstruction (const GGS_string constinArgument_inNextBlockLabel,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_bool result ; // Returned variable
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  result = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inNextBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 259)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18JumpTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_JumpTerminator::method_buildTerminatorOrderedGraph (const GGS_lstring constinArgument_inBlockLabel,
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

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_buildTerminatorOrderedGraph (const GGS_lstring constinArgument_inBlockLabel,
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

void cPtr_pic_31__38_RegisterComparisonTerminator::method_buildTerminatorOrderedGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                       GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_RegisterComparisonTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 295)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18TestRegisterTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_TestRegisterTerminator::method_buildTerminatorOrderedGraph (const GGS_lstring constinArgument_inBlockLabel,
                                                                                 GGS_blockInvocationGraph & ioArgument_ioGraph,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_TestRegisterTerminator temp_0 = this ;
  callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inBlockLabel, ioArgument_ioGraph, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 306)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18IncDecRegisterTerminator.buildTerminatorOrderedGraph
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_IncDecRegisterTerminator::method_buildTerminatorOrderedGraph (const GGS_lstring constinArgument_inBlockLabel,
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

void cPtr_pic_31__38_BitTestTerminator::method_buildTerminatorOrderedGraph (const GGS_lstring constinArgument_inBlockLabel,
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
                                            const GGS_string constinArgument_inSourceFileName,
                                            GGS_string & ioArgument_ioListFileContents,
                                            Compiler * inCompiler
                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 352)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 352)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 352)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("BLOCK ORDERING OPTIMIZATION").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 353)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 354)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 354)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 354)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("Block ordering optimization:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 355)) ;
  GGS_u_33__32_ var_n_12235 = function_blockDiscontinuityCount (ioArgument_ioBlockList, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 356)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  jump count before optimization: ").add_operation (var_n_12235.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 357)) ;
  {
  routine_print_3F_ (GGS_string ("Block ordering optimization... "), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 359)) ;
  }
  GGS_symbolTableForBlockOptimization var_symbolTable_12456 = GGS_symbolTableForBlockOptimization::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_12516 (ioArgument_ioBlockList) ;
  GGS_u_33__32_ index_12507 (uint32_t (0)) ;
  while (enumerator_12516.hasCurrentObject ()) {
    {
    var_symbolTable_12456.setter_insertKey (enumerator_12516.current (HERE).readProperty_mLabel (), index_12507, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 363)) ;
    }
    enumerator_12516.gotoNextObject () ;
    index_12507.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 362)) ;
  }
  GGS_blockInvocationGraph var_g_12612 = GGS_blockInvocationGraph::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_12653 (ioArgument_ioBlockList) ;
  while (enumerator_12653.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, enumerator_12653.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 368)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        {
        var_g_12612.setter_addNode (enumerator_12653.current (HERE).readProperty_mLabel (), enumerator_12653.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 369)) ;
        }
        callExtensionMethod_buildTerminatorOrderedGraph ((cPtr_ipic_31__38_AbstractBlockTerminator *) enumerator_12653.current (HERE).readProperty_mTerminator ().ptr (), enumerator_12653.current (HERE).readProperty_mLabel (), var_g_12612, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 370)) ;
      }
    }
    enumerator_12653.gotoNextObject () ;
  }
  GGS__5B_lstring_5D_ var_nodeList_12898 ;
  GGS__5B_string_5D_ joker_12889 ; // Joker input parameter
  var_g_12612.method_nodesWithNoPredecessor (joker_12889, var_nodeList_12898 COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 374)) ;
  GGS__5B_string_5D_ var_newOrderedLabelList_12914 = GGS__5B_string_5D_::init (inCompiler COMMA_HERE) ;
  GGS_stringset var_visitedNodeSet_12955 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  GGS__5B_cluster_5D_ var_clusterList_12992 = GGS__5B_cluster_5D_::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_lstring_5D_ enumerator_13034 (var_nodeList_12898) ;
  while (enumerator_13034.hasCurrentObject ()) {
    GGS__5B_lstring_5D_ temp_1 = GGS__5B_lstring_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 380)) ;
    temp_1.plusPlusAssignOperation (enumerator_13034.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 380)) ;
    GGS_blockInvocationGraph var_gg_13076 = var_g_12612.getter_subgraphFromNodes (temp_1, var_visitedNodeSet_12955, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 379)) ;
    UpEnumerator__5B_string_5D_ enumerator_13160 (var_gg_13076.getter_keyList (SOURCE_FILE ("ipic18_block_ordering.galgas4", 383))) ;
    while (enumerator_13160.hasCurrentObject ()) {
      var_visitedNodeSet_12955.plusPlusAssignOperation (enumerator_13160.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 384)) ;
      enumerator_13160.gotoNextObject () ;
    }
    {
    var_gg_13076.setter_removeEdgesToDominators (SOURCE_FILE ("ipic18_block_ordering.galgas4", 386)) ;
    }
    GGS__5B_string_5D_ var_partialOrderedLabelList_13302 ;
    GGS__5B_lstring_5D_ joker_13333_3 ; // Joker input parameter
    GGS__5B_string_5D_ joker_13333_2 ; // Joker input parameter
    GGS__5B_lstring_5D_ joker_13333_1 ; // Joker input parameter
    var_gg_13076.getter_reversedGraph (SOURCE_FILE ("ipic18_block_ordering.galgas4", 387)).method_depthFirstTopologicalSort (var_partialOrderedLabelList_13302, joker_13333_3, joker_13333_2, joker_13333_1, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 387)) ;
    var_newOrderedLabelList_12914.plusAssignOperation(var_partialOrderedLabelList_13302, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 391)) ;
    GGS__5B_ipic_31__38_Block_5D_ var_cluster_13402 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
    UpEnumerator__5B_string_5D_ enumerator_13451 (var_partialOrderedLabelList_13302) ;
    while (enumerator_13451.hasCurrentObject ()) {
      GGS_u_33__32_ var_blockIndex_13536 ;
      var_symbolTable_12456.method_searchKey (enumerator_13451.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 394)), var_blockIndex_13536, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 394)) ;
      GGS_ipic_31__38_Block var_b_13571 = ioArgument_ioBlockList.readSubscript__3F_ (var_blockIndex_13536, inCompiler COMMA_HERE) ;
      var_cluster_13402.plusPlusAssignOperation (var_b_13571  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 396)) ;
      enumerator_13451.gotoNextObject () ;
    }
    var_clusterList_12992.plusPlusAssignOperation (GGS_cluster::init_21_ (var_cluster_13402, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 398)) ;
    enumerator_13034.gotoNextObject () ;
  }
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_13755 (ioArgument_ioBlockList) ;
  while (enumerator_13755.hasCurrentObject ()) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::equal, enumerator_13755.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 402)))).operator_and (var_visitedNodeSet_12955.getter_contains (enumerator_13755.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 403)).operator_not (SOURCE_FILE ("ipic18_block_ordering.galgas4", 403)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 402)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GGS__5B_lstring_5D_ temp_3 = GGS__5B_lstring_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 405)) ;
        temp_3.plusPlusAssignOperation (enumerator_13755.current (HERE).readProperty_mLabel ()  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 405)) ;
        GGS_blockInvocationGraph var_gg_13918 = var_g_12612.getter_subgraphFromNodes (temp_3, var_visitedNodeSet_12955, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 404)) ;
        UpEnumerator__5B_string_5D_ enumerator_14014 (var_gg_13918.getter_keyList (SOURCE_FILE ("ipic18_block_ordering.galgas4", 408))) ;
        while (enumerator_14014.hasCurrentObject ()) {
          var_visitedNodeSet_12955.plusPlusAssignOperation (enumerator_14014.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 409)) ;
          enumerator_14014.gotoNextObject () ;
        }
        {
        var_gg_13918.setter_removeEdgesToNode (enumerator_13755.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 411)) ;
        }
        {
        var_gg_13918.setter_removeEdgesToDominators (SOURCE_FILE ("ipic18_block_ordering.galgas4", 412)) ;
        }
        GGS__5B_string_5D_ var_partialOrderedLabelList_14213 ;
        GGS__5B_lstring_5D_ joker_14246_3 ; // Joker input parameter
        GGS__5B_string_5D_ joker_14246_2 ; // Joker input parameter
        GGS__5B_lstring_5D_ joker_14246_1 ; // Joker input parameter
        var_gg_13918.getter_reversedGraph (SOURCE_FILE ("ipic18_block_ordering.galgas4", 413)).method_depthFirstTopologicalSort (var_partialOrderedLabelList_14213, joker_14246_3, joker_14246_2, joker_14246_1, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 413)) ;
        var_newOrderedLabelList_12914.plusAssignOperation(var_partialOrderedLabelList_14213, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 417)) ;
        GGS__5B_ipic_31__38_Block_5D_ var_cluster_14321 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
        UpEnumerator__5B_string_5D_ enumerator_14372 (var_partialOrderedLabelList_14213) ;
        while (enumerator_14372.hasCurrentObject ()) {
          GGS_u_33__32_ var_blockIndex_14459 ;
          var_symbolTable_12456.method_searchKey (enumerator_14372.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 420)), var_blockIndex_14459, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 420)) ;
          GGS_ipic_31__38_Block var_b_14496 = ioArgument_ioBlockList.readSubscript__3F_ (var_blockIndex_14459, inCompiler COMMA_HERE) ;
          var_cluster_14321.plusPlusAssignOperation (var_b_14496  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 422)) ;
          enumerator_14372.gotoNextObject () ;
        }
        var_clusterList_12992.plusPlusAssignOperation (GGS_cluster::init_21_ (var_cluster_14321, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 424)) ;
      }
    }
    enumerator_13755.gotoNextObject () ;
  }
  GGS__5B_ipic_31__38_Block_5D_ var_orderedBlockList_14660 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
  GGS_bool var_continue_14750 = GGS_bool (true) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_14777 (ioArgument_ioBlockList) ;
  bool bool_4 = var_continue_14750.isValidAndTrue () ;
  if (enumerator_14777.hasCurrentObject () && bool_4) {
    while (enumerator_14777.hasCurrentObject () && bool_4) {
      var_continue_14750 = GGS_bool (ComparisonKind::notEqual, enumerator_14777.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 432)))) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_continue_14750.boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_orderedBlockList_14660.plusPlusAssignOperation (enumerator_14777.current (HERE)  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 434)) ;
        }
      }
      enumerator_14777.gotoNextObject () ;
      if (enumerator_14777.hasCurrentObject ()) {
        bool_4 = var_continue_14750.isValidAndTrue () ;
      }
    }
  }
  UpEnumerator__5B_string_5D_ enumerator_14950 (var_newOrderedLabelList_12914) ;
  while (enumerator_14950.hasCurrentObject ()) {
    GGS_u_33__32_ var_blockIndex_15023 ;
    var_symbolTable_12456.method_searchKey (enumerator_14950.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 439)), var_blockIndex_15023, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 439)) ;
    GGS_ipic_31__38_Block var_b_15056 = ioArgument_ioBlockList.readSubscript__3F_ (var_blockIndex_15023, inCompiler COMMA_HERE) ;
    var_orderedBlockList_14660.plusPlusAssignOperation (var_b_15056  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 441)) ;
    enumerator_14950.gotoNextObject () ;
  }
  GGS_u_33__32_ var_insertionIndex_15177 = var_orderedBlockList_14660.getter_count (SOURCE_FILE ("ipic18_block_ordering.galgas4", 444)) ;
  var_continue_14750 = GGS_bool (true) ;
  DownEnumerator__5B_ipic_31__38_Block_5D_ enumerator_15249 (ioArgument_ioBlockList) ;
  bool bool_6 = var_continue_14750.isValidAndTrue () ;
  if (enumerator_15249.hasCurrentObject () && bool_6) {
    while (enumerator_15249.hasCurrentObject () && bool_6) {
      var_continue_14750 = GGS_bool (ComparisonKind::notEqual, enumerator_15249.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 447)))) ;
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = var_continue_14750.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          {
          var_orderedBlockList_14660.setter_insert (enumerator_15249.current (HERE), var_insertionIndex_15177, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 449)) ;
          }
        }
      }
      enumerator_15249.gotoNextObject () ;
      if (enumerator_15249.hasCurrentObject ()) {
        bool_6 = var_continue_14750.isValidAndTrue () ;
      }
    }
  }
  GGS_u_33__32_ var_p_15458 = function_blockDiscontinuityCount (var_orderedBlockList_14660, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 453)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  jump count after optimization: ").add_operation (var_p_15458.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 454)) ;
  {
  routine_print_3F_ (var_n_12235.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)).add_operation (GGS_string (" -> "), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)).add_operation (var_p_15458.getter_string (SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)).add_operation (GGS_string (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 455)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = GGS_buildOptionValue::class_func_generateGraphvizFiles (SOURCE_FILE ("ipic18_block_ordering.galgas4", 457)).boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      GGS_bool joker_15796 ; // Joker input parameter
      var_g_12612.getter_graphviz (SOURCE_FILE ("ipic18_block_ordering.galgas4", 458)).method_writeToFileWhenDifferentContents (constinArgument_inSourceFileName.add_operation (GGS_string (".blockOrderingConstraints.dot"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 458)), joker_15796, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 458)) ;
    }
  }
  GGS_stringset var_newSymbolSet_15841 = GGS_stringset::init (inCompiler COMMA_HERE) ;
  GGS_bool var_ok_15881 = GGS_bool (true) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_15903 (var_orderedBlockList_14660) ;
  while (enumerator_15903.hasCurrentObject ()) {
    GalgasBool test_9 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_9) {
      test_9 = var_newSymbolSet_15841.getter_contains (enumerator_15903.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 464)).boolEnum () ;
      if (GalgasBool::boolTrue == test_9) {
        GGS_string var_s_15993 = GGS_string ("BLOCK REORDERING INTERNAL ERROR: block \"").add_operation (enumerator_15903.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 465)).add_operation (GGS_string ("\" is duplicated"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 466)) ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticWarning (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 467)), var_s_15993, fixItArray10  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 467)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_s_15993.add_operation (GGS_string (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 468)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 468)) ;
        var_ok_15881 = GGS_bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_9) {
      var_newSymbolSet_15841.plusPlusAssignOperation (enumerator_15903.current (HERE).readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 471)) ;
    }
    enumerator_15903.gotoNextObject () ;
  }
  UpEnumerator_symbolTableForBlockOptimization enumerator_16250 (var_symbolTable_12456) ;
  while (enumerator_16250.hasCurrentObject ()) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = var_newSymbolSet_15841.getter_contains (enumerator_16250.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 475)).operator_not (SOURCE_FILE ("ipic18_block_ordering.galgas4", 475)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        GGS_string var_s_16342 = GGS_string ("BLOCK REORDERING INTERNAL ERROR: block \"").add_operation (enumerator_16250.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 476)).add_operation (GGS_string ("\" is missing"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 477)) ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticWarning (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 478)), var_s_16342, fixItArray12  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 478)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_s_16342.add_operation (GGS_string (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 479)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 479)) ;
        var_ok_15881 = GGS_bool (false) ;
      }
    }
    enumerator_16250.gotoNextObject () ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_ok_15881.boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      ioArgument_ioBlockList = var_orderedBlockList_14660 ;
      {
      routine_displayBlockList_3F__26__3F_ (GGS_string ("ORDERED OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_orderedBlockList_14660, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 486)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_13) {
    GGS_string var_s_16778 = GGS_string ("BLOCK REORDERING INTERNAL ERROR: reordered block list is inconsistent, it is not used anymore") ;
    GenericArray <FixItDescription> fixItArray14 ;
    inCompiler->emitSemanticWarning (GGS_location::class_func_nowhere (SOURCE_FILE ("ipic18_block_ordering.galgas4", 489)), var_s_16778, fixItArray14  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 489)) ;
    ioArgument_ioListFileContents.plusAssignOperation(var_s_16778.add_operation (GGS_string (".\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 490)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 490)) ;
    {
    routine_displayBlockList_3F__26__3F_ (GGS_string ("INCONSISTENT ORDERED OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION (not used)"), ioArgument_ioListFileContents, var_orderedBlockList_14660, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 491)) ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = var_ok_15881.boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      {
      routine_perform_5F_cluster_5F_ordering_3F__26__26_ (var_clusterList_12992, ioArgument_ioBlockList, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 495)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildInvocationGraph?!
//--------------------------------------------------------------------------------------------------

void routine_buildInvocationGraph_3F__21_ (const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                           GGS_string & outArgument_outGraphVizString,
                                           Compiler * inCompiler
                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGraphVizString.drop () ; // Release 'out' argument
  outArgument_outGraphVizString = GGS_string ("digraph G {\n") ;
  outArgument_outGraphVizString.plusAssignOperation(GGS_string ("  node [fontname=courier]\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 509)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_17540 (constinArgument_inBlockList) ;
  while (enumerator_17540.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::notEqual, enumerator_17540.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 511)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outGraphVizString.plusAssignOperation(GGS_string ("  \"").add_operation (enumerator_17540.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 512)).add_operation (GGS_string ("\" [shape=rectangle]\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 512)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 512)) ;
      }
    }
    UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_17703 (enumerator_17540.current (HERE).readProperty_mInstructionList ()) ;
    while (enumerator_17703.hasCurrentObject ()) {
      callExtensionMethod_buildInstructionInvocationGraph ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_17703.current (HERE).readProperty_mInstruction ().ptr (), enumerator_17540.current (HERE).readProperty_mLabel (), outArgument_outGraphVizString, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 515)) ;
      enumerator_17703.gotoNextObject () ;
    }
    callExtensionMethod_buildTerminatorInvocationGraph ((cPtr_ipic_31__38_AbstractBlockTerminator *) enumerator_17540.current (HERE).readProperty_mTerminator ().ptr (), enumerator_17540.current (HERE).readProperty_mLabel (), outArgument_outGraphVizString, GGS_bool (false), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 517)) ;
    enumerator_17540.gotoNextObject () ;
  }
  outArgument_outGraphVizString.plusAssignOperation(GGS_string ("}\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 519)) ;
}


//--------------------------------------------------------------------------------------------------
//   Function blockDiscontinuityCount
//--------------------------------------------------------------------------------------------------

GGS_u_33__32_ function_blockDiscontinuityCount (const GGS__5B_ipic_31__38_Block_5D_ & constinArgument_inBlockList,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_u_33__32_ result ; // Returned variable
  result = GGS_u_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_18121 (constinArgument_inBlockList) ;
  GGS_u_33__32_ index_18112 (uint32_t (0)) ;
  while (enumerator_18121.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::equal, enumerator_18121.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_block_ordering.galgas4", 527)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_string var_nextBlockLabel_18229 ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_bool (ComparisonKind::lowerThan, index_18112.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 529)).objectCompare (constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_block_ordering.galgas4", 529)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            var_nextBlockLabel_18229 = constinArgument_inBlockList.readSubscript__3F_ (index_18112.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 530)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_nextBlockLabel_18229 = GGS_string::makeEmptyString () ;
        }
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = callExtensionGetter_needToInsertJumpInstruction ((const cPtr_ipic_31__38_AbstractBlockTerminator *) enumerator_18121.current (HERE).readProperty_mTerminator ().ptr (), var_nextBlockLabel_18229, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 534)).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            result.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 535)) ;
          }
        }
      }
    }
    enumerator_18121.gotoNextObject () ;
    index_18112.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 526)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlockOrdering?&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlockOrdering_3F__26__26_ (const GGS_string constinArgument_inSourceFileName,
                                                            GGS_string & ioArgument_ioListFileContents,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_generateGraphvizFiles (SOURCE_FILE ("ipic18_block_ordering.galgas4", 547)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_string var_invocationGraph_18863 ;
      {
      routine_buildInvocationGraph_3F__21_ (ioArgument_ioGeneratedBlockList, var_invocationGraph_18863, inCompiler  COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 548)) ;
      }
      GGS_bool joker_18977 ; // Joker input parameter
      var_invocationGraph_18863.method_writeToFileWhenDifferentContents (constinArgument_inSourceFileName.add_operation (GGS_string (".blockInvocation.dot"), inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 549)), joker_18977, inCompiler COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 549)) ;
    }
  }
  GGS_bool var_optimize_19005 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_block_ordering.galgas4", 552)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_block_ordering.galgas4", 553)).getter_containsCharacter (GGS_char (utf32 (66)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 553)) COMMA_SOURCE_FILE ("ipic18_block_ordering.galgas4", 552)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_optimize_19005.boolEnum () ;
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
                                                         GGS_u_33__32_ & ioArgument_ioConversionCount,
                                                         GGS_string & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_ipic_31__38_Block_5D_ var_modifiedBlockList_1593 = GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_blockStartAddress_1641 = GGS_u_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_1674 (ioArgument_ioBlockList) ;
  GGS_u_33__32_ index_1665 (uint32_t (0)) ;
  while (enumerator_1674.hasCurrentObject ()) {
    GGS_string var_nextBlockLabel_1717 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::lowerThan, index_1665.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 60)).objectCompare (ioArgument_ioBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 60)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_1717 = ioArgument_ioBlockList.readSubscript__3F_ (index_1665.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 61)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_1717 = GGS_string::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, enumerator_1674.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 65)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_1641 = enumerator_1674.current (HERE).readProperty_mAddress () ;
      }
    }
    GGS_ipic_31__38_Block var_modifiedBlock_2166 ;
    extensionMethod_performRelativesResolution (enumerator_1674.current (HERE), constinArgument_inSymbolTable, var_nextBlockLabel_1717, var_blockStartAddress_1641, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_modifiedBlock_2166, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 68)) ;
    var_modifiedBlockList_1593.plusPlusAssignOperation (var_modifiedBlock_2166  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 76)) ;
    GGS_u_33__32_ var_blockSize_2239 = extensionGetter_blockSize (enumerator_1674.current (HERE), var_nextBlockLabel_1717, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 77)) ;
    var_blockStartAddress_1641 = var_blockStartAddress_1641.add_operation (var_blockSize_2239, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 78)) ;
    enumerator_1674.gotoNextObject () ;
    index_1665.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 58)) ;
  }
  ioArgument_ioBlockList = var_modifiedBlockList_1593 ;
}


//--------------------------------------------------------------------------------------------------
//   Routine computeLabelAbsoluteAddressMap??!!
//--------------------------------------------------------------------------------------------------

void routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inGeneratedBlockList,
                                                             const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inInitialBlockList,
                                                             GGS_symbolTableForRelativesResolution & outArgument_outSymbolTable,
                                                             GGS_u_33__32_ & outArgument_outFreeAddress,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outSymbolTable.drop () ; // Release 'out' argument
  outArgument_outFreeAddress.drop () ; // Release 'out' argument
  outArgument_outSymbolTable = GGS_symbolTableForRelativesResolution::init (inCompiler COMMA_HERE) ;
  outArgument_outFreeAddress = GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 106)) ;
  GGS_u_33__32_ var_blockStartAddress_3245 = GGS_u_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_3278 (constinArgument_inGeneratedBlockList) ;
  GGS_u_33__32_ index_3269 (uint32_t (0)) ;
  while (enumerator_3278.hasCurrentObject ()) {
    GGS_string var_nextBlockLabel_3330 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::lowerThan, index_3269.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 111)).objectCompare (constinArgument_inGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 111)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_3330 = constinArgument_inGeneratedBlockList.readSubscript__3F_ (index_3269.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 112)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_3330 = GGS_string::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, enumerator_3278.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 116)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_3245 = enumerator_3278.current (HERE).readProperty_mAddress () ;
      }
    }
    {
    outArgument_outSymbolTable.setter_insertKey (enumerator_3278.current (HERE).readProperty_mLabel (), var_blockStartAddress_3245, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 119)) ;
    }
    GGS_u_33__32_ var_blockSize_3690 = extensionGetter_blockSize (enumerator_3278.current (HERE), var_nextBlockLabel_3330, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 120)) ;
    var_blockStartAddress_3245 = var_blockStartAddress_3245.add_operation (var_blockSize_3690, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 121)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::equal, enumerator_3278.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 122)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        outArgument_outFreeAddress = var_blockStartAddress_3245 ;
      }
    }
    enumerator_3278.gotoNextObject () ;
    index_3269.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 109)) ;
  }
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_3914 (constinArgument_inInitialBlockList) ;
  while (enumerator_3914.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_bool (ComparisonKind::notEqual, enumerator_3914.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 128)))).boolEnum () ;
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

void routine_ipic_31__38_RelativesResolution_26__26_ (GGS_string & ioArgument_ioListFileContents,
                                                      GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                      Compiler * inCompiler
                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_print_3F_ (GGS_string ("Relative branch conversion to absolute:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 142)) ;
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 143)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 143)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 143)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("RELATIVES RESOLUTION").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 144)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 145)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 145)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 145)) ;
  GGS_bool var_resolutionDone_4624 = GGS_bool (false) ;
  GGS_u_33__32_ var_pass_4658 = GGS_u_33__32_ (uint32_t (0U)) ;
  if (ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).isValid ()) {
    uint32_t variant_4669 = ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)).u32 () ;
    bool loop_4669 = true ;
    while (loop_4669) {
      loop_4669 = var_resolutionDone_4624.operator_not (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)).operator_and (GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)).isValid () ;
      if (loop_4669) {
        loop_4669 = var_resolutionDone_4624.operator_not (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)).operator_and (GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 150)).boolValue () ;
      }
      if (loop_4669 && (0 == variant_4669)) {
        loop_4669 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 149)) ;
      }
      if (loop_4669) {
        variant_4669 -= 1 ;
        var_pass_4658.plusAssignOperation(GGS_u_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 151)) ;
        GGS_symbolTableForRelativesResolution var_symbolTable_4922 ;
        {
        GGS_u_33__32_ joker_4941 ; // Joker input parameter
        routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (ioArgument_ioGeneratedBlockList, GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE), var_symbolTable_4922, joker_4941, inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 152)) ;
        }
        ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\nPass ").add_operation (var_pass_4658.getter_string (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 158)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 158)).add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 158)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 158)) ;
        GGS_u_33__32_ var_conversionCount_5014 = GGS_u_33__32_ (uint32_t (0U)) ;
        {
        routine_performRelativesResolution_3F__26__26__26_ (var_symbolTable_4922, ioArgument_ioGeneratedBlockList, var_conversionCount_5014, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 160)) ;
        }
        var_resolutionDone_4624 = GGS_bool (ComparisonKind::equal, var_conversionCount_5014.objectCompare (GGS_u_33__32_ (uint32_t (0U)))) ;
        GGS_string var_s_5232 = GGS_string ("  Pass ").add_operation (var_pass_4658.getter_string (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 167)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 167)).add_operation (GGS_string (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 167)) ;
        GalgasBool test_0 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_0) {
          test_0 = GGS_bool (ComparisonKind::equal, var_conversionCount_5014.objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_0) {
            var_s_5232.plusAssignOperation(GGS_string ("none."), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 169)) ;
          }
        }
        if (GalgasBool::boolFalse == test_0) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_bool (ComparisonKind::equal, var_conversionCount_5014.objectCompare (GGS_u_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              var_s_5232.plusAssignOperation(GGS_string ("1 conversion"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 171)) ;
            }
          }
          if (GalgasBool::boolFalse == test_1) {
            var_s_5232.plusAssignOperation(var_conversionCount_5014.getter_string (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 173)).add_operation (GGS_string (" conversions"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 173)) ;
          }
        }
        {
        routine_print_3F_ (var_s_5232.add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 175)), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 175)) ;
        }
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("  No conversion.\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 177)) ;
  {
  routine_print_3F_ (GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 178)) ;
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
  GGS_symbolTableForRelativesResolution var_symbolTable_6844 ;
  {
  GGS_u_33__32_ joker_6861 ; // Joker input parameter
  routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (constinArgument_inBlockList, constinArgument_inInitialBlockList, var_symbolTable_6844, joker_6861, inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 220)) ;
  }
  outArgument_outOverflowMap = GGS_branchOverflowMap::init (inCompiler COMMA_HERE) ;
  GGS_u_33__32_ var_blockStartAddress_6926 = GGS_u_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_6959 (constinArgument_inBlockList) ;
  GGS_u_33__32_ index_6950 (uint32_t (0)) ;
  while (enumerator_6959.hasCurrentObject ()) {
    GGS_string var_nextBlockLabel_7002 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::lowerThan, index_6950.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 231)).objectCompare (constinArgument_inBlockList.getter_count (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 231)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_7002 = constinArgument_inBlockList.readSubscript__3F_ (index_6950.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 232)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_7002 = GGS_string::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, enumerator_6959.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 236)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_6926 = enumerator_6959.current (HERE).readProperty_mAddress () ;
      }
    }
    extensionMethod_relativeBranchOverflow (enumerator_6959.current (HERE), var_symbolTable_6844, var_nextBlockLabel_7002, var_blockStartAddress_6926, outArgument_outOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 239)) ;
    GGS_u_33__32_ var_blockSize_7409 = extensionGetter_blockSize (enumerator_6959.current (HERE), var_nextBlockLabel_7002, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 245)) ;
    var_blockStartAddress_6926 = var_blockStartAddress_6926.add_operation (var_blockSize_7409, inCompiler COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 246)) ;
    enumerator_6959.gotoNextObject () ;
    index_6950.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_relatives_resolution.galgas4", 229)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateLineWithCode?????&
//--------------------------------------------------------------------------------------------------

void routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (const GGS_u_33__32_ constinArgument_inAddress,
                                                           const GGS__5B_code_5D_ constinArgument_inCode,
                                                           const GGS__5B_string_5D_ constinArgument_inIpicText,
                                                           const GGS_u_33__32_ constinArgument_inMin,
                                                           const GGS_u_33__32_ constinArgument_inMax,
                                                           GGS_string & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_string_5D_ var_ipicText_1356 = constinArgument_inIpicText ;
  if (constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 41)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 41)).isValid ()) {
    uint32_t variant_1380 = constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 41)).add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 41)).u32 () ;
    bool loop_1380 = true ;
    while (loop_1380) {
      loop_1380 = GGS_bool (ComparisonKind::lowerThan, var_ipicText_1356.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 42)).objectCompare (constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 42)))).isValid () ;
      if (loop_1380) {
        loop_1380 = GGS_bool (ComparisonKind::lowerThan, var_ipicText_1356.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 42)).objectCompare (constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 42)))).boolValue () ;
      }
      if (loop_1380 && (0 == variant_1380)) {
        loop_1380 = false ;
        inCompiler->loopRunTimeVariantError (SOURCE_FILE ("ipic18_code_generation.galgas4", 41)) ;
      }
      if (loop_1380) {
        variant_1380 -= 1 ;
        var_ipicText_1356.plusPlusAssignOperation (GGS_string::makeEmptyString ()  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 43)) ;
      }
    }
  }
  GGS_u_33__32_ var_address_1488 = constinArgument_inAddress ;
  GGS_bool var_first_1514 = GGS_bool (true) ;
  UpEnumerator__5B_string_5D_ enumerator_1538 (var_ipicText_1356) ;
  UpEnumerator__5B_code_5D_ enumerator_1553 (constinArgument_inCode) ;
  while (enumerator_1538.hasCurrentObject () && enumerator_1553.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_x_36_string (var_address_1488, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 49)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 49)) ;
    var_address_1488 = var_address_1488.add_operation (GGS_u_33__32_ (uint32_t (2U)).multiply_operation (enumerator_1553.current (HERE).readProperty_mBinaryCode ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 50)) ;
    GGS_string var_s_1670 = GGS_string (" ") ;
    UpEnumerator__5B_u_33__32__5D_ enumerator_1695 (enumerator_1553.current (HERE).readProperty_mBinaryCode ()) ;
    while (enumerator_1695.hasCurrentObject ()) {
      var_s_1670.plusAssignOperation(GGS_string (" ").add_operation (extensionGetter_x_34_string (enumerator_1695.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 53)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 53)) ;
      enumerator_1695.gotoNextObject () ;
    }
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1670.getter_rightPadding (GGS_u_33__32_ (uint32_t (13U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 55)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 55)) ;
    var_s_1670 = GGS_string::makeEmptyString () ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_bool test_1 = var_first_1514 ;
      if (GalgasBool::boolTrue == test_1.boolEnum ()) {
        test_1 = GGS_bool (ComparisonKind::lowerOrEqual, constinArgument_inMin.objectCompare (constinArgument_inMax)) ;
      }
      test_0 = test_1.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_bool (ComparisonKind::lowerOrEqual, constinArgument_inMin.objectCompare (GGS_u_33__32_ (uint32_t (99999U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_s_1670.plusAssignOperation(constinArgument_inMin.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 59)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 59)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_s_1670.plusAssignOperation(GGS_string ("*****"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 61)) ;
        }
        var_s_1670.plusAssignOperation(GGS_string ("-"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 63)) ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_bool (ComparisonKind::lowerOrEqual, constinArgument_inMax.objectCompare (GGS_u_33__32_ (uint32_t (99999U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            var_s_1670.plusAssignOperation(constinArgument_inMax.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 65)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 65)) ;
          }
        }
        if (GalgasBool::boolFalse == test_3) {
          var_s_1670.plusAssignOperation(GGS_string ("*****"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 67)) ;
        }
        var_s_1670.plusAssignOperation(GGS_string (" "), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 69)) ;
      }
    }
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1670.getter_rightPadding (GGS_u_33__32_ (uint32_t (12U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 71)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 71)) ;
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_1553.current (HERE).readProperty_mAssemblyCode ().getter_rightPadding (GGS_u_33__32_ (uint32_t (50U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 72)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 72)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string (" "), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 73)) ;
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_1538.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 74)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 75)) ;
    var_first_1514 = GGS_bool (false) ;
    enumerator_1538.gotoNextObject () ;
    enumerator_1553.gotoNextObject () ;
  }
  UpEnumerator__5B_string_5D_ enumerator_2394 (var_ipicText_1356.getter_removingFirst (constinArgument_inCode.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 79)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 79))) ;
  while (enumerator_2394.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_x_36_string (var_address_1488, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 80)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_rightPadding (GGS_u_33__32_ (uint32_t (76U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 81)) ;
    ioArgument_ioListFileContents.plusAssignOperation(enumerator_2394.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 82)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 83)) ;
    enumerator_2394.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18GenerateCode?????????&?!!
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_GenerateCode_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__3F__21__21_ (const GGS_string constinArgument_inSourceFileName,
                                                                                           const GGS_programKind constinArgument_inProgramKind,
                                                                                           const GGS_u_33__32_ constinArgument_inBootloaderReservedROMsize,
                                                                                           const GGS_u_33__32_ constinArgument_inROMsize,
                                                                                           const GGS_string constinArgument_inProcessorName,
                                                                                           const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                                           const GGS_registerTable constinArgument_inAllRegisters,
                                                                                           const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                                           const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                           GGS_string & ioArgument_ioListFileContents,
                                                                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inGeneratedBlockList,
                                                                                           GGS_u_33__32_ & outArgument_outUsedROMsize,
                                                                                           GGS_generatedCodeMap & outArgument_outGeneratedCodeMap,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUsedROMsize.drop () ; // Release 'out' argument
  outArgument_outGeneratedCodeMap.drop () ; // Release 'out' argument
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 219)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("*").add_operation (GGS_string ("CODE GENERATION").getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (117U)), GGS_char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)).add_operation (GGS_string ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 220)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_string::makeEmptyString ().getter_leftAndRightPadding (GGS_u_33__32_ (uint32_t (119U)), GGS_char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 221)).add_operation (GGS_string ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 221)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 221)) ;
  {
  routine_print_3F_ (GGS_string ("Code generation:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 222)) ;
  }
  GGS_symbolTableForRelativesResolution var_symbolTable_7264 ;
  GGS_u_33__32_ var_firstDataAddress_7291 ;
  {
  routine_computeLabelAbsoluteAddressMap_3F__3F__21__21_ (constinArgument_inGeneratedBlockList, GGS__5B_ipic_31__38_Block_5D_::init (inCompiler COMMA_HERE), var_symbolTable_7264, var_firstDataAddress_7291, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 224)) ;
  }
  GGS_u_33__32_ var_dataAddress_7382 = var_firstDataAddress_7291 ;
  GGS_pic_31__38__5F_dataAddressMap var_dataAddressMap_7441 = GGS_pic_31__38__5F_dataAddressMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator_pic_31__38__5F_dataMap enumerator_7473 (constinArgument_inDataMap) ;
  while (enumerator_7473.hasCurrentObject ()) {
    {
    var_dataAddressMap_7441.setter_insertKey (enumerator_7473.current (HERE).readProperty_lkey (), var_dataAddress_7382, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 234)) ;
    }
    var_dataAddress_7382 = var_dataAddress_7382.add_operation (enumerator_7473.current (HERE).readProperty_mData ().getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 235)).multiply_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 235)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 235)) ;
    enumerator_7473.gotoNextObject () ;
  }
  {
  routine_initCodeGenerator (inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 238)) ;
  }
  GGS_string var_assemblyString_7676 = GGS_string::makeEmptyString () ;
  GGS_bigint var_relocatableCodeSize_7702 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 240)) ;
  GGS_bigint var_blockStartAddress_7732 = GGS_bigint ("0", inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 241)) ;
  outArgument_outGeneratedCodeMap = GGS_generatedCodeMap::init (inCompiler COMMA_HERE) ;
  UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_7793 (constinArgument_inGeneratedBlockList) ;
  GGS_u_33__32_ index_7784 (uint32_t (0)) ;
  while (enumerator_7793.hasCurrentObject ()) {
    GGS_string var_nextBlockLabel_7845 ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_bool (ComparisonKind::lowerThan, index_7784.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 245)).objectCompare (constinArgument_inGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 245)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        var_nextBlockLabel_7845 = constinArgument_inGeneratedBlockList.readSubscript__3F_ (index_7784.add_operation (GGS_u_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 246)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string () ;
      }
    }
    if (GalgasBool::boolFalse == test_0) {
      var_nextBlockLabel_7845 = GGS_string::makeEmptyString () ;
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_bool (ComparisonKind::notEqual, enumerator_7793.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 250)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        var_blockStartAddress_7732 = enumerator_7793.current (HERE).readProperty_mAddress ().getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 251)) ;
        {
        routine_setEmitAddress_3F_ (var_blockStartAddress_7732.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 252)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 252)) ;
        }
      }
    }
    extensionMethod_generateCodeForBlock (enumerator_7793.current (HERE), var_symbolTable_7264, var_dataAddressMap_7441, var_blockStartAddress_7732.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 257)), var_nextBlockLabel_7845, ioArgument_ioListFileContents, var_assemblyString_7676, outArgument_outGeneratedCodeMap, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 254)) ;
    GGS_u_33__32_ var_blockSize_8382 = extensionGetter_blockSize (enumerator_7793.current (HERE), var_nextBlockLabel_7845, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 263)) ;
    var_blockStartAddress_7732 = var_blockStartAddress_7732.add_operation (var_blockSize_8382.getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 264)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 264)) ;
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_bool (ComparisonKind::equal, enumerator_7793.current (HERE).readProperty_mAddress ().objectCompare (GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 265)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_relocatableCodeSize_7702 = var_relocatableCodeSize_7702.add_operation (var_blockSize_8382.getter_bigint (SOURCE_FILE ("ipic18_code_generation.galgas4", 266)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 266)) ;
      }
    }
    enumerator_7793.gotoNextObject () ;
    index_7784.plusAssignOperation (GGS_u_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 243)) ;
  }
  var_dataAddress_7382 = var_firstDataAddress_7291 ;
  UpEnumerator_pic_31__38__5F_dataMap enumerator_8637 (constinArgument_inDataMap) ;
  const bool bool_3 = true ;
  if (enumerator_8637.hasCurrentObject () && bool_3) {
    {
    routine_setEmitAddress_3F_ (var_dataAddress_7382, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 273)) ;
    }
    {
    GGS__5B_code_5D_ temp_4 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 276)) ;
    temp_4.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    ORG ").add_operation (var_dataAddress_7382.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 276)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 276)), GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 276)) ;
    GGS__5B_string_5D_ temp_5 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 277)) ;
    temp_5.plusPlusAssignOperation (GGS_string ("    ORG ").add_operation (var_dataAddress_7382.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 277)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 277))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 277)) ;
    routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_dataAddress_7382, temp_4, temp_5, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 278)), GGS_u_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 274)) ;
    }
    var_assemblyString_7676.plusAssignOperation(GGS_string ("    ORG ").add_operation (var_dataAddress_7382.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 282)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 282)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 282)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 282)) ;
    while (enumerator_8637.hasCurrentObject () && bool_3) {
      {
      GGS__5B_code_5D_ temp_6 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286)) ;
      temp_6.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("_data_").add_operation (enumerator_8637.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286)).add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286)), GGS__5B_u_33__32__5D_::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 286)) ;
      GGS__5B_string_5D_ temp_7 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 287)) ;
      temp_7.plusPlusAssignOperation (GGS_string ("_data_").add_operation (enumerator_8637.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 287)).add_operation (GGS_string (":"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 287))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 287)) ;
      routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_dataAddress_7382, temp_6, temp_7, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 288)), GGS_u_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 284)) ;
      }
      var_assemblyString_7676.plusAssignOperation(GGS_string ("_data_").add_operation (enumerator_8637.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 292)).add_operation (GGS_string (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 292)) ;
      UpEnumerator__5B_u_33__32__5D_ enumerator_9202 (enumerator_8637.current (HERE).readProperty_mData ()) ;
      while (enumerator_9202.hasCurrentObject ()) {
        var_assemblyString_7676.plusAssignOperation(GGS_string ("    DW ").add_operation (enumerator_9202.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 294)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 294)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 294)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 294)) ;
        {
        routine_emitCode_3F_ (enumerator_9202.current (HERE), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 295)) ;
        }
        {
        GGS__5B_code_5D_ temp_8 = GGS__5B_code_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298)) ;
        GGS__5B_u_33__32__5D_ temp_9 = GGS__5B_u_33__32__5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298)) ;
        temp_9.plusPlusAssignOperation (enumerator_9202.current (HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298)) ;
        temp_8.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_string ("    DW ").add_operation (enumerator_9202.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 298)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298)), temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 298)) ;
        GGS__5B_string_5D_ temp_10 = GGS__5B_string_5D_::init (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 299)) ;
        temp_10.plusPlusAssignOperation (GGS_string ("    DW ").add_operation (enumerator_9202.current (HERE).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 299)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 299))  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 299)) ;
        routine_generateLineWithCode_3F__3F__3F__3F__3F__26_ (var_dataAddress_7382, temp_8, temp_10, GGS_u_33__32_::class_func_max (SOURCE_FILE ("ipic18_code_generation.galgas4", 300)), GGS_u_33__32_ (uint32_t (0U)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 296)) ;
        }
        var_dataAddress_7382 = var_dataAddress_7382.add_operation (GGS_u_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 304)) ;
        enumerator_9202.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_string ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 306)) ;
      enumerator_8637.gotoNextObject () ;
    }
  }
  {
  routine_print_3F_ (GGS_string ("  Relocatable code size: ").add_operation (var_relocatableCodeSize_7702.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 308)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 308)).add_operation (GGS_string (" bytes.\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 308)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 308)) ;
  }
  outArgument_outUsedROMsize = var_dataAddress_7382 ;
  switch (constinArgument_inProgramKind.enumValue ()) {
  case GGS_programKind::Enumeration::invalid:
    break ;
  case GGS_programKind::Enumeration::enum_regularProgram:
  case GGS_programKind::Enumeration::enum_userProgram:
    {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_bool (ComparisonKind::greaterThan, outArgument_outUsedROMsize.objectCompare (constinArgument_inROMsize)).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 314)), GGS_string ("the program uses ").add_operation (outArgument_outUsedROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 314)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 314)).add_operation (GGS_string (" bytes, greater than reserved size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 314)).add_operation (constinArgument_inROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 314)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 314)).add_operation (GGS_string (" bytes)"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 314)), fixItArray12  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 314)) ;
        }
      }
    }
    break ;
  case GGS_programKind::Enumeration::enum_bootloaderProgram:
    {
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = GGS_bool (ComparisonKind::greaterThan, outArgument_outUsedROMsize.objectCompare (constinArgument_inBootloaderReservedROMsize)).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (GGS_location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 318)), GGS_string ("the bootloader uses ").add_operation (outArgument_outUsedROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 318)).add_operation (GGS_string (" bytes, greater than reserved size ("), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 318)).add_operation (constinArgument_inBootloaderReservedROMsize.getter_string (SOURCE_FILE ("ipic18_code_generation.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 318)).add_operation (GGS_string (" bytes)"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 318)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 318)) ;
        }
      }
    }
    break ;
  }
  UpEnumerator_actualConfigurationMap enumerator_10287 (constinArgument_inActualConfigurationMap) ;
  while (enumerator_10287.hasCurrentObject ()) {
    {
    routine_setEmitAddress_3F_ (enumerator_10287.current (HERE).readProperty_mRegisterAddress (), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 324)) ;
    }
    {
    routine_emitByte_3F_ (enumerator_10287.current (HERE).readProperty_mRegisterValue (), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 325)) ;
    }
    enumerator_10287.gotoNextObject () ;
  }
  GGS_string var_contents_10450 ;
  {
  routine_getGeneratedContents_21_ (var_contents_10450, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 328)) ;
  }
  GGS_string var_destinationFile_10466 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 329)).add_operation (GGS_string (".hex"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 329)) ;
  GGS_bool joker_10594 ; // Joker input parameter
  var_contents_10450.method_writeToFileWhenDifferentContents (var_destinationFile_10466, joker_10594, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 330)) ;
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_buildOptionValue::class_func_output_5F_C_5F_Array (SOURCE_FILE ("ipic18_code_generation.galgas4", 332)).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GGS_string var_baseName_10685 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("ipic18_code_generation.galgas4", 333)).getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 333)) ;
      GGS_string var_cContents_10807 ;
      {
      routine_get_5F_C_5F_ArrayImplementation_3F__21_ (var_baseName_10685, var_cContents_10807, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 334)) ;
      }
      var_destinationFile_10466 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 335)).add_operation (GGS_string (".c"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 335)) ;
      GGS_bool joker_10951 ; // Joker input parameter
      var_cContents_10807.method_writeToFileWhenDifferentContents (var_destinationFile_10466, joker_10951, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 336)) ;
      GGS_string var_hContents_11001 ;
      {
      routine_get_5F_C_5F_ArrayHeader_3F__21_ (var_baseName_10685, var_hContents_11001, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 337)) ;
      }
      var_destinationFile_10466 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 338)).add_operation (GGS_string (".h"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 338)) ;
      GGS_bool joker_11145 ; // Joker input parameter
      var_hContents_11001.method_writeToFileWhenDifferentContents (var_destinationFile_10466, joker_11145, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 339)) ;
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_buildOptionValue::class_func_generateAssembly (SOURCE_FILE ("ipic18_code_generation.galgas4", 342)).operator_and (GGS_bool (ComparisonKind::equal, GGS_application::class_func_errorCount (SOURCE_FILE ("ipic18_code_generation.galgas4", 342)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 342)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      {
      routine_pic_31__38_GenerateAssemblyFile_3F__3F__3F__3F__3F__3F_ (constinArgument_inSourceFileName, constinArgument_inProcessorName, constinArgument_inPredefinedRegisters, constinArgument_inAllRegisters, constinArgument_inActualConfigurationMap, var_assemblyString_7676, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 343)) ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18GenerateAssemblyFile??????
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_GenerateAssemblyFile_3F__3F__3F__3F__3F__3F_ (const GGS_string constinArgument_inSourceFileName,
                                                                      const GGS_string constinArgument_inProcessorName,
                                                                      const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                      const GGS_registerTable constinArgument_inAllRegisters,
                                                                      const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                      const GGS_string constinArgument_inAssemblyCode,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_string var_assemblyString_12168 = GGS_string ("  PROCESSOR ").add_operation (constinArgument_inProcessorName, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 367)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 367)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string (";--- Code\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 369)) ;
  var_assemblyString_12168.plusAssignOperation(constinArgument_inAssemblyCode, inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 370)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string (";--- Prefefined registers\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 372)) ;
  UpEnumerator_registerTable enumerator_12391 (constinArgument_inPredefinedRegisters) ;
  while (enumerator_12391.hasCurrentObject ()) {
    GGS_u_33__32_ var_firstRegister_12429 = enumerator_12391.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 374)) ;
    var_assemblyString_12168.plusAssignOperation(enumerator_12391.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_string (" EQU "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 375)).add_operation (var_firstRegister_12429.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 375)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 375)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 375)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 375)) ;
    enumerator_12391.gotoNextObject () ;
  }
  var_assemblyString_12168.plusAssignOperation(GGS_string ("\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 377)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string (";--- User defined registers (in RAM)\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 379)) ;
  UpEnumerator_registerTable enumerator_12694 (constinArgument_inAllRegisters) ;
  while (enumerator_12694.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inPredefinedRegisters.getter_contains (enumerator_12694.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 381)).operator_not (SOURCE_FILE ("ipic18_code_generation.galgas4", 381)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_u_33__32_ var_firstRegister_12790 = enumerator_12694.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 382)) ;
        var_assemblyString_12168.plusAssignOperation(enumerator_12694.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_string (" EQU "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 383)).add_operation (var_firstRegister_12790.getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 383)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 383)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 383)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 383)) ;
      }
    }
    enumerator_12694.gotoNextObject () ;
  }
  var_assemblyString_12168.plusAssignOperation(GGS_string ("\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 386)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string (";--- Piccolo defined symbols\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 388)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string ("W EQU 1\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 389)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string ("FAST EQU 1\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 390)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string ("BSR_ACCESS EQU 1\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 391)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_bool (ComparisonKind::greaterThan, constinArgument_inActualConfigurationMap.getter_count (SOURCE_FILE ("ipic18_code_generation.galgas4", 393)).objectCompare (GGS_u_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_assemblyString_12168.plusAssignOperation(GGS_string (";--- Configuration\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 394)) ;
      UpEnumerator_actualConfigurationMap enumerator_13308 (constinArgument_inActualConfigurationMap) ;
      while (enumerator_13308.hasCurrentObject ()) {
        var_assemblyString_12168.plusAssignOperation(GGS_string ("  __config ").add_operation (enumerator_13308.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 396)).add_operation (GGS_string (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 396)).add_operation (enumerator_13308.current (HERE).readProperty_mRegisterValue ().operator_and (GGS_u_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 396)).getter_hexString (SOURCE_FILE ("ipic18_code_generation.galgas4", 396)), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 396)).add_operation (GGS_string ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 396)), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 396)) ;
        enumerator_13308.gotoNextObject () ;
      }
    }
  }
  var_assemblyString_12168.plusAssignOperation(GGS_string (";---\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 400)) ;
  var_assemblyString_12168.plusAssignOperation(GGS_string ("  END\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 401)) ;
  GGS_string var_asmDestinationFile_13635 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("ipic18_code_generation.galgas4", 403)).add_operation (GGS_string (".asm"), inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 403)) ;
  GGS_bool joker_13774 ; // Joker input parameter
  var_assemblyString_12168.method_writeToFileWhenDifferentContents (var_asmDestinationFile_13635, joker_13774, inCompiler COMMA_SOURCE_FILE ("ipic18_code_generation.galgas4", 404)) ;
}


