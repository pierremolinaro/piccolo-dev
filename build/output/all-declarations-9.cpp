#include "all-declarations-9.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JSR.compute
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JSR::method_compute (const GGS_Midrange_5F_symbolTableForConvertingRelatives constinArgument_inRoutineSymbolTable,
                                                           GGS_U_33__32_ & ioArgument_ioAddress,
                                                           GGS_Bool & ioArgument_ioJUMP_5F_or_5F_JSR_5F_fixed,
                                                           GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           const GGS_U_33__32_ constinArgument_inIndex,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_5385 ;
  const GGS_Midrange_5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_5385, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 144)) ;
  GGS_U_33__32_ var_flags_5429 = ioArgument_ioAddress.operator_xor (var_targetAddress_5385 COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 146)) ;
  GGS_Midrange_5F_call_5F_goto_5F_bit var_bit_31__31__5476 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, var_flags_5429.operator_and (GGS_U_33__32_ (uint32_t (2048U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 148)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_bit_31__31__5476 = GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 149)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, var_targetAddress_5385.operator_and (GGS_U_33__32_ (uint32_t (2048U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 150)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_bit_31__31__5476 = GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_clear (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 151)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      var_bit_31__31__5476 = GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_set (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 153)) ;
    }
  }
  GGS_Midrange_5F_call_5F_goto_5F_bit var_bit_31__32__5756 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, var_flags_5429.operator_and (GGS_U_33__32_ (uint32_t (4096U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 157)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_bit_31__32__5756 = GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 158)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, var_targetAddress_5385.operator_and (GGS_U_33__32_ (uint32_t (4096U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 159)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_bit_31__32__5756 = GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_clear (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 160)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      var_bit_31__32__5756 = GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_set (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 162)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_Midrange_5F_intermediate_5F_JSR temp_6 = this ;
    const GGS_Midrange_5F_intermediate_5F_JSR temp_7 = this ;
    test_5 = GGS_Bool (ComparisonKind::notEqual, var_bit_31__31__5476.objectCompare (temp_6.readProperty_mBit_31__31_ ())).operator_or (GGS_Bool (ComparisonKind::notEqual, var_bit_31__32__5756.objectCompare (temp_7.readProperty_mBit_31__32_ ())) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 165)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_Midrange_5F_intermediate_5F_JSR temp_8 = this ;
      const GGS_Midrange_5F_intermediate_5F_JSR temp_9 = this ;
      GGS_Midrange_5F_intermediate_5F_actualInstruction var_instruction_6090 = GGS_Midrange_5F_intermediate_5F_JSR::init_21__21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabel (), var_bit_31__31__5476, var_bit_31__32__5756, inCompiler COMMA_HERE) ;
      ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inIndex, var_instruction_6090, inCompiler COMMA_HERE) ; 
      ioArgument_ioJUMP_5F_or_5F_JSR_5F_fixed = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inIndex.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)).add_operation (GGS_String (":  JSR to other page fixed\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_LABEL.compute
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_compute (const GGS_Midrange_5F_symbolTableForConvertingRelatives constinArgument_inRoutineSymbolTable,
                                                                       GGS_U_33__32_ & ioArgument_ioAddress,
                                                                       GGS_Bool & /* ioArgument__5F_ioJUMP_5F_or_5F_JSR_5F_fixed */,
                                                                       GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                       const GGS_U_33__32_ /* constinArgument__5F_inIndex */,
                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_6892 ;
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mLabel (), var_targetAddress_6892, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 187)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_targetAddress_6892.objectCompare (ioArgument_ioAddress)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_2 = this ;
      const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLabel ().readProperty_location (), GGS_String ("Internal second pass error: the '").add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 189)).add_operation (GGS_String ("' label gets "), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 189)).add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)).add_operation (var_targetAddress_6892.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 191)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)).add_operation (GGS_String (" in first pass"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 191)), fixItArray4  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 189)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine midrange_compute_JSR_JUMP&&
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_compute_5F_JSR_5F_JUMP_26__26_ (GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                         GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 204)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 204)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 204)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("COMPUTE JSR and JUMP").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 206)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 206)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 206)) ;
  GGS_Bool var_jump_5F_or_5F_jsr_5F_fixed_7932 = GGS_Bool (true) ;
  GGS_U_33__32_ var_iteration_7970 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_7992 = true ;
  while (loop_7992) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_jump_5F_or_5F_jsr_5F_fixed_7932.operator_and (GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 209)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 209)).boolEnum () ;
      loop_7992 = test_0 == GalgasBool::boolTrue ;
      if (loop_7992) {
        var_jump_5F_or_5F_jsr_5F_fixed_7932 = GGS_Bool (false) ;
        var_iteration_7970.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 212)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_iteration_7970.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)) ;
        GGS_Midrange_5F_symbolTableForConvertingRelatives var_symbolTable_8241 = GGS_Midrange_5F_symbolTableForConvertingRelatives::init (HERE) ;
        GGS_U_33__32_ var_currentAddress_8308 = GGS_U_33__32_ (uint32_t (0U)) ;
        UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_8346 (ioArgument_ioGeneratedInstructionList) ;
        while (enumerator_8346.hasCurrentObject ()) {
          callExtensionMethod_defineLabelAtAddress ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_8346.current (HERE).ptr (), var_symbolTable_8241, var_currentAddress_8308, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 218)) ;
          enumerator_8346.gotoNextObject () ;
        }
        GGS_U_33__32_ var_lastAddressForFirstPass_8455 = var_currentAddress_8308 ;
        var_currentAddress_8308 = GGS_U_33__32_ (uint32_t (0U)) ;
        UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_8602 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_8593 (uint32_t (0)) ;
        while (enumerator_8602.hasCurrentObject ()) {
          callExtensionMethod_compute ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_8602.current (HERE).ptr (), var_symbolTable_8241, var_currentAddress_8308, var_jump_5F_or_5F_jsr_5F_fixed_7932, ioArgument_ioGeneratedInstructionList, index_8593, ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 224)) ;
          var_currentAddress_8308 = var_currentAddress_8308.add_operation (callExtensionGetter_instructionLength ((const cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_8602.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 225)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 225)) ;
          enumerator_8602.gotoNextObject () ;
          index_8593.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 223)) ;
        }
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::notEqual, var_lastAddressForFirstPass_8455.objectCompare (var_currentAddress_8308)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)), GGS_String ("Internal second pass error: the last address gets ").add_operation (var_currentAddress_8308.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)).add_operation (GGS_String (" value when checking relative branches, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)).add_operation (var_lastAddressForFirstPass_8455.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 230)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 229)).add_operation (GGS_String (" value when computing routine map"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 230)), fixItArray2  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)) ;
          }
        }
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_jump_5F_or_5F_jsr_5F_fixed_7932.operator_not (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 232)).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No JUMP, no JSR to fix\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 233)) ;
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Program size: ").add_operation (var_currentAddress_8308.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)).add_operation (GGS_String (" instructions\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)) ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine emitMidrangeCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (const GGS_U_33__32_ constinArgument_inCode,
                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                            const GGS_Midrange_5F_intermediate_5F_instruction constinArgument_inInstruction,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (ioArgument_ioWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_x_34_String (constinArgument_inCode, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)) ;
  callExtensionMethod_print ((cPtr_Midrange_5F_intermediate_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 10)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 11)) ;
  {
  routine_emitCode_3F_ (constinArgument_inCode, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 12)) ;
  }
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 13)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitMidrangeDirectCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (const GGS_U_33__32_ constinArgument_inCode,
                                                                  GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                  const GGS_String constinArgument_inInstructionDescriptionString,
                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (ioArgument_ioWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 23)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 23)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 23)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 23)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_x_34_String (constinArgument_inCode, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 24)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 24)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 24)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (constinArgument_inInstructionDescriptionString, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 25)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 25)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 25)) ;
  {
  routine_emitCode_3F_ (constinArgument_inCode, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 26)) ;
  }
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 27)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitNoMidrangeCodeAtWordAddress??&
//--------------------------------------------------------------------------------------------------

void routine_emitNoMidrangeCodeAtWordAddress_3F__3F__26_ (const GGS_U_33__32_ constinArgument_inWordAddress,
                                                          const GGS_Midrange_5F_intermediate_5F_instruction constinArgument_inInstruction,
                                                          GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (constinArgument_inWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("      "), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 37)) ;
  callExtensionMethod_print ((cPtr_Midrange_5F_intermediate_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 38)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 39)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_LABEL.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_enterLabelAtAddress (GGS_Midrange_5F_symbolTable & ioArgument_ioRoutineSymbolTable,
                                                                                   GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), ioArgument_ioAddress, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 66)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_ORG.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG::method_enterLabelAtAddress (GGS_Midrange_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_actualInstruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_actualInstruction::method_enterLabelAtAddress (GGS_Midrange_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                     GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_actualInstruction temp_0 = this ;
  ioArgument_ioAddress = ioArgument_ioAddress.add_operation (callExtensionGetter_instructionLength ((const cPtr_Midrange_5F_intermediate_5F_actualInstruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_NULL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_NULL::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioAddress */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_ORG.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                         const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                         const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                         const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioAddress = temp_0.readProperty_mOrigin () ;
  {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_1 = this ;
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_2 = this ;
  routine_setEmitAddress_3F_ (temp_1.readProperty_mOrigin ().add_operation (temp_2.readProperty_mOrigin (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 113)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 113)) ;
  }
  {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_3 = this ;
  routine_emitNoMidrangeCodeAtWordAddress_3F__3F__26_ (ioArgument_ioAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 114)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_FD.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                             const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                             const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                             const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                                             GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  GGS_U_33__32_ var_code_5250 = extensionGetter_basecode (temp_0.readProperty_mInstruction_5F_FD_5F_base_5F_code (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 148)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_2 = this ;
    test_1 = temp_2.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("midrange_build_binary_code.galgas4", 149)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_5250 = var_code_5250.operator_or (GGS_U_33__32_ (uint32_t (128U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 150)) ;
    }
  }
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
  var_code_5250 = var_code_5250.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 152)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 152)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_4 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_5250, ioArgument_ioAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_F.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_F::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                            const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                            const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                            const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                            GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  GGS_U_33__32_ var_code_6122 = extensionGetter_baseCode (temp_0.readProperty_mFinstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 175)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  var_code_6122 = var_code_6122.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 176)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 176)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_2 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_6122, ioArgument_ioAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 177)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_FB.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                             const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                             const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                             const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                                             GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  GGS_U_33__32_ var_code_6904 = extensionGetter_baseCode (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 200)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  var_code_6904 = var_code_6904.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 201)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 201)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  var_code_6904 = var_code_6904.operator_or (temp_2.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 202)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 202)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_3 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_6904, ioArgument_ioAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 203)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_BitTestSkip.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                      const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                      const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                      const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                      GGS_String & ioArgument_ioListFileContents,
                                                                                                      GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_7545 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_7545 = GGS_U_33__32_ (uint32_t (7168U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_7545 = GGS_U_33__32_ (uint32_t (6144U)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  var_code_7545 = var_code_7545.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 222)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 222)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_code_7545 = var_code_7545.operator_or (temp_3.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 223)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 223)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_4 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_7545, ioArgument_ioAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 224)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_GOTOinstruction_nocheck??&&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_GOTOinstruction_5F_nocheck_3F__3F__26__26_ (const GGS_String constinArgument_inTargetLabel,
                                                                             const GGS_U_33__32_ constinArgument_inTargetAddress,
                                                                             GGS_U_33__32_ & ioArgument_ioAddress,
                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_8087 = GGS_U_33__32_ (uint32_t (10240U)).operator_or (constinArgument_inTargetAddress.operator_and (GGS_U_33__32_ (uint32_t (2047U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 234)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 234)) ;
  {
  routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (var_code_8087, ioArgument_ioAddress, GGS_String ("GOTO ").add_operation (constinArgument_inTargetLabel, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 235)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 235)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_GOTOinstruction?&??&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (const GGS_Location constinArgument_inIntructionLocation,
                                                                      GGS_U_33__32_ & ioArgument_ioAddress,
                                                                      const GGS_String constinArgument_inTargetLabel,
                                                                      const GGS_U_33__32_ constinArgument_inTargetAddress,
                                                                      GGS_String & ioArgument_ioListFileContents,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioAddress.operator_xor (constinArgument_inTargetAddress COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 246)).operator_and (GGS_U_33__32_ (uint32_t (63488U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 246)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inIntructionLocation, GGS_String ("GOTO (from ").add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)).add_operation (GGS_String (" to "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)).add_operation (constinArgument_inTargetAddress.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)).add_operation (GGS_String (") crosses page boundary"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)), fixItArray1  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 247)) ;
    }
  }
  {
  routine_emit_5F_midrange_5F_GOTOinstruction_5F_nocheck_3F__3F__26__26_ (constinArgument_inTargetLabel, constinArgument_inTargetAddress, ioArgument_ioAddress, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 249)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_CALLinstruction_nocheck??&&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_CALLinstruction_5F_nocheck_3F__3F__26__26_ (const GGS_String constinArgument_inTargetLabel,
                                                                             const GGS_U_33__32_ constinArgument_inTargetAddress,
                                                                             GGS_U_33__32_ & ioArgument_ioAddress,
                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_9073 = GGS_U_33__32_ (uint32_t (8192U)).operator_or (constinArgument_inTargetAddress.operator_and (GGS_U_33__32_ (uint32_t (2047U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 259)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 259)) ;
  {
  routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (var_code_9073, ioArgument_ioAddress, GGS_String ("CALL ").add_operation (constinArgument_inTargetLabel, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 260)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 260)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine emit_midrange_CALLinstruction?&??&
//--------------------------------------------------------------------------------------------------

void routine_emit_5F_midrange_5F_CALLinstruction_3F__26__3F__3F__26_ (const GGS_Location constinArgument_inIntructionLocation,
                                                                      GGS_U_33__32_ & ioArgument_ioAddress,
                                                                      const GGS_String constinArgument_inTargetLabel,
                                                                      const GGS_U_33__32_ constinArgument_inTargetAddress,
                                                                      GGS_String & ioArgument_ioListFileContents,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioAddress.operator_xor (constinArgument_inTargetAddress COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 271)).operator_and (GGS_U_33__32_ (uint32_t (63488U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 271)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inIntructionLocation, GGS_String ("CALL (from ").add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)).add_operation (GGS_String (" to "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)).add_operation (constinArgument_inTargetAddress.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)).add_operation (GGS_String (") crosses page boundary"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)), fixItArray1  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 272)) ;
    }
  }
  {
  routine_emit_5F_midrange_5F_CALLinstruction_5F_nocheck_3F__3F__26__26_ (constinArgument_inTargetLabel, constinArgument_inTargetAddress, ioArgument_ioAddress, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 274)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JUMP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JUMP::method_generateBinaryCodeAtAddress (const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                const GGS_Midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_usedRegisters_10187 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_targetAddress_10273 ;
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_10273, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 288)) ;
  GGS_RegisterExpression var_pclath_5F_register_10331 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 291)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 292)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 293)), inCompiler COMMA_HERE) ;
  GGS_Midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_10612 ;
  GGS_BitSliceTable joker_10648 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_pclath_5F_register_10331.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_build_binary_code.galgas4", 297)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_10612, joker_10648, var_usedRegisters_10187, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 295)) ;
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)).operator_or (var_pclath_5F_ipicregisterdescription_10612.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 307)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)).operator_or (var_pclath_5F_ipicregisterdescription_10612.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 314)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_2 = this ;
  switch (temp_2.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)).operator_or (var_pclath_5F_ipicregisterdescription_10612.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 324)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)).operator_or (var_pclath_5F_ipicregisterdescription_10612.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 331)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  {
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_3 = this ;
  routine_emit_5F_midrange_5F_GOTOinstruction_5F_nocheck_3F__3F__26__26_ (temp_3.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_10273, ioArgument_ioAddress, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 340)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_GOTO.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_GOTO::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                const GGS_Midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_12230 ;
  const GGS_Midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_12230, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 353)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_GOTO temp_1 = this ;
  const GGS_Midrange_5F_intermediate_5F_GOTO temp_2 = this ;
  routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (temp_1.readProperty_mInstructionLocation (), ioArgument_ioAddress, temp_2.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_12230, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 355)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JSR.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JSR::method_generateBinaryCodeAtAddress (const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                               const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                               const GGS_Midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                               GGS_U_33__32_ & ioArgument_ioAddress,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_usedRegisters_12760 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_targetAddress_12852 ;
  const GGS_Midrange_5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_12852, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 369)) ;
  GGS_RegisterExpression var_pclath_5F_register_12910 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 372)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 373)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 374)), inCompiler COMMA_HERE) ;
  GGS_Midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_13199 ;
  GGS_BitSliceTable joker_13235 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_pclath_5F_register_12910.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_build_binary_code.galgas4", 378)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_13199, joker_13235, var_usedRegisters_12760, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 376)) ;
  const GGS_Midrange_5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 388)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 395)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JSR temp_2 = this ;
  switch (temp_2.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 405)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 412)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  {
  const GGS_Midrange_5F_intermediate_5F_JSR temp_3 = this ;
  routine_emit_5F_midrange_5F_CALLinstruction_5F_nocheck_3F__3F__26__26_ (temp_3.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_12852, ioArgument_ioAddress, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 420)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_JSR temp_4 = this ;
  switch (temp_4.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 423)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 430)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JSR temp_5 = this ;
  switch (temp_5.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 440)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)).operator_or (var_pclath_5F_ipicregisterdescription_13199.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 447)) ;
      }
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_CALL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_CALL::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                const GGS_Midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_15793 ;
  const GGS_Midrange_5F_intermediate_5F_CALL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_15793, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 467)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_CALL temp_1 = this ;
  const GGS_Midrange_5F_intermediate_5F_CALL temp_2 = this ;
  routine_emit_5F_midrange_5F_CALLinstruction_3F__26__3F__3F__26_ (temp_1.readProperty_mInstructionLocation (), ioArgument_ioAddress, temp_2.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_15793, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 469)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_incDecRegisterInCondition.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                     const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                     const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                     const GGS_Midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                                     GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_16324 ;
  GGS_String var_s_16341 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_16324 = GGS_U_33__32_ (uint32_t (3840U)) ;
      var_s_16341 = GGS_String ("INCFSZ") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_16324 = GGS_U_33__32_ (uint32_t (2816U)) ;
    var_s_16341 = GGS_String ("DECFSZ") ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("midrange_build_binary_code.galgas4", 488)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_16324 = var_code_16324.operator_or (GGS_U_33__32_ (uint32_t (128U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 489)) ;
    }
  }
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
  var_code_16324 = var_code_16324.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 491)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 491)) ;
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_5 = this ;
  var_s_16341.plusAssignOperation(GGS_String (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 492)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 492)) ;
  {
  routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (var_code_16324, ioArgument_ioAddress, var_s_16341, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 493)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
    test_6 = temp_7.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      {
      const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
      routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (temp_8.readProperty_mInstructionLocation (), ioArgument_ioAddress, GGS_String ("$ + 2"), ioArgument_ioAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 496)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 496)) ;
      }
    }
  }
  GGS_U_33__32_ var_targetAddress_17018 ;
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_9 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (GGS_LocatedString::init_21__21_ (temp_9.readProperty_mTargetLabel (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 499)), inCompiler COMMA_HERE), var_targetAddress_17018, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 499)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_10 = this ;
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_11 = this ;
  routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (temp_10.readProperty_mInstructionLocation (), ioArgument_ioAddress, temp_11.readProperty_mTargetLabel (), var_targetAddress_17018, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 500)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_CLRWDT.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (100U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 512)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_CLRW.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                               GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (256U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 524)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_NOP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                              const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                              const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                              const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                              GGS_String & ioArgument_ioListFileContents,
                                                                                              GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 536)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_RETURN.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (8U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 548)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_RETFIE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (9U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 560)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_SLEEP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (99U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 572)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_literalOperation.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                           const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                           const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                           const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                                           GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  GGS_U_33__32_ var_code_20741 = extensionGetter_baseCode (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 599)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  var_code_20741 = var_code_20741.operator_or (temp_1.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 600)) ;
  {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_2 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_20741, ioArgument_ioAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 601)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_LABEL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                           const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                           const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                           const GGS_Midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                           GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_21338 ;
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mLabel (), var_targetAddress_21338, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 613)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_targetAddress_21338.objectCompare (ioArgument_ioAddress)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_2 = this ;
      const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLabel ().readProperty_location (), GGS_String ("Internal second pass error: the '").add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 615)).add_operation (GGS_String ("' label gets "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 615)).add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)).add_operation (var_targetAddress_21338.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 617)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)).add_operation (GGS_String (" in first pass"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 617)), fixItArray4  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 615)) ;
    }
  }
  {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_5 = this ;
  routine_emitNoMidrangeCodeAtWordAddress_3F__3F__26_ (ioArgument_ioAddress, temp_5, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 619)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_MNOP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP::method_generateBinaryCodeAtAddress (const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               const GGS_Midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                               GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("No generated code"), fixItArray3  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 632)) ;
    }
  }
  GGS_U_33__32_ var_idx_22174 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_22190 = true ;
  while (loop_22190) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::lowerThan, var_idx_22174.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_22190 = test_4 == GalgasBool::boolTrue ;
      if (loop_22190) {
        {
        routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioAddress, GGS_String ("NOP"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 637)) ;
        }
        var_idx_22174.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 638)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine build_midrange_ipic_binary_code??????&!
//--------------------------------------------------------------------------------------------------

void routine_build_5F_midrange_5F_ipic_5F_binary_5F_code_3F__3F__3F__3F__3F__3F__26__21_ (const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                          const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                          const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                          const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                                          const GGS_U_33__32_ constinArgument_inROMsize,
                                                                                          const GGS_ActualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                                          GGS_U_33__32_ & outArgument_outUsedROMsize,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUsedROMsize.drop () ; // Release 'out' argument
  GGS_Midrange_5F_symbolTable var_symbolTable_23179 = GGS_Midrange_5F_symbolTable::init (HERE) ;
  GGS_U_33__32_ var_currentAddress_23222 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_23259 (constinArgument_inGeneratedInstructionList) ;
  while (enumerator_23259.hasCurrentObject ()) {
    callExtensionMethod_enterLabelAtAddress ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_23259.current (HERE).ptr (), var_symbolTable_23179, var_currentAddress_23222, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 661)) ;
    enumerator_23259.gotoNextObject () ;
  }
  GGS_U_33__32_ var_lastAddressForFirstPass_23361 = var_currentAddress_23222 ;
  outArgument_outUsedROMsize = var_currentAddress_23222 ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 666)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 666)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 666)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("GENERATED CODE").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 668)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 668)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 668)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Address Code Mnemonic\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 669)) ;
  {
  routine_initCodeGenerator (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 670)) ;
  }
  var_currentAddress_23222 = GGS_U_33__32_ (uint32_t (0U)) ;
  {
  routine_setEmitAddress_3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 672)) ;
  }
  UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_23851 (constinArgument_inGeneratedInstructionList) ;
  while (enumerator_23851.hasCurrentObject ()) {
    callExtensionMethod_generateBinaryCodeAtAddress ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_23851.current (HERE).ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, constinArgument_inTotalBankCount, var_symbolTable_23179, ioArgument_ioListFileContents, var_currentAddress_23222, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 674)) ;
    {
    routine_checkCurrentEmitAddress_3F_ (var_currentAddress_23222.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 682)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 682)) ;
    }
    enumerator_23851.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_lastAddressForFirstPass_23361.objectCompare (var_currentAddress_23222)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)), GGS_String ("Internal second pass error: the last address gets ").add_operation (var_currentAddress_23222.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)).add_operation (var_lastAddressForFirstPass_23361.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 687)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 686)).add_operation (GGS_String (" value in first pass"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 687)), fixItArray1  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lastAddressForFirstPass_23361.objectCompare (constinArgument_inROMsize)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)), GGS_String ("Program too large: ").add_operation (var_lastAddressForFirstPass_23361.getter_string (SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)).add_operation (GGS_String (" bytes (rom size is "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)).add_operation (constinArgument_inROMsize.getter_string (SOURCE_FILE ("midrange_build_binary_code.galgas4", 691)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 690)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 691)), fixItArray3  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)) ;
      }
    }
  }
  UpEnumerator_ActualConfigurationMap enumerator_24648 (constinArgument_inActualConfigurationMap) ;
  while (enumerator_24648.hasCurrentObject ()) {
    {
    routine_setEmitAddress_3F_ (enumerator_24648.current (HERE).readProperty_mRegisterAddress ().add_operation (enumerator_24648.current (HERE).readProperty_mRegisterAddress (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 695)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 695)) ;
    }
    {
    routine_emitCode_3F_ (enumerator_24648.current (HERE).readProperty_mRegisterValue (), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 696)) ;
    }
    enumerator_24648.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_NULL.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_NULL::getter_instructionLength (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_pseudo_ORG.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG::getter_instructionLength (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_pseudo_LABEL.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::getter_instructionLength (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_actualInstruction.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_actualInstruction::getter_instructionLength (Compiler */* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_JUMP.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_JUMP::getter_instructionLength (Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_JUMP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mBit_31__31_ ().objectCompare (GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 32)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 33)) ;
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Midrange_5F_intermediate_5F_JUMP temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_mBit_31__32_ ().objectCompare (GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 35)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 36)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_JSR.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_JSR::getter_instructionLength (Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mBit_31__31_ ().objectCompare (GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 45)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = result.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 46)) ;
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Midrange_5F_intermediate_5F_JSR temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_mBit_31__32_ ().objectCompare (GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 48)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result = result.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 49)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_instruction_MNOP.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP::getter_instructionLength (Compiler */* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_incDecRegisterInCondition.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition::getter_instructionLength (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (3U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (2U)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_FOREVER.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_FOREVER::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_structured_if.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_structured_5F_if::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                                         Compiler * /* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_CALL.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_CALL::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_JSR.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_JSR::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_GOTO.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_GOTO::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_JUMP.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_JUMP::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine handleMidrangeInstructionList????&&&?&?!?&
//--------------------------------------------------------------------------------------------------

void routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (const GGS__5B_Midrange_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                                                const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                GGS_Bool & outArgument_outContinuesInSequence,
                                                                                                const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outContinuesInSequence.drop () ; // Release 'out' argument
  outArgument_outContinuesInSequence = GGS_Bool (true) ;
  UpEnumerator__5B_Midrange_5F_instruction_5D_ enumerator_2319 (constinArgument_inInstructionList) ;
  while (enumerator_2319.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = outArgument_outContinuesInSequence.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 70)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_2319.current (HERE).readProperty_mInstructionLocation (), GGS_String ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 71)) ;
        outArgument_outContinuesInSequence = GGS_Bool (true) ;
      }
    }
    callExtensionMethod_build_5F_midrange_5F_ipic_5F_instructionList ((cPtr_Midrange_5F_instruction *) enumerator_2319.current (HERE).ptr (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, outArgument_outContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 74)) ;
    enumerator_2319.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_nobanksel.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_nobanksel::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                     const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                     const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                     GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                     const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                     GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                     const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                     GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                     const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                     GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBank.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_instruction_5F_nobanksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"nobank\" here: bank selection should be preserved (use it in a \"banksave\" construct)"), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 107)) ;
    }
  }
  ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 109)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_savebank.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_savebank::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                    const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                    const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                    GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                    GGS_String & ioArgument_ioListFileContents,
                                                                                                    const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                    GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                    const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                    GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                    const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_RegisterExpression var_status_5F_register_4323 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 130)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 131)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 132)), inCompiler COMMA_HERE) ;
  GGS_Midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_4443 ;
  GGS_BitSliceTable joker_4694 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_status_5F_register_4323.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 137)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_4443, joker_4694, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 135)) ;
  GGS_Midrange_5F_intermediate_5F_registerExpression var_save_5F_IPICregisterDescription_4776 ;
  const GGS_Midrange_5F_instruction_5F_savebank temp_0 = this ;
  GGS_BitSliceTable joker_5022 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegister ().ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 148)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_save_5F_IPICregisterDescription_4776, joker_5022, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 146)) ;
  const GGS_Midrange_5F_instruction_5F_savebank temp_1 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 158)), var_status_5F_ipicregisterdescription_4443, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 156)) ;
  const GGS_Midrange_5F_instruction_5F_savebank temp_2 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_2.readProperty_mInstructionLocation (), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 165)), var_save_5F_IPICregisterDescription_4776, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 163)) ;
  GGS_U_33__32_ var_finalBank_5562 = ioArgument_ioCurrentBank ;
  {
  const GGS_Midrange_5F_instruction_5F_savebank temp_3 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_3.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_5562, GGS_Bool (false), ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 170)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = ioArgument_ioContinuesInSequence.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 185)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Midrange_5F_instruction_5F_savebank temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mEndOfSaveBankInstruction (), GGS_String ("useless saving: execution does reach the end of \"savebank\" instruction list"), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 186)) ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_savebank temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_7.readProperty_mInstructionLocation (), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 191)), var_save_5F_IPICregisterDescription_4776, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 189)) ;
  const GGS_Midrange_5F_instruction_5F_savebank temp_8 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 198)), var_status_5F_ipicregisterdescription_4443, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 196)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_banksel.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_banksel::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                   const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                   const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                   GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                                   const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                   const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                   GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                   const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBank.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_instruction_5F_banksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 219)) ;
    }
  }
  GGS_RegisterExpression var_status_5F_register_7368 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 223)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 224)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 225)), inCompiler COMMA_HERE) ;
  GGS_Midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_7489 ;
  GGS_BitSliceTable var_bitSliceTable_7569 ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_status_5F_register_7368.ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_7489, var_bitSliceTable_7569, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 229)) ;
  const GGS_Midrange_5F_instruction_5F_banksel temp_3 = this ;
  GGS_LocatedString var_rp_7810 = GGS_LocatedString::init_21__21_ (GGS_String ("RP"), temp_3.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_rpIndex_7904 ;
  GGS_U_33__32_ var_sliceSize_7922 ;
  var_bitSliceTable_7569.method_searchKey (var_rp_7810, var_rpIndex_7904, var_sliceSize_7922, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 239)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::lowerThan, var_sliceSize_7922.objectCompare (constinArgument_inTotalBankCount.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 240)).getter_significantBitCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 240)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Midrange_5F_instruction_5F_banksel temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("internal error: sliceSize == ").add_operation (var_sliceSize_7922.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)).add_operation (GGS_String (", total bank count == "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_Midrange_5F_instruction_5F_banksel temp_8 = this ;
    test_7 = GGS_Bool (ComparisonKind::equal, temp_8.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_Midrange_5F_instruction_5F_banksel temp_10 = this ;
        test_9 = temp_10.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_Midrange_5F_instruction_5F_banksel temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticWarning (temp_11.readProperty_mBankIndex ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)), fixItArray12  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_Midrange_5F_instruction_5F_banksel temp_14 = this ;
      test_13 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_14.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (constinArgument_inTotalBankCount)).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        const GGS_Midrange_5F_instruction_5F_banksel temp_15 = this ;
        const GGS_Midrange_5F_instruction_5F_banksel temp_16 = this ;
        GenericArray <FixItDescription> fixItArray17 ;
        inCompiler->emitSemanticError (temp_15.readProperty_mBankIndex ().readProperty_location (), GGS_String ("the bank ").add_operation (temp_16.readProperty_mBankIndex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)).add_operation (GGS_String (" does not exist (the device has "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)).add_operation (GGS_String (" bank(s))"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)), fixItArray17  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)) ;
      }
    }
    if (GalgasBool::boolFalse == test_13) {
      GalgasBool test_18 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_18) {
        test_18 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 250)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_18) {
          const GGS_Midrange_5F_instruction_5F_banksel temp_19 = this ;
          GGS_U_33__32_ var_shiftedBank_8647 = temp_19.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
          GGS_U_33__32_ var_idx_8695 = GGS_U_33__32_ (uint32_t (0U)) ;
          bool loop_8713 = true ;
          while (loop_8713) {
            GalgasBool test_20 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_20) {
              test_20 = GGS_Bool (ComparisonKind::lowerThan, var_idx_8695.objectCompare (var_sliceSize_7922)).boolEnum () ;
              loop_8713 = test_20 == GalgasBool::boolTrue ;
              if (loop_8713) {
                GGS_Midrange_5F_bit_5F_oriented_5F_op var_op_8753 ;
                GalgasBool test_21 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_21) {
                  test_21 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_8647.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 255)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_21) {
                    var_op_8753 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 256)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_21) {
                  var_op_8753 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 258)) ;
                }
                const GGS_Midrange_5F_instruction_5F_banksel temp_22 = this ;
                ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_22.readProperty_mInstructionLocation (), var_op_8753, var_status_5F_ipicregisterdescription_7489, var_rpIndex_7904.add_operation (var_idx_8695, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 264)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 260)) ;
                var_idx_8695.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 266)) ;
                var_shiftedBank_8647 = var_shiftedBank_8647.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 267)) ;
              }
            }
          }
          const GGS_Midrange_5F_instruction_5F_banksel temp_23 = this ;
          ioArgument_ioCurrentBank = temp_23.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        }
      }
      if (GalgasBool::boolFalse == test_18) {
        GGS_Bool var_optimize_9235 = GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 271)) ;
        const GGS_Midrange_5F_instruction_5F_banksel temp_24 = this ;
        GGS_U_33__32_ var_shiftedBank_9299 = temp_24.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        const GGS_Midrange_5F_instruction_5F_banksel temp_25 = this ;
        GGS_U_33__32_ var_shiftedXorBank_9347 = temp_25.readProperty_mBankIndex ().readProperty_u_33__32_ ().operator_xor (ioArgument_ioCurrentBank COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 273)) ;
        GGS_U_33__32_ var_idx_9414 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_9432 = true ;
        while (loop_9432) {
          GalgasBool test_26 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_26) {
            test_26 = GGS_Bool (ComparisonKind::lowerThan, var_idx_9414.objectCompare (var_sliceSize_7922)).boolEnum () ;
            loop_9432 = test_26 == GalgasBool::boolTrue ;
            if (loop_9432) {
              GGS_Midrange_5F_bit_5F_oriented_5F_op var_op_9472 ;
              GalgasBool test_27 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_27) {
                test_27 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_9299.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 277)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_27) {
                  var_op_9472 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 278)) ;
                }
              }
              if (GalgasBool::boolFalse == test_27) {
                var_op_9472 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 280)) ;
              }
              GalgasBool test_28 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_28) {
                test_28 = GGS_Bool (ComparisonKind::notEqual, var_shiftedXorBank_9347.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 282)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_or (var_optimize_9235.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 282)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 282)).boolEnum () ;
                if (GalgasBool::boolTrue == test_28) {
                  const GGS_Midrange_5F_instruction_5F_banksel temp_29 = this ;
                  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_29.readProperty_mInstructionLocation (), var_op_9472, var_status_5F_ipicregisterdescription_7489, var_rpIndex_7904.add_operation (var_idx_9414, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 287)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 283)) ;
                }
              }
              if (GalgasBool::boolFalse == test_28) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String (": useless '").add_operation (extensionGetter_mnemonic (var_op_9472, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)).add_operation (GGS_String (" STATUS, "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)) ;
                ioArgument_ioListFileContents.plusAssignOperation(var_rpIndex_7904.add_operation (var_idx_9414, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)).add_operation (GGS_String ("' not generated\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)) ;
              }
              var_idx_9414.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 294)) ;
              var_shiftedBank_9299 = var_shiftedBank_9299.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 295)) ;
              var_shiftedXorBank_9347 = var_shiftedXorBank_9347.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 296)) ;
            }
          }
        }
        const GGS_Midrange_5F_instruction_5F_banksel temp_30 = this ;
        ioArgument_ioCurrentBank = temp_30.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_banksel_register.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_banksel_5F_register::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                               GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                               const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                               const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                               GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBank.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 318)) ;
    }
  }
  GGS_RegisterExpression var_status_5F_register_11103 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 322)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 323)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 324)), inCompiler COMMA_HERE) ;
  GGS_Midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_11390 ;
  GGS_BitSliceTable var_bitSliceTable_11445 ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_status_5F_register_11103.ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_11390, var_bitSliceTable_11445, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 326)) ;
  const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_3 = this ;
  GGS_LocatedString var_rp_11492 = GGS_LocatedString::init_21__21_ (GGS_String ("RP"), temp_3.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_rpIndex_11586 ;
  GGS_U_33__32_ var_sliceSize_11604 ;
  var_bitSliceTable_11445.method_searchKey (var_rp_11492, var_rpIndex_11586, var_sliceSize_11604, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 336)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::lowerThan, var_sliceSize_11604.objectCompare (constinArgument_inTotalBankCount.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 337)).getter_significantBitCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 337)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("internal error: sliceSize == ").add_operation (var_sliceSize_11604.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)).add_operation (GGS_String (", total bank count == "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_11911 ;
  GGS_U_33__32_ var_size_11945 ;
  GGS_RegisterProtection var_protection_11968 ;
  const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_7 = this ;
  GGS_BitSliceTable joker_11955_2 ; // Joker input parameter
  GGS_String joker_11955_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_7.readProperty_mRegister ().readProperty_mRegisterName (), var_registerAddressList_11911, var_size_11945, joker_11955_2, joker_11955_1, var_protection_11968, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 341)) ;
  const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_8 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_8.readProperty_mRegister ().readProperty_mRegisterName (), GGS_Bool (false), var_protection_11968, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 348)) ;
  GGS_U_33__32_ var_address_12083 = var_registerAddressList_11911.getter_first (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 349)) ;
  GGS_U_33__32_ var_newBank_12131 = var_address_12083.right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 350)) ;
  GGS_S_36__34_ var_offset_12238 ;
  const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_9 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_9.readProperty_mRegister ().readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_12238, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 352)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::lowerThan, var_offset_12238.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("index value (").add_operation (var_offset_12238.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)).add_operation (GGS_String (") should be <= 0 "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)), fixItArray12  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)) ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_12238.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 355)).objectCompare (var_size_11945)).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("maximum index value is ").add_operation (var_size_11945.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)), fixItArray15  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)) ;
      }
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_Bool (ComparisonKind::equal, var_newBank_12131.objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      GalgasBool test_17 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_17) {
        const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_18 = this ;
        test_17 = temp_18.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_19 = this ;
          GenericArray <FixItDescription> fixItArray20 ;
          inCompiler->emitSemanticWarning (temp_19.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)), fixItArray20  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_16) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::greaterOrEqual, var_newBank_12131.objectCompare (constinArgument_inTotalBankCount)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_22 = this ;
        GenericArray <FixItDescription> fixItArray23 ;
        inCompiler->emitSemanticError (temp_22.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("the bank ").add_operation (var_newBank_12131.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)).add_operation (GGS_String (" does not exist (the device has "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)).add_operation (GGS_String (" bank(s))"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)), fixItArray23  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      GalgasBool test_24 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_24) {
        test_24 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 365)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_24) {
          GGS_U_33__32_ var_shiftedBank_13002 = var_newBank_12131 ;
          GGS_U_33__32_ var_idx_13038 = GGS_U_33__32_ (uint32_t (0U)) ;
          bool loop_13056 = true ;
          while (loop_13056) {
            GalgasBool test_25 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_25) {
              test_25 = GGS_Bool (ComparisonKind::lowerThan, var_idx_13038.objectCompare (var_sliceSize_11604)).boolEnum () ;
              loop_13056 = test_25 == GalgasBool::boolTrue ;
              if (loop_13056) {
                GGS_Midrange_5F_bit_5F_oriented_5F_op var_op_13096 ;
                GalgasBool test_26 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_26) {
                  test_26 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_13002.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 370)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_26) {
                    var_op_13096 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 371)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_26) {
                  var_op_13096 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 373)) ;
                }
                const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_27 = this ;
                ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_27.readProperty_mInstructionLocation (), var_op_13096, var_status_5F_ipicregisterdescription_11390, var_rpIndex_11586.add_operation (var_idx_13038, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 379)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 375)) ;
                var_idx_13038.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 381)) ;
                var_shiftedBank_13002 = var_shiftedBank_13002.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 382)) ;
              }
            }
          }
          ioArgument_ioCurrentBank = var_newBank_12131 ;
        }
      }
      if (GalgasBool::boolFalse == test_24) {
        GGS_Bool var_optimize_13568 = GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 386)) ;
        GGS_U_33__32_ var_shiftedBank_13632 = var_newBank_12131 ;
        GGS_U_33__32_ var_shiftedXorBank_13668 = var_newBank_12131.operator_xor (ioArgument_ioCurrentBank COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 388)) ;
        GGS_U_33__32_ var_idx_13723 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_13741 = true ;
        while (loop_13741) {
          GalgasBool test_28 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_28) {
            test_28 = GGS_Bool (ComparisonKind::lowerThan, var_idx_13723.objectCompare (var_sliceSize_11604)).boolEnum () ;
            loop_13741 = test_28 == GalgasBool::boolTrue ;
            if (loop_13741) {
              GGS_Midrange_5F_bit_5F_oriented_5F_op var_op_13781 ;
              GalgasBool test_29 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_29) {
                test_29 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_13632.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 392)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_29) {
                  var_op_13781 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 393)) ;
                }
              }
              if (GalgasBool::boolFalse == test_29) {
                var_op_13781 = GGS_Midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 395)) ;
              }
              GalgasBool test_30 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_30) {
                test_30 = GGS_Bool (ComparisonKind::notEqual, var_shiftedXorBank_13668.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 397)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_or (var_optimize_13568.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 397)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 397)).boolEnum () ;
                if (GalgasBool::boolTrue == test_30) {
                  const GGS_Midrange_5F_instruction_5F_banksel_5F_register temp_31 = this ;
                  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_31.readProperty_mInstructionLocation (), var_op_13781, var_status_5F_ipicregisterdescription_11390, var_rpIndex_11586.add_operation (var_idx_13723, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 402)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 398)) ;
                }
              }
              if (GalgasBool::boolFalse == test_30) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String (": useless '").add_operation (extensionGetter_mnemonic (var_op_13781, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)).add_operation (GGS_String (" STATUS, "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)) ;
                ioArgument_ioListFileContents.plusAssignOperation(var_rpIndex_11586.add_operation (var_idx_13723, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)).add_operation (GGS_String ("' not generated\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)) ;
              }
              var_idx_13723.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 409)) ;
              var_shiftedBank_13632 = var_shiftedBank_13632.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 410)) ;
              var_shiftedXorBank_13668 = var_shiftedXorBank_13668.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 411)) ;
            }
          }
        }
        ioArgument_ioCurrentBank = var_newBank_12131 ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_FD.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_FD::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                              const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                              const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                              GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                              GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                              const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                              GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                              const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                              GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                              const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                              GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_15386 ;
  const GGS_Midrange_5F_instruction_5F_FD temp_0 = this ;
  GGS_BitSliceTable joker_15415 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_15386, joker_15415, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 432)) ;
  const GGS_Midrange_5F_instruction_5F_FD temp_1 = this ;
  const GGS_Midrange_5F_instruction_5F_FD temp_2 = this ;
  const GGS_Midrange_5F_instruction_5F_FD temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mInstruction_5F_FD_5F_base_5F_code (), var_ipicregisterdescription_15386, temp_3.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 441)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_F.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_F::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                             const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                             const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                             GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                             GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                             GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                             const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                             const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                             GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                             const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_16248 ;
  const GGS_Midrange_5F_instruction_5F_F temp_0 = this ;
  GGS_BitSliceTable joker_16480 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_16248, joker_16480, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 465)) ;
  const GGS_Midrange_5F_instruction_5F_F temp_1 = this ;
  const GGS_Midrange_5F_instruction_5F_F temp_2 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mFAinstruction (), var_ipicregisterdescription_16248, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 474)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_FB.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_FB::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                              const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                              const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                              GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                              GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                              const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                              GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                              const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                              GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                              const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                              GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_17408 ;
  GGS_BitSliceTable var_bitSliceTable_17442 ;
  const GGS_Midrange_5F_instruction_5F_FB temp_0 = this ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_17408, var_bitSliceTable_17442, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 497)) ;
  GGS_U_33__32_ var_bitNumber_17606 ;
  const GGS_Midrange_5F_instruction_5F_FB temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_17442, var_bitNumber_17606, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 506)) ;
  const GGS_Midrange_5F_instruction_5F_FB temp_2 = this ;
  const GGS_Midrange_5F_instruction_5F_FB temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mBitOrientedOp (), var_ipicregisterdescription_17408, var_bitNumber_17606, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 513)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_JSR.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_JSR::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                               const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                               GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                               const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                               GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_18472 ;
  GGS_U_33__32_ var_requiredBank_18489 ;
  GGS_U_33__32_ var_returnedBank_18508 ;
  GGS_Bool var_preservesBank_18527 ;
  const GGS_Midrange_5F_instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_18472, var_requiredBank_18489, var_returnedBank_18508, var_preservesBank_18527, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 537)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_18489.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 538)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_18489.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 538)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_instruction_5F_JSR temp_2 = this ;
      GGS_String var_errorMessage_18621 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)).add_operation (var_requiredBank_18489.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)) ;
      var_errorMessage_18621.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 540)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 541)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_18621.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 542)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_18621.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 544)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 544)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 544)) ;
      }
      const GGS_Midrange_5F_instruction_5F_JSR temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_18621, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 546)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_18472.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Midrange_5F_instruction_5F_JSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 549)) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_preservesBank_18527.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 551)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBank_18508 ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_JSR temp_10 = this ;
  const GGS_Midrange_5F_instruction_5F_JSR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_JSR::init_21__21__21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 558)), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 559)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 555)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc MidrangeInstruction_checkbank.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_MidrangeInstruction_5F_checkbank::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                 const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                 GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                 const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                 const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_MidrangeInstruction_5F_checkbank temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mBankIndex ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_MidrangeInstruction_5F_checkbank temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("Bank index should be <= 15"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 580)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 581)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_MidrangeInstruction_5F_checkbank temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: there is no selected bank"), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 582)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_MidrangeInstruction_5F_checkbank temp_8 = this ;
        test_7 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (temp_8.readProperty_mBankIndex ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_MidrangeInstruction_5F_checkbank temp_9 = this ;
          const GGS_MidrangeInstruction_5F_checkbank temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: the selected bank is ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)).add_operation (GGS_String (", required bank is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)).add_operation (temp_10.readProperty_mBankIndex ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)), fixItArray11  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)) ;
        }
      }
    }
  }
  const GGS_MidrangeInstruction_5F_checkbank temp_12 = this ;
  ioArgument_ioCurrentBank = temp_12.readProperty_mBankIndex () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc MidrangeInstruction_checknobank.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_MidrangeInstruction_5F_checknobank::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                   const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                   const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                   GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                                                   GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                   const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                   const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                   GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                   const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 605)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_MidrangeInstruction_5F_checknobank temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("checknobank fail: the ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)).add_operation (GGS_String (" bank is selected"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)) ;
      ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 607)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_CALL.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_CALL::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_21909 ;
  GGS_U_33__32_ var_requiredBank_21926 ;
  GGS_U_33__32_ var_returnedBank_21945 ;
  GGS_Bool var_preservesBank_21964 ;
  const GGS_Midrange_5F_instruction_5F_CALL temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_21909, var_requiredBank_21926, var_returnedBank_21945, var_preservesBank_21964, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 627)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_21926.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 628)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_21926.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 628)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_instruction_5F_CALL temp_2 = this ;
      GGS_String var_errorMessage_22058 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)).add_operation (var_requiredBank_21926.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)) ;
      var_errorMessage_22058.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 630)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 631)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_22058.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 632)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_22058.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 634)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 634)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 634)) ;
      }
      const GGS_Midrange_5F_instruction_5F_CALL temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_22058, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 636)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_21909.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Midrange_5F_instruction_5F_CALL temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 639)) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_preservesBank_21964.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 641)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBank_21945 ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_CALL temp_10 = this ;
  const GGS_Midrange_5F_instruction_5F_CALL temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_CALL::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 645)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_JUMP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_JUMP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_23442 ;
  GGS_U_33__32_ var_requiredBank_23459 ;
  const GGS_Midrange_5F_instruction_5F_JUMP temp_0 = this ;
  GGS_U_33__32_ joker_23473 ; // Joker input parameter
  GGS_Bool joker_23477 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_23442, var_requiredBank_23459, joker_23473, joker_23477, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 667)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_23459.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 668)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_23459.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 668)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_instruction_5F_JUMP temp_2 = this ;
      GGS_String var_errorMessage_23560 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)).add_operation (var_requiredBank_23459.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)) ;
      var_errorMessage_23560.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 670)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 671)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_23560.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 672)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_23560.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 674)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 674)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 674)) ;
      }
      const GGS_Midrange_5F_instruction_5F_JUMP temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_23560, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 676)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_23442.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 678)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Midrange_5F_instruction_5F_JUMP temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 679)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_Midrange_5F_instruction_5F_JUMP temp_9 = this ;
  const GGS_Midrange_5F_instruction_5F_JUMP temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 686)), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 687)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 683)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_GOTO.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_GOTO::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_24983 ;
  GGS_U_33__32_ var_requiredBank_25000 ;
  const GGS_Midrange_5F_instruction_5F_GOTO temp_0 = this ;
  GGS_U_33__32_ joker_25014 ; // Joker input parameter
  GGS_Bool joker_25018 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_24983, var_requiredBank_25000, joker_25014, joker_25018, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 707)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_25000.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 708)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_25000.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 708)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_instruction_5F_GOTO temp_2 = this ;
      GGS_String var_errorMessage_25101 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)).add_operation (var_requiredBank_25000.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)) ;
      var_errorMessage_25101.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 710)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 711)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_25101.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 712)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_25101.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 714)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 714)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 714)) ;
      }
      const GGS_Midrange_5F_instruction_5F_GOTO temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_25101, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 716)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_24983.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 718)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Midrange_5F_instruction_5F_GOTO temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 719)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_Midrange_5F_instruction_5F_GOTO temp_9 = this ;
  const GGS_Midrange_5F_instruction_5F_GOTO temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 723)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_CLRWDT.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_CLRWDT::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                  const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                  const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                  GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                  const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                  const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                  GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                  const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_instruction_5F_CLRWDT temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 744)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_CLRW.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_CLRW::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_instruction_5F_CLRW temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_CLRW::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 763)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_NOP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_NOP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                               const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                               GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                               const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                               GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                               const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_instruction_5F_NOP temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_NOP::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 781)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_SLEEP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_SLEEP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                 const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                 GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                 const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                 const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_instruction_5F_SLEEP temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_SLEEP::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 800)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_literalOperation.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_literalOperation::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                            GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                            const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                            GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                            const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_29303 ;
  const GGS_Midrange_5F_instruction_5F_literalOperation temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_29303, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 819)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_29303.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_29303.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 821)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Midrange_5F_instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_29303.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)).add_operation (GGS_String (" (should be betwween -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)) ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_literalOperation temp_4 = this ;
  const GGS_Midrange_5F_instruction_5F_literalOperation temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralInstruction (), var_result_29303.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 828)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 828)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 825)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_MNOP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_MNOP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 849)) ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_MNOP temp_4 = this ;
  const GGS_Midrange_5F_instruction_5F_MNOP temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 852)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_FOREVER.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_FOREVER::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                   const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                   const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                   GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                   GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                                   const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                   const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                   GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                   const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_RoutineKind::Enumeration::invalid:
    break ;
  case GGS_RoutineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_Midrange_5F_instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 875)) ;
    }
    break ;
  case GGS_RoutineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_Midrange_5F_instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 878)) ;
    }
    break ;
  }
  GGS_U_33__32_ var_finalBank_31554 = ioArgument_ioCurrentBank ;
  GGS_String var_label_30__31592 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 882)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 882)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 883)) ;
  const GGS_Midrange_5F_instruction_5F_FOREVER temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_30__31592, temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 884)) ;
  {
  const GGS_Midrange_5F_instruction_5F_FOREVER temp_5 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_5.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_31554, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 885)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_31554)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_Midrange_5F_instruction_5F_FOREVER temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfInstructionList (), GGS_String ("instruction list does not leave bank selection unchanged"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 901)) ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_FOREVER temp_9 = this ;
  const GGS_Midrange_5F_instruction_5F_FOREVER temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_30__31592, temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 904)) ;
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_STATIC_REPEAT.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_STATIC_5F_REPEAT::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                            GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                                            const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                            const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                            GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                            const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_lowerBound_33196 ;
  const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_33196, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 928)) ;
  GGS_S_36__34_ var_upperBound_33303 ;
  const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_1 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_33303, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 929)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lowerBound_33196.objectCompare (var_upperBound_33303)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("lower bound (").add_operation (var_lowerBound_33196.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)).add_operation (GGS_String (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)).add_operation (var_upperBound_33303.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)), fixItArray4  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_upperBound_33303.subtract_operation (var_lowerBound_33196, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 933)).objectCompare (GGS_S_36__34_ (int64_t (65535LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("repeat count (").add_operation (var_upperBound_33303.subtract_operation (var_lowerBound_33196, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)).add_operation (GGS_String (") too large (should be <= 0xFFFF)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)), fixItArray7  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)) ;
      }
    }
  }
  GGS_U_33__32_ var_finalBank_33705 = ioArgument_ioCurrentBank ;
  GGS_ConstantMap var_tempConstantMap_33743 = constinArgument_inConstantMap ;
  {
  const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_8 = this ;
  var_tempConstantMap_33743.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_33196, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 939)) ;
  }
  {
  const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_9 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_9.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_tempConstantMap_33743, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_33705, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 940)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_33705)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list does not leave bank selection unchanged"), fixItArray12  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 956)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = ioArgument_ioContinuesInSequence.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 958)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list contains an endless loop"), fixItArray15  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 959)) ;
    }
  }
  GGS_S_36__34_ var_idx_34479 = var_lowerBound_33196.add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 962)) ;
  bool loop_34502 = true ;
  while (loop_34502) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      GGS_Bool test_17 = GGS_Bool (ComparisonKind::lowerOrEqual, var_idx_34479.objectCompare (var_upperBound_33303)) ;
      if (GalgasBool::boolTrue == test_17.boolEnum ()) {
        test_17 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 963)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      }
      test_16 = test_17.boolEnum () ;
      loop_34502 = test_16 == GalgasBool::boolTrue ;
      if (loop_34502) {
        GGS_ConstantMap var_constantMap_34577 = constinArgument_inConstantMap ;
        {
        const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_18 = this ;
        var_constantMap_34577.setter_insertKey (temp_18.readProperty_mConstantName (), var_idx_34479, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 965)) ;
        }
        {
        const GGS_Midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_19 = this ;
        routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_19.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_constantMap_34577, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 966)) ;
        }
        var_idx_34479.plusAssignOperation(GGS_S_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 981)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_IF_BitTest.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_IF_5F_BitTest::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                         const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                         const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                         GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                         GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                                         const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                         GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                         const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                         GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                         const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_35794 ;
  GGS_BitSliceTable var_bitSliceTable_35828 ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_35794, var_bitSliceTable_35828, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1000)) ;
  GGS_U_33__32_ var_bitNumber_35992 ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_35828, var_bitNumber_35992, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1009)) ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_2 = this ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mSkipIfSet (), var_ipicregisterdescription_35794, var_bitNumber_35992, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1016)) ;
  GGS_Bool var_unusedContinuesInSequence_36217 = GGS_Bool (true) ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_BitTest temp_4 = this ;
  callExtensionMethod_build_5F_midrange_5F_ipic_5F_instructionList ((cPtr_Midrange_5F_instruction *) temp_4.readProperty_mInstruction ().ptr (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, var_unusedContinuesInSequence_36217, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1024)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_incDecRegisterInCondition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_incDecRegisterInCondition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                          const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                                          const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                          const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                          GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                          const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                          const GGS_Location constinArgument_inInstructionLocation,
                                                                                          const GGS_String constinArgument_inTargetLabel,
                                                                                          GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_37318 ;
  const GGS_Midrange_5F_incDecRegisterInCondition temp_0 = this ;
  GGS_BitSliceTable joker_37347 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_37318, joker_37347, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1055)) ;
  const GGS_Midrange_5F_incDecRegisterInCondition temp_1 = this ;
  const GGS_Midrange_5F_incDecRegisterInCondition temp_2 = this ;
  const GGS_Midrange_5F_incDecRegisterInCondition temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition::init_21__21__21__21__21__21_ (constinArgument_inInstructionLocation, var_ipicregisterdescription_37318, constinArgument_inTargetLabel, temp_1.readProperty_mIncrement (), temp_2.readProperty_m_5F_W_5F_isDestination (), temp_3.readProperty_mBranchIfZero ().operator_xor (constinArgument_inComplementaryBranch COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1071)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1065)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_incDecRegisterInCondition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_incDecRegisterInCondition::method_computeInstructionCountForCondition (const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                             GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                             Compiler * /* inCompiler */
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mBranchIfZero ().operator_xor (constinArgument_inComplementaryBranch COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1080)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      outArgument_outInstructionCount = GGS_U_33__32_ (uint32_t (3U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outInstructionCount = GGS_U_33__32_ (uint32_t (2U)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_negateCondition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_negateCondition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                                const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                const GGS_Location constinArgument_inInstructionLocation,
                                                                                const GGS_String constinArgument_inTargetLabel,
                                                                                GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_negateCondition temp_0 = this ;
  callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, constinArgument_inComplementaryBranch.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1106)), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1101)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_negateCondition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_negateCondition::method_computeInstructionCountForCondition (const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                   GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_negateCondition temp_0 = this ;
  callExtensionMethod_computeInstructionCountForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inComplementaryBranch.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1122)), outArgument_outInstructionCount, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1121)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_andCondition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_andCondition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                             const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                             const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                             const GGS_ConstantMap constinArgument_inConstantMap,
                                                                             GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                             const GGS_Bool constinArgument_inComplementaryBranch,
                                                                             const GGS_Location constinArgument_inInstructionLocation,
                                                                             const GGS_String constinArgument_inTargetLabel,
                                                                             GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inComplementaryBranch.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_andCondition temp_1 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1142)) ;
      const GGS_Midrange_5F_andCondition temp_2 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_2.readProperty_mRightExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1155)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_label_30__40498 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1169)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1169)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1169)) ;
    const GGS_Midrange_5F_andCondition temp_3 = this ;
    callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_3.readProperty_mLeftExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, var_label_30__40498, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1170)) ;
    const GGS_Midrange_5F_andCondition temp_4 = this ;
    callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_4.readProperty_mRightExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1183)) ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_30__40498, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1196)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_andCondition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_andCondition::method_computeInstructionCountForCondition (const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_countLeft_41683 ;
  const GGS_Midrange_5F_andCondition temp_0 = this ;
  callExtensionMethod_computeInstructionCountForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inComplementaryBranch, var_countLeft_41683, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1205)) ;
  GGS_U_33__32_ var_countRight_41793 ;
  const GGS_Midrange_5F_andCondition temp_1 = this ;
  callExtensionMethod_computeInstructionCountForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inComplementaryBranch, var_countRight_41793, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1209)) ;
  outArgument_outInstructionCount = var_countLeft_41683.add_operation (var_countRight_41793, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1213)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_bitTest_in_structured_if_condition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                               const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                               const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                               const GGS_Location constinArgument_inInstructionLocation,
                                                                                                               const GGS_String constinArgument_inTargetLabel,
                                                                                                               GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_42578 ;
  GGS_BitSliceTable var_bitSliceTable_42612 ;
  const GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_0 = this ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_42578, var_bitSliceTable_42612, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1230)) ;
  GGS_U_33__32_ var_bitNumber_42776 ;
  const GGS_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_42612, var_bitNumber_42776, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1239)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inComplementaryBranch, var_ipicregisterdescription_42578, var_bitNumber_42776, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1246)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (constinArgument_inInstructionLocation, GGS_LocatedString::init_21__21_ (constinArgument_inTargetLabel, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1255)), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1256)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1252)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_bitTest_in_structured_if_condition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_computeInstructionCountForCondition (const GGS_Bool /* constinArgument__5F_inComplementaryBranch */,
                                                                                                                  GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                                                  Compiler * /* inCompiler */
                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionCount = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_structured_if.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_structured_5F_if::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                            GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                                            const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                            const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                            GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                            const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_generateComplementaryCondition_44081 = GGS_Bool (false) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1285)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_directCount_44219 ;
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_1 = this ;
      callExtensionMethod_computeInstructionCountForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_1.readProperty_mIfCondition ().ptr (), GGS_Bool (true), var_directCount_44219, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1286)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_3 = this ;
        test_2 = GGS_Bool (ComparisonKind::greaterThan, temp_3.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1287)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          var_directCount_44219.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1288)) ;
        }
      }
      GGS_U_33__32_ var_complementaryCount_44401 ;
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_4 = this ;
      callExtensionMethod_computeInstructionCountForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_4.readProperty_mIfCondition ().ptr (), GGS_Bool (false), var_complementaryCount_44401, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1290)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_6 = this ;
        test_5 = GGS_Bool (ComparisonKind::greaterThan, temp_6.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1291)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_complementaryCount_44401.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1292)) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_Bool (ComparisonKind::lowerThan, var_complementaryCount_44401.objectCompare (var_directCount_44219)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_generateComplementaryCondition_44081 = GGS_Bool (true) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).add_operation (GGS_String (": generates complementary test (saves "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).add_operation (var_directCount_44219.subtract_operation (var_complementaryCount_44401, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1297)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1297)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).add_operation (GGS_String (" instruction"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1297)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_Bool (ComparisonKind::greaterThan, var_directCount_44219.subtract_operation (var_complementaryCount_44401, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1298)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("s"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1299)) ;
            }
          }
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String (")\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1301)) ;
        }
      }
    }
  }
  GGS_U_33__32_ var_elseBranchFinalBank_45029 = ioArgument_ioCurrentBank ;
  GGS_U_33__32_ var_thenBranchFinalBank_45077 = ioArgument_ioCurrentBank ;
  GGS_Bool var_elseContinuesInSequence_45125 ;
  GGS_Bool var_thenContinuesInSequence_45162 ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_generateComplementaryCondition_44081.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      GGS_String var_label_5F_nextCondition_45250 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1310)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1310)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1310)) ;
      GGS_String var_label_5F_endOfIfinstruction_45346 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1311)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1311)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1311)) ;
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_10 = this ;
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_11 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_10.readProperty_mIfCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), temp_11.readProperty_mInstructionLocation (), var_label_5F_nextCondition_45250, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1313)) ;
      {
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_12 = this ;
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_12.readProperty_mElseInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_elseBranchFinalBank_45029, constinArgument_inShouldPreserveBank, var_elseContinuesInSequence_45125, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1327)) ;
      }
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_14 = this ;
        test_13 = GGS_Bool (ComparisonKind::greaterThan, temp_14.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1343)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_15 = this ;
          const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_16 = this ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_15.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_45346, temp_16.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1344)) ;
        }
      }
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_17 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_nextCondition_45250, temp_17.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1346)) ;
      {
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_18 = this ;
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_18.readProperty_mThenInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_thenBranchFinalBank_45077, constinArgument_inShouldPreserveBank, var_thenContinuesInSequence_45162, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1347)) ;
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_20 = this ;
        test_19 = GGS_Bool (ComparisonKind::greaterThan, temp_20.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1362)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_21 = this ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_45346, temp_21.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1363)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GGS_String var_label_5F_nextCondition_47212 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1367)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1367)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1367)) ;
    GGS_String var_label_5F_endOfIfinstruction_47308 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1368)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1368)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1368)) ;
    const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_22 = this ;
    const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_23 = this ;
    callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) temp_22.readProperty_mIfCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_23.readProperty_mInstructionLocation (), var_label_5F_nextCondition_47212, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1370)) ;
    {
    const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_24 = this ;
    routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_24.readProperty_mThenInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_thenBranchFinalBank_45077, constinArgument_inShouldPreserveBank, var_thenContinuesInSequence_45162, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1384)) ;
    }
    GalgasBool test_25 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_25) {
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_26 = this ;
      test_25 = GGS_Bool (ComparisonKind::greaterThan, temp_26.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1400)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_27 = this ;
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_28 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_27.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_47308, temp_28.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1401)) ;
      }
    }
    const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_29 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_nextCondition_47212, temp_29.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1403)) ;
    {
    const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_30 = this ;
    routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_30.readProperty_mElseInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_elseBranchFinalBank_45029, constinArgument_inShouldPreserveBank, var_elseContinuesInSequence_45125, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1404)) ;
    }
    GalgasBool test_31 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_31) {
      const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_32 = this ;
      test_31 = GGS_Bool (ComparisonKind::greaterThan, temp_32.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1419)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_31) {
        const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_33 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_47308, temp_33.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1420)) ;
      }
    }
  }
  GalgasBool test_34 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_34) {
    test_34 = GGS_Bool (ComparisonKind::equal, var_elseBranchFinalBank_45029.objectCompare (var_thenBranchFinalBank_45077)).boolEnum () ;
    if (GalgasBool::boolTrue == test_34) {
      ioArgument_ioCurrentBank = var_elseBranchFinalBank_45029 ;
    }
  }
  if (GalgasBool::boolFalse == test_34) {
    const GGS_Midrange_5F_instruction_5F_structured_5F_if temp_35 = this ;
    GenericArray <FixItDescription> fixItArray36 ;
    inCompiler->emitSemanticError (temp_35.readProperty_mEndOfElsePartLocation (), GGS_String ("This branch does not leave bank selection value as the first one does"), fixItArray36  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1426)) ;
    var_elseBranchFinalBank_45029 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1427)) ;
  }
  ioArgument_ioContinuesInSequence = var_thenContinuesInSequence_45162.operator_or (var_elseContinuesInSequence_45125 COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1430)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_do_while.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_do_5F_while::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                       const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                       const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                       GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                       GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                       GGS_String & ioArgument_ioListFileContents,
                                                                                                       const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                       GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                       const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                       GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                       const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_labelInstructionBegin_50158 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1449)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1449)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1449)) ;
  const GGS_Midrange_5F_instruction_5F_do_5F_while temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_50158, temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1451)) ;
  GGS_U_33__32_ var_finalBank_50429 = ioArgument_ioCurrentBank ;
  {
  const GGS_Midrange_5F_instruction_5F_do_5F_while temp_1 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_1.readProperty_mRepeatedInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_50429, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1454)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_50429)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Midrange_5F_instruction_5F_do_5F_while temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfRepeatedInstructionList (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray4  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1470)) ;
    }
  }
  const GGS_Midrange_5F_instruction_5F_do_5F_while temp_5 = this ;
  UpEnumerator__5B_Midrange_5F_part_5D_ enumerator_50993 (temp_5.readProperty_mWhilePartList ()) ;
  while (enumerator_50993.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::equal, enumerator_50993.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1474)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_Midrange_5F_instruction_5F_do_5F_while temp_7 = this ;
        callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) enumerator_50993.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), temp_7.readProperty_mInstructionLocation (), var_labelInstructionBegin_50158, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1475)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GGS_String var_nextBranchLabel_51434 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1489)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1489)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1489)) ;
      const GGS_Midrange_5F_instruction_5F_do_5F_while temp_8 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_Midrange_5F_conditionExpression *) enumerator_50993.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_8.readProperty_mInstructionLocation (), var_nextBranchLabel_51434, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1490)) ;
      GGS_U_33__32_ var_bank_51883 = ioArgument_ioCurrentBank ;
      {
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (enumerator_50993.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_bank_51883, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1504)) ;
      }
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_bank_51883)).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          GenericArray <FixItDescription> fixItArray10 ;
          inCompiler->emitSemanticError (enumerator_50993.current (HERE).readProperty_mEndOfPartLocation (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray10  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1520)) ;
        }
      }
      const GGS_Midrange_5F_instruction_5F_do_5F_while temp_11 = this ;
      const GGS_Midrange_5F_instruction_5F_do_5F_while temp_12 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_11.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_50158, temp_12.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1522)) ;
      const GGS_Midrange_5F_instruction_5F_do_5F_while temp_13 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_nextBranchLabel_51434, temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1523)) ;
    }
    enumerator_50993.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_instruction_IF_IncDec.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_instruction_5F_IF_5F_IncDec::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                        const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                        GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                        GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                                        const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                        GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                        const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                        GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_53373 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_53373 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_incfsz (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1546)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_baseCode_53373 = GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_decfsz (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1548)) ;
  }
  GGS_Midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_53717 ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec temp_2 = this ;
  GGS_BitSliceTable joker_53746 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) temp_2.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_53717, joker_53746, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1551)) ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec temp_3 = this ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_baseCode_53373, var_ipicregisterdescription_53717, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1561)) ;
  GGS_Bool var_unusedContinuesInSequence_53971 = GGS_Bool (true) ;
  const GGS_Midrange_5F_instruction_5F_IF_5F_IncDec temp_5 = this ;
  callExtensionMethod_build_5F_midrange_5F_ipic_5F_instructionList ((cPtr_Midrange_5F_instruction *) temp_5.readProperty_mInstruction ().ptr (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, var_unusedContinuesInSequence_53971, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1569)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine build_midrange_assembly_instruction_list???????!&&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_midrange_5F_assembly_5F_instruction_5F_list_3F__3F__3F__3F__3F__3F__3F__21__26__26_ (const GGS_U_33__32_ constinArgument_inTotalPageCount,
                                                                                                           const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                           const GGS_String constinArgument_inSharedRAMBankName,
                                                                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                           const GGS_Midrange_5F_model constinArgument_inPiccoloModel,
                                                                                                           const GGS_Bool constinArgument_inHasInterrupt,
                                                                                                           GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & outArgument_outGeneratedInstructionList,
                                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedInstructionList.drop () ; // Release 'out' argument
  GGS_String var_generationOptimizationMessages_54872 = GGS_String::makeEmptyString () ;
  GGS_RoutineMap var_routineMap_54976 = GGS_RoutineMap::init (HERE) ;
  UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ enumerator_55028 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_55028.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_55028.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1602)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_55028.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1602)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_55028.current (HERE).readProperty_mRequiredBank ().readProperty_location (), GGS_String ("the required bank value should be lower or equal to 15"), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1603)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_55028.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1605)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_55028.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1605)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_55028.current (HERE).readProperty_mReturnedBank ().readProperty_location (), GGS_String ("the returned bank value should be lower or equal to 15"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1606)) ;
      }
    }
    {
    var_routineMap_54976.setter_insertKey (enumerator_55028.current (HERE).readProperty_mRoutineName (), enumerator_55028.current (HERE).readProperty_mIsNoReturn (), enumerator_55028.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_55028.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_55028.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1608)) ;
    }
    enumerator_55028.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_BuildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1611)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      routine_print_5F_constant_5F_definition_3F__26_ (constinArgument_inConstantMap, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1612)) ;
      }
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_routineMap_54976.getter_contains (GGS_String ("main") COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1618)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_Bool var_isNoReturn_55891 ;
      GGS_U_33__32_ var_requiredBank_55912 ;
      GGS_U_33__32_ joker_55926 ; // Joker input parameter
      GGS_Bool joker_55930 ; // Joker input parameter
      var_routineMap_54976.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1619)), inCompiler COMMA_HERE), var_isNoReturn_55891, var_requiredBank_55912, joker_55926, joker_55930, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1619)) ;
      GGS_Location var_mainDeclarationLocation_55942 = var_routineMap_54976.getter_locationForKey (GGS_String ("main"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1620)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_isNoReturn_55891.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1621)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (var_mainDeclarationLocation_55942, GGS_String ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main bank:requires 0\""), fixItArray7  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1622)) ;
        }
      }
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_55912.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (var_mainDeclarationLocation_55942, GGS_String ("the \"main\" should be declared with \"requires:bank 0\" qualifier: \"noreturn main bank:requires 0\""), fixItArray9  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1625)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GenericArray <FixItDescription> fixItArray10 ;
    inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), GGS_String ("the program should declare the \"main\" routine"), fixItArray10  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1628)) ;
  }
  GGS_U_33__32_ var_localLabelIndex_56530 = GGS_U_33__32_ (uint32_t (0U)) ;
  {
  routine_handleInterruptRoutine_3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__21__26_ (constinArgument_inPiccoloModel, constinArgument_inHasInterrupt, constinArgument_inRegisterTable, constinArgument_inSharedRAMBankName, var_routineMap_54976, constinArgument_inTotalBankCount, constinArgument_inConstantMap, constinArgument_inTotalPageCount, var_generationOptimizationMessages_54872, var_localLabelIndex_56530, ioArgument_ioListFileContents, outArgument_outGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1632)) ;
  }
  GGS_U_33__32_ var_currentPage_56965 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_56989 = true ;
  while (loop_56989) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_Bool (ComparisonKind::lowerThan, var_currentPage_56965.objectCompare (constinArgument_inTotalPageCount)).boolEnum () ;
      loop_56989 = test_11 == GalgasBool::boolTrue ;
      if (loop_56989) {
        GGS_Bool var_orgGenerated_57042 = GGS_Bool (ComparisonKind::equal, var_currentPage_56965.objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
        UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ enumerator_57134 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
        while (enumerator_57134.hasCurrentObject ()) {
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_Bool (ComparisonKind::equal, enumerator_57134.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (var_currentPage_56965)).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GalgasBool test_13 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_13) {
                test_13 = var_orgGenerated_57042.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1653)).boolEnum () ;
                if (GalgasBool::boolTrue == test_13) {
                  outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG::init_21_ (var_currentPage_56965.multiply_operation (GGS_U_33__32_ (uint32_t (2048U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1654)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1654)) ;
                  var_orgGenerated_57042 = GGS_Bool (true) ;
                }
              }
              GGS_U_33__32_ var_currentBank_57384 = enumerator_57134.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ () ;
              GGS_RoutineKind var_routineKind_57436 ;
              GalgasBool test_14 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_14) {
                test_14 = enumerator_57134.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
                if (GalgasBool::boolTrue == test_14) {
                  var_routineKind_57436 = GGS_RoutineKind::class_func_noReturnRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1660)) ;
                }
              }
              if (GalgasBool::boolFalse == test_14) {
                var_routineKind_57436 = GGS_RoutineKind::class_func_regularRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1662)) ;
              }
              outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (enumerator_57134.current (HERE).readProperty_mRoutineName (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1664)) ;
              GGS_Bool var_continuesInSequence_58074 ;
              {
              routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (enumerator_57134.current (HERE).readProperty_mInstructionList (), var_routineMap_54976, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_localLabelIndex_56530, outArgument_outGeneratedInstructionList, var_generationOptimizationMessages_54872, constinArgument_inTotalBankCount, var_currentBank_57384, enumerator_57134.current (HERE).readProperty_mPreservesBank (), var_continuesInSequence_58074, var_routineKind_57436, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1665)) ;
              }
              GalgasBool test_15 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_15) {
                test_15 = enumerator_57134.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)).operator_and (GGS_Bool (ComparisonKind::notEqual, enumerator_57134.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_currentBank_57384.objectCompare (enumerator_57134.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)).boolEnum () ;
                if (GalgasBool::boolTrue == test_15) {
                  GenericArray <FixItDescription> fixItArray16 ;
                  inCompiler->emitSemanticError (enumerator_57134.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution will not set bank selection to ").add_operation (enumerator_57134.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1681)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1681)), fixItArray16  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1681)) ;
                }
              }
              GalgasBool test_17 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_17) {
                test_17 = enumerator_57134.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_58074 COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1683)).boolEnum () ;
                if (GalgasBool::boolTrue == test_17) {
                  GenericArray <FixItDescription> fixItArray18 ;
                  inCompiler->emitSemanticError (enumerator_57134.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution should not reach the end of a \"noreturn\" routine"), fixItArray18  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1684)) ;
                }
              }
              GalgasBool test_19 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_19) {
                test_19 = enumerator_57134.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1687)).boolEnum () ;
                if (GalgasBool::boolTrue == test_19) {
                  outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_RETURN::init_21_ (enumerator_57134.current (HERE).readProperty_mRoutineName ().readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1688)) ;
                }
              }
            }
          }
          enumerator_57134.gotoNextObject () ;
        }
        var_currentPage_56965.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1692)) ;
      }
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = GGS_BuildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1695)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1696)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1696)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1696)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("IPIC INSTRUCTION LIST").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1698)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1698)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1698)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Generated intermediate code:\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1699)) ;
      GGS_U_33__32_ var_idx_59174 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_U_33__32_ var_currentAddress_59196 = GGS_U_33__32_ (uint32_t (0U)) ;
      UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_59234 (outArgument_outGeneratedInstructionList) ;
      while (enumerator_59234.hasCurrentObject ()) {
        callExtensionMethod_setCurrentAddress ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_59234.current (HERE).ptr (), var_currentAddress_59196, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1703)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_idx_59174.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)).getter_leftPadding (GGS_U_33__32_ (uint32_t (5U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)) ;
        callExtensionMethod_print ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_59234.current (HERE).ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1705)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1706)) ;
        var_idx_59174.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1707)) ;
        enumerator_59234.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1709)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Minimum code size without optimization: ").add_operation (var_currentAddress_59196.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)).add_operation (GGS_String (" instructions.\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine interruptRoutineShouldSavePCLATH??&!
//--------------------------------------------------------------------------------------------------

void routine_interruptRoutineShouldSavePCLATH_3F__3F__26__21_ (const GGS_Midrange_5F_model constinArgument_inPiccoloModel,
                                                               const GGS_U_33__32_ constinArgument_inTotalPageCount,
                                                               GGS_String & ioArgument_ioListFileContents,
                                                               GGS_Bool & outArgument_outShouldSavePCLATH,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outShouldSavePCLATH.drop () ; // Release 'out' argument
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("PCLATH should be saved \?\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1721)) ;
  outArgument_outShouldSavePCLATH = GGS_Bool (false) ;
  UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ enumerator_60027 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_60027.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::greaterThan, enumerator_60027.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outShouldSavePCLATH = GGS_Bool (true) ;
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::greaterOrEqual, enumerator_60027.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (constinArgument_inTotalPageCount)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_60027.current (HERE).readProperty_mPage ().readProperty_location (), GGS_String ("invalid value (").add_operation (enumerator_60027.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)).add_operation (GGS_String ("); the device has "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)).add_operation (constinArgument_inTotalPageCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)).add_operation (GGS_String (" 2k page(s) on rom"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)) ;
      }
    }
    enumerator_60027.gotoNextObject () ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1732)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No, program uses only page 0.\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1733)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = outArgument_outShouldSavePCLATH.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      outArgument_outShouldSavePCLATH = GGS_Bool (false) ;
      UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ enumerator_60582 (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList ()) ;
      bool bool_5 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1738)).isValidAndTrue () ;
      if (enumerator_60582.hasCurrentObject () && bool_5) {
        while (enumerator_60582.hasCurrentObject () && bool_5) {
          UpEnumerator__5B_Midrange_5F_instruction_5D_ enumerator_60658 (enumerator_60582.current (HERE).readProperty_mInstructionList ()) ;
          bool bool_6 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1739)).isValidAndTrue () ;
          if (enumerator_60658.hasCurrentObject () && bool_6) {
            while (enumerator_60658.hasCurrentObject () && bool_6) {
              callExtensionMethod_instructionUsesGOTOorCALL ((cPtr_Midrange_5F_instruction *) enumerator_60658.current (HERE).ptr (), outArgument_outShouldSavePCLATH, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1740)) ;
              enumerator_60658.gotoNextObject () ;
              if (enumerator_60658.hasCurrentObject ()) {
                bool_6 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1739)).isValidAndTrue () ;
              }
            }
          }
          enumerator_60582.gotoNextObject () ;
          if (enumerator_60582.hasCurrentObject ()) {
            bool_5 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1738)).isValidAndTrue () ;
          }
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = outArgument_outShouldSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  Yes, program uses several pages and interrupt routine use CALL or GOTO instruction.\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1744)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No, program uses several pages, but interrupt routine does not use CALL or GOTO instruction.\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1746)) ;
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1749)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine handleInterruptRoutine????????&&&!&
//--------------------------------------------------------------------------------------------------

void routine_handleInterruptRoutine_3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__21__26_ (const GGS_Midrange_5F_model constinArgument_inPiccoloModel,
                                                                                         const GGS_Bool constinArgument_inHasInterrupt,
                                                                                         const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                         const GGS_String constinArgument_inSharedRAMBankName,
                                                                                         const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                         const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                         const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                         const GGS_U_33__32_ constinArgument_inTotalPageCount,
                                                                                         GGS_String & ioArgument_ioGenerationOptimizationMessages,
                                                                                         GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & outArgument_outGeneratedInstructionList,
                                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedInstructionList.drop () ; // Release 'out' argument
  outArgument_outGeneratedInstructionList = GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_::init (HERE) ;
  outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1776)), GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1777)), inCompiler COMMA_HERE), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1778)), GGS_Midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1779)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1775)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1783)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1783)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1783)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("INTERRUPT ROUTINE").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1785)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1785)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1785)) ;
      GGS_Bool var_shouldSavePCLATH_62876 ;
      {
      routine_interruptRoutineShouldSavePCLATH_3F__3F__26__21_ (constinArgument_inPiccoloModel, constinArgument_inTotalPageCount, ioArgument_ioListFileContents, var_shouldSavePCLATH_62876, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1787)) ;
      }
      outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG::init_21_ (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1794)) ;
      UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ enumerator_63010 (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList ()) ;
      while (enumerator_63010.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inSharedRAMBankName.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_generateInterruptRoutineForControllerWithSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (constinArgument_inTotalBankCount, constinArgument_inRegisterTable, enumerator_63010.current (HERE).readProperty_mFirstSaveRegister (), enumerator_63010.current (HERE).readProperty_mSecondSaveRegister (), var_shouldSavePCLATH_62876, enumerator_63010.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inConstantMap, enumerator_63010.current (HERE).readProperty_mEndOfInterruptLocation (), outArgument_outGeneratedInstructionList, ioArgument_ioLocalLabelIndex, ioArgument_ioGenerationOptimizationMessages, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1797)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          {
          routine_generateInterruptRoutineForControllerWithoutSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (constinArgument_inTotalBankCount, constinArgument_inRegisterTable, enumerator_63010.current (HERE).readProperty_mFirstSaveRegister (), enumerator_63010.current (HERE).readProperty_mSecondSaveRegister (), var_shouldSavePCLATH_62876, enumerator_63010.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inConstantMap, enumerator_63010.current (HERE).readProperty_mEndOfInterruptLocation (), outArgument_outGeneratedInstructionList, ioArgument_ioLocalLabelIndex, ioArgument_ioGenerationOptimizationMessages, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1813)) ;
          }
        }
        enumerator_63010.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInterruptRoutineForControllerWithSharedRAM?????????&&&&
//--------------------------------------------------------------------------------------------------

void routine_generateInterruptRoutineForControllerWithSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                                     const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                     const GGS_LocatedString constinArgument_inFirstSaveRegister,
                                                                                                                     const GGS_LocatedString constinArgument_inSecondSaveRegister,
                                                                                                                     const GGS_Bool constinArgument_inNeedsToSavePCLATH,
                                                                                                                     const GGS__5B_Midrange_5F_instruction_5D_ constinArgument_inInterruptRoutineInstructionList,
                                                                                                                     const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                                     const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                     const GGS_Location constinArgument_inEndOfInterruptLocation,
                                                                                                                     GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                     GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                     GGS_String & ioArgument_ioGenerationOptimizationMessages,
                                                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_registerAddressList_64932 ;
  GGS_U_33__32_ var_size_64958 ;
  GGS_RegisterProtection var_firstProtection_64973 ;
  GGS_BitSliceTable joker_64964_2 ; // Joker input parameter
  GGS_String joker_64964_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inFirstSaveRegister, var_registerAddressList_64932, var_size_64958, joker_64964_2, joker_64964_1, var_firstProtection_64973, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1850)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inFirstSaveRegister, GGS_Bool (true), var_firstProtection_64973, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1851)) ;
  GGS_U_33__32_ var_bankAccessibility_65085 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_65128 (var_registerAddressList_64932) ;
  while (enumerator_65128.hasCurrentObject ()) {
    var_bankAccessibility_65085 = var_bankAccessibility_65085.operator_or (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_65128.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)) ;
    enumerator_65128.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_bankAccessibility_65085.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1856)).objectCompare (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (constinArgument_inTotalBankCount, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1856)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1856)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1857)).add_operation (GGS_String ("' variable cannot be accessed from any bank"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1857)), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1857)) ;
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_size_64958.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)).add_operation (var_size_64958.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)).add_operation (GGS_String (" (it should be 1)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)) ;
    }
  }
  GGS_RegisterProtection var_secondProtection_65742 ;
  GGS_BitSliceTable joker_65733_2 ; // Joker input parameter
  GGS_String joker_65733_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inSecondSaveRegister, var_registerAddressList_64932, var_size_64958, joker_65733_2, joker_65733_1, var_secondProtection_65742, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1863)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inSecondSaveRegister, GGS_Bool (true), var_secondProtection_65742, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1864)) ;
  var_bankAccessibility_65085 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_65891 (var_registerAddressList_64932) ;
  while (enumerator_65891.hasCurrentObject ()) {
    var_bankAccessibility_65085 = var_bankAccessibility_65085.operator_or (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_65891.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)) ;
    enumerator_65891.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, var_bankAccessibility_65085.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1869)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1870)).add_operation (GGS_String ("' variable cannot be accessed from bank 0"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1870)), fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1870)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = constinArgument_inNeedsToSavePCLATH.operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_64958.objectCompare (GGS_U_33__32_ (uint32_t (2U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1872)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)).add_operation (var_size_64958.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)).add_operation (GGS_String (" (it should be 2)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)), fixItArray7  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = constinArgument_inNeedsToSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1874)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_64958.objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1874)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)).add_operation (var_size_64958.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)).add_operation (GGS_String (" (it should be 1)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)), fixItArray9  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)) ;
      }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1878)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      GGS_RegisterExpression var_first_5F_register_66574 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1881)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1882)), inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_intermediate_5F_registerExpression var_first_5F_IPICregisterDescription_66825 ;
      GGS_BitSliceTable joker_66862 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_first_5F_register_66574.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_IPICregisterDescription_66825, joker_66862, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1884)) ;
      GGS_RegisterExpression var_second_5F_register_66904 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inSecondSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1895)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1896)), inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_intermediate_5F_registerExpression var_second_5F_IPICregisterDescription_67190 ;
      GGS_BitSliceTable joker_67228 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_second_5F_register_66904.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_second_5F_IPICregisterDescription_67190, joker_67228, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1898)) ;
      GGS_RegisterExpression var_status_5F_register_67309 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1909)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1910)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1911)), inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_67581 ;
      GGS_BitSliceTable joker_67619 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_status_5F_register_67309.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1915)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_67581, joker_67619, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1913)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1922)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1922)), var_first_5F_IPICregisterDescription_66825, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1922)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1923)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1923)), var_status_5F_ipicregisterdescription_67581, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1923)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1924)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1924)), var_status_5F_ipicregisterdescription_67581, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1924)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1925)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1925)), var_second_5F_IPICregisterDescription_67190, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1925)) ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GGS_RegisterExpression var_reg_68345 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inSecondSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1929)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1930)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_register_5F_for_5F_saving_5F_PCLATH_5F_description_68636 ;
          GGS_BitSliceTable joker_68684 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_reg_68345.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_register_5F_for_5F_saving_5F_PCLATH_5F_description_68636, joker_68684, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1932)) ;
          GGS_RegisterExpression var_pclath_5F_register_68773 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1943)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1944)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1945)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_69075 ;
          GGS_BitSliceTable joker_69115 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_pclath_5F_register_68773.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1949)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_69075, joker_69115, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1947)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1956)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1956)), var_pclath_5F_ipicregisterdescription_69075, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1956)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1957)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1957)), var_register_5F_for_5F_saving_5F_PCLATH_5F_description_68636, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1957)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1958)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1958)), var_pclath_5F_ipicregisterdescription_69075, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1958)) ;
        }
      }
      GGS_U_33__32_ var_currentBank_69703 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_Bool var_continuesInSequence_70095 ;
      {
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (constinArgument_inInterruptRoutineInstructionList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioGenerationOptimizationMessages, constinArgument_inTotalBankCount, var_currentBank_69703, GGS_Bool (false), var_continuesInSequence_70095, GGS_RoutineKind::class_func_interruptRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1974)), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1962)) ;
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = var_continuesInSequence_70095.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1977)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (constinArgument_inEndOfInterruptLocation, GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray13  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1978)) ;
        }
      }
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          GGS_RegisterExpression var_reg_70364 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inSecondSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1983)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1984)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_register_5F_for_5F_saving_5F_PCLATH_5F_description_70656 ;
          GGS_BitSliceTable joker_70704 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_reg_70364.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_register_5F_for_5F_saving_5F_PCLATH_5F_description_70656, joker_70704, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1986)) ;
          GGS_RegisterExpression var_pclath_5F_register_70793 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1997)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1998)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1999)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_71094 ;
          GGS_BitSliceTable joker_71134 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_pclath_5F_register_70793.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2003)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_71094, joker_71134, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2001)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2010)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2010)), var_register_5F_for_5F_saving_5F_PCLATH_5F_description_70656, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2010)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2011)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2011)), var_pclath_5F_ipicregisterdescription_71094, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2011)) ;
        }
      }
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2014)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2014)), var_second_5F_IPICregisterDescription_67190, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2014)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2015)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2015)), var_status_5F_ipicregisterdescription_67581, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2015)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2016)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2016)), var_first_5F_IPICregisterDescription_66825, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2016)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2017)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2017)), var_first_5F_IPICregisterDescription_66825, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2017)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2019)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2019)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInterruptRoutineForControllerWithoutSharedRAM?????????&&&&
//--------------------------------------------------------------------------------------------------

void routine_generateInterruptRoutineForControllerWithoutSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                                        const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                        const GGS_LocatedString constinArgument_inFirstSaveRegister,
                                                                                                                        const GGS_LocatedString constinArgument_inSecondSaveRegister,
                                                                                                                        const GGS_Bool constinArgument_inNeedsToSavePCLATH,
                                                                                                                        const GGS__5B_Midrange_5F_instruction_5D_ constinArgument_inInterruptRoutineInstructionList,
                                                                                                                        const GGS_RoutineMap constinArgument_inRoutineMap,
                                                                                                                        const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                        const GGS_Location constinArgument_inEndOfInterruptLocation,
                                                                                                                        GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                        GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                        GGS_String & ioArgument_ioGenerationOptimizationMessages,
                                                                                                                        GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (constinArgument_inFirstSaveRegister.readProperty_string ()  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2041)) ;
  GGS__5B_U_33__32__5D_ var_registerAddressList_73232 ;
  GGS_U_33__32_ var_size_73258 ;
  GGS_RegisterProtection var_firstProtection_73273 ;
  GGS_BitSliceTable joker_73264_2 ; // Joker input parameter
  GGS_String joker_73264_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inFirstSaveRegister, var_registerAddressList_73232, var_size_73258, joker_73264_2, joker_73264_1, var_firstProtection_73273, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2042)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inFirstSaveRegister, GGS_Bool (true), var_firstProtection_73273, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2043)) ;
  GGS_Bool var_accessibleFromBank_30__73385 = GGS_Bool (false) ;
  GGS_U_33__32_ var_offset_73426 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_73472 (var_registerAddressList_73232) ;
  bool bool_0 = var_accessibleFromBank_30__73385.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2046)).isValidAndTrue () ;
  if (enumerator_73472.hasCurrentObject () && bool_0) {
    while (enumerator_73472.hasCurrentObject () && bool_0) {
      var_offset_73426 = enumerator_73472.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2047)) ;
      var_accessibleFromBank_30__73385 = GGS_Bool (ComparisonKind::equal, enumerator_73472.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (3968U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2048)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      enumerator_73472.gotoNextObject () ;
      if (enumerator_73472.hasCurrentObject ()) {
        bool_0 = var_accessibleFromBank_30__73385.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2046)).isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_accessibleFromBank_30__73385.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2050)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2051)).add_operation (GGS_String ("' variable cannot be accessed from bank 0"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2051)), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2051)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_inNeedsToSavePCLATH.operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_73258.objectCompare (GGS_U_33__32_ (uint32_t (3U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2053)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)).add_operation (var_size_73258.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)).add_operation (GGS_String (" (it should be 3)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)), fixItArray4  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = constinArgument_inNeedsToSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2055)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_73258.objectCompare (GGS_U_33__32_ (uint32_t (2U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2055)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)).add_operation (var_size_73258.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)).add_operation (GGS_String (" (it should be 2)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)) ;
      }
    }
  }
  GGS__5B_U_33__32__5D_ var_saveStatusRegisterAddressList_74208 = var_registerAddressList_73232 ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (constinArgument_inSecondSaveRegister.readProperty_string ()  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2060)) ;
  GGS_RegisterProtection var_secondProtection_74407 ;
  GGS_BitSliceTable joker_74398_2 ; // Joker input parameter
  GGS_String joker_74398_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inSecondSaveRegister, var_registerAddressList_73232, var_size_73258, joker_74398_2, joker_74398_1, var_secondProtection_74407, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2061)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inSecondSaveRegister, GGS_Bool (true), var_secondProtection_74407, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2062)) ;
  var_saveStatusRegisterAddressList_74208 = var_saveStatusRegisterAddressList_74208.add_operation (var_registerAddressList_73232, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2063)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_size_73258.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)).add_operation (var_size_73258.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)).add_operation (GGS_String (" (it should be 1)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)) ;
    }
  }
  GGS_Bool var_accessibleFromBank_31__74807 = GGS_Bool (false) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_74857 (var_registerAddressList_73232) ;
  bool bool_9 = var_accessibleFromBank_31__74807.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2069)).isValidAndTrue () ;
  if (enumerator_74857.hasCurrentObject () && bool_9) {
    while (enumerator_74857.hasCurrentObject () && bool_9) {
      var_accessibleFromBank_31__74807 = GGS_Bool (ComparisonKind::equal, enumerator_74857.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (3968U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2070)).objectCompare (GGS_U_33__32_ (uint32_t (128U)))) ;
      enumerator_74857.gotoNextObject () ;
      if (enumerator_74857.hasCurrentObject ()) {
        bool_9 = var_accessibleFromBank_31__74807.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2069)).isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = var_accessibleFromBank_31__74807.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2072)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2073)).add_operation (GGS_String ("' variable cannot be accessed from bank 1"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2073)), fixItArray11  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2073)) ;
    }
  }
  GGS_Bool var_offsetOk_75217 = GGS_Bool (true) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_75256 (var_registerAddressList_73232) ;
  bool bool_12 = var_offsetOk_75217.isValidAndTrue () ;
  if (enumerator_75256.hasCurrentObject () && bool_12) {
    while (enumerator_75256.hasCurrentObject () && bool_12) {
      var_offsetOk_75217 = GGS_Bool (ComparisonKind::equal, var_offset_73426.objectCompare (enumerator_75256.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2078)))) ;
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = var_offsetOk_75217.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2079)).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)).add_operation (GGS_String ("' variable has an offset equal to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)).add_operation (enumerator_75256.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).getter_hexString (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)).add_operation (GGS_String (", while '"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (GGS_String ("' has an offset equal to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (var_offset_73426.getter_hexString (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2082)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (GGS_String (" (tthe two offsets should be equal)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2082)), fixItArray14  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)) ;
        }
      }
      enumerator_75256.gotoNextObject () ;
      if (enumerator_75256.hasCurrentObject ()) {
        bool_12 = var_offsetOk_75217.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2086)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GGS_RegisterExpression var_first_5F_register_75728 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2089)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2090)), inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_intermediate_5F_registerExpression var_first_5F_IPICregisterDescription_75979 ;
      GGS_BitSliceTable joker_76016 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_first_5F_register_75728.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_IPICregisterDescription_75979, joker_76016, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2092)) ;
      GGS_RegisterExpression var_first_5F_register_5F_second_5F_byte_76058 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2103)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2104)), inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_intermediate_5F_registerExpression var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76341 ;
      GGS_BitSliceTable joker_76394 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_first_5F_register_5F_second_5F_byte_76058.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76341, joker_76394, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2106)) ;
      GGS_RegisterExpression var_status_5F_register_76475 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2117)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2118)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2119)), inCompiler COMMA_HERE) ;
      GGS_Midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_76764 ;
      GGS_BitSliceTable joker_76802 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_status_5F_register_76475.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2123)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_76764, joker_76802, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2121)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2130)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2130)), var_first_5F_IPICregisterDescription_75979, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2130)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2131)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2131)), var_status_5F_ipicregisterdescription_76764, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2131)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2132)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2132)), var_status_5F_ipicregisterdescription_76764, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2132)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2133)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2133)), var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76341, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2133)) ;
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        test_16 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          GGS_RegisterExpression var_first_5F_register_5F_third_5F_byte_77545 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2137)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2138)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_first_5F_var_5F_third_5F_byte_5F_IPICregisterDescription_77846 ;
          GGS_BitSliceTable joker_77900 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_first_5F_register_5F_third_5F_byte_77545.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_var_5F_third_5F_byte_5F_IPICregisterDescription_77846, joker_77900, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2140)) ;
          GGS_RegisterExpression var_pclath_5F_register_77989 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2151)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2152)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2153)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_78297 ;
          GGS_BitSliceTable joker_78337 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_pclath_5F_register_77989.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2157)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_78297, joker_78337, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2155)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2164)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2164)), var_pclath_5F_ipicregisterdescription_78297, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2164)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2165)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2165)), var_first_5F_var_5F_third_5F_byte_5F_IPICregisterDescription_77846, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2165)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2166)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2166)), var_pclath_5F_ipicregisterdescription_78297, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2166)) ;
        }
      }
      GGS_U_33__32_ var_currentBank_78804 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_Bool var_continuesInSequence_79179 ;
      {
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (constinArgument_inInterruptRoutineInstructionList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioGenerationOptimizationMessages, constinArgument_inTotalBankCount, var_currentBank_78804, GGS_Bool (true), var_continuesInSequence_79179, GGS_RoutineKind::class_func_interruptRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2182)), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2170)) ;
      }
      GalgasBool test_17 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_17) {
        test_17 = var_continuesInSequence_79179.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2185)).boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (constinArgument_inEndOfInterruptLocation, GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray18  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2186)) ;
        }
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          GGS_RegisterExpression var_first_5F_register_5F_third_5F_byte_79448 = GGS_RegisterExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (2U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2191)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2192)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_first_5F_var_5F_second_5F_byte_5F_IPICregisterDescription_79790 ;
          GGS_BitSliceTable joker_79845 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_first_5F_register_5F_third_5F_byte_79448.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_var_5F_second_5F_byte_5F_IPICregisterDescription_79790, joker_79845, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2194)) ;
          GGS_RegisterExpression var_pclath_5F_register_79934 = GGS_RegisterExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2205)), inCompiler COMMA_HERE), GGS_ImmediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2206)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2207)), inCompiler COMMA_HERE) ;
          GGS_Midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_80102 ;
          GGS_BitSliceTable joker_80362 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_RegisterExpression *) var_pclath_5F_register_79934.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2212)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_80102, joker_80362, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2210)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2219)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2219)), var_first_5F_var_5F_second_5F_byte_5F_IPICregisterDescription_79790, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2219)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2220)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2220)), var_pclath_5F_ipicregisterdescription_80102, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2220)) ;
        }
      }
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2223)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2223)), var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76341, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2223)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2224)), GGS_Midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2224)), var_status_5F_ipicregisterdescription_76764, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2224)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2225)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2225)), var_first_5F_IPICregisterDescription_75979, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2225)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2226)), GGS_Midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2226)), var_first_5F_IPICregisterDescription_75979, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2226)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Midrange_5F_intermediate_5F_instruction_5F_RETFIE::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2228)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2228)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine midrange_analyze??
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_analyze_3F__3F_ (const GGS_Midrange_5F_model constinArgument_inPiccoloModel,
                                          const GGS_String constinArgument_inSourceFileName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceFileBaseName_771 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("midrange_semantics.galgas4", 15)).getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 15)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_771.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_String ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 17)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 17)).add_operation (var_sourceFileBaseName_771, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 18)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 18)), fixItArray1  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 17)) ;
    }
  }
  GGS_String var_listFileContents_1110 = GGS_String::makeEmptyString () ;
  GGS_PiccoloDeviceModel var_piccoloDeviceModel_1249 ;
  {
  routine_parseDeviceDefinition_3F__21_ (constinArgument_inPiccoloModel.readProperty_mDeviceName (), var_piccoloDeviceModel_1249, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 22)) ;
  }
  switch (var_piccoloDeviceModel_1249.readProperty_mProcessorType ().enumValue ()) {
  case GGS_ProcessorType::Enumeration::invalid:
    break ;
  case GGS_ProcessorType::Enumeration::enum_midrange:
    break ;
  case GGS_ProcessorType::Enumeration::enum_pic_31__38__5F__36__30_:
  case GGS_ProcessorType::Enumeration::enum_pic_31__38__5F__38__30_:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_String ("a pic18 device is not accepted here : only a mid-range device"), fixItArray2  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 25)) ;
    }
    break ;
  case GGS_ProcessorType::Enumeration::enum_baseline:
    {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_String ("a baseline device is not accepted here : only a mid-range device"), fixItArray3  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 26)) ;
    }
    break ;
  }
  GGS_Bool var_hasInterrupt_1641 = GGS_Bool (false) ;
  UpEnumerator__5B_Midrange_5F_interruptDefinition_5D_ enumerator_1696 (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList ()) ;
  while (enumerator_1696.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_hasInterrupt_1641.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_1696.current (HERE).readProperty_mInterruptLocation (), GGS_String ("only one interrupt routine can be defined"), fixItArray5  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 32)) ;
      }
    }
    var_hasInterrupt_1641 = GGS_Bool (true) ;
    enumerator_1696.gotoNextObject () ;
  }
  GGS_ActualConfigurationMap var_actualConfigurationMap_2051 ;
  {
  routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_1249.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_1110, var_actualConfigurationMap_2051, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 37)) ;
  }
  GGS_ConstantMap var_constantMap_2138 = GGS_ConstantMap::init (HERE) ;
  GGS_StringSet var_usedRegisters_2176 = GGS_StringSet::init (HERE) ;
  GGS_RegisterTable var_registerTable_2214 = var_piccoloDeviceModel_1249.readProperty_mRegisterTable () ;
  GGS_LocatedString var_romSizeString_2316 = GGS_LocatedString::init_21__21_ (GGS_String ("ROM_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 48)), inCompiler COMMA_HERE) ;
  {
  var_constantMap_2138.setter_insertKey (var_romSizeString_2316, var_piccoloDeviceModel_1249.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("midrange_semantics.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 49)) ;
  }
  UpEnumerator__5B_ConstantDefinition_5D_ enumerator_2500 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_2500.hasCurrentObject ()) {
    GGS_S_36__34_ var_result_2588 ;
    callExtensionMethod_eval ((cPtr_ImmediatExpression *) enumerator_2500.current (HERE).readProperty_mExpression ().ptr (), var_registerTable_2214, var_constantMap_2138, var_result_2588, var_usedRegisters_2176, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 52)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_registerTable_2214.getter_contains (enumerator_2500.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 53)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_2500.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_String ("'").add_operation (enumerator_2500.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 54)).add_operation (GGS_String ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 54)), fixItArray7  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 54)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      {
      var_constantMap_2138.setter_insertKey (enumerator_2500.current (HERE).readProperty_mConstantName (), var_result_2588, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 56)) ;
      }
    }
    enumerator_2500.gotoNextObject () ;
  }
  GGS_RamBankTable var_ramBank_2921 = var_piccoloDeviceModel_1249.readProperty_mRamBankTable () ;
  GGS_DeclaredByteMap var_declaredByteMap_3231 ;
  {
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_2138, var_usedRegisters_2176, var_ramBank_2921, var_piccoloDeviceModel_1249.readProperty_mRegisterTable (), var_listFileContents_1110, var_registerTable_2214, var_declaredByteMap_3231, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 61)) ;
  }
  GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ var_generatedInstructionList_3619 ;
  {
  routine_build_5F_midrange_5F_assembly_5F_instruction_5F_list_3F__3F__3F__3F__3F__3F__3F__21__26__26_ (var_piccoloDeviceModel_1249.readProperty_mRomSize ().readProperty_u_33__32_ ().add_operation (GGS_U_33__32_ (uint32_t (2047U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 74)).divide_operation (GGS_U_33__32_ (uint32_t (2048U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 74)), var_piccoloDeviceModel_1249.readProperty_mBankCount ().readProperty_u_33__32_ (), var_constantMap_2138, var_piccoloDeviceModel_1249.readProperty_mSharedBankName (), var_registerTable_2214, constinArgument_inPiccoloModel, var_hasInterrupt_1641, var_generatedInstructionList_3619, var_listFileContents_1110, var_usedRegisters_2176, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 73)) ;
  }
  GGS_StringSet var_usedRoutineSet_3759 = function_midrange_5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList (), constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 86)) ;
  GGS_Midrange_5F_declaredRoutineMap var_declaredRoutineMap_3916 = GGS_Midrange_5F_declaredRoutineMap::init (HERE) ;
  UpEnumerator__5B_Midrange_5F_routineDefinition_5D_ enumerator_3994 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_3994.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_3916.setter_insertKey (enumerator_3994.current (HERE).readProperty_mRoutineName (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 92)) ;
    }
    enumerator_3994.gotoNextObject () ;
  }
  GGS_StringSet var_unusedRoutineDeclarationUnicity_4139 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4211 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_4211.hasCurrentObject ()) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_declaredRoutineMap_3916.getter_contains (enumerator_4211.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 97)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 97)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_4211.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4211.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 98)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 98)), fixItArray9  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 98)) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = var_unusedRoutineDeclarationUnicity_4139.getter_contains (enumerator_4211.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 99)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticWarning (enumerator_4211.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4211.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 100)).add_operation (GGS_String ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 100)), fixItArray11  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 100)) ;
        }
      }
      if (GalgasBool::boolFalse == test_10) {
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = var_usedRoutineSet_3759.getter_contains (enumerator_4211.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 101)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GenericArray <FixItDescription> fixItArray13 ;
            inCompiler->emitSemanticWarning (enumerator_4211.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4211.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 102)).add_operation (GGS_String ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 102)), fixItArray13  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 102)) ;
          }
        }
      }
    }
    var_unusedRoutineDeclarationUnicity_4139.plusPlusAssignOperation (enumerator_4211.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 104)) ;
    enumerator_4211.gotoNextObject () ;
  }
  UpEnumerator_Midrange_5F_declaredRoutineMap enumerator_4690 (var_declaredRoutineMap_3916) ;
  while (enumerator_4690.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_usedRoutineSet_3759.getter_contains (enumerator_4690.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 107)).operator_and (var_unusedRoutineDeclarationUnicity_4139.getter_contains (enumerator_4690.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 107)) COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 107)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticWarning (enumerator_4690.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_4690.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 108)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 108)), fixItArray15  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 108)) ;
      }
    }
    enumerator_4690.gotoNextObject () ;
  }
  GGS_StringSet var_unusedByteDeclarationUnicity_5011 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5080 (constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList ()) ;
  while (enumerator_5080.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = var_registerTable_2214.getter_contains (enumerator_5080.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 114)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 114)).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        GenericArray <FixItDescription> fixItArray17 ;
        inCompiler->emitSemanticError (enumerator_5080.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5080.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 115)).add_operation (GGS_String ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 115)), fixItArray17  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 115)) ;
      }
    }
    if (GalgasBool::boolFalse == test_16) {
      GalgasBool test_18 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_18) {
        test_18 = var_unusedByteDeclarationUnicity_5011.getter_contains (enumerator_5080.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 116)).boolEnum () ;
        if (GalgasBool::boolTrue == test_18) {
          GenericArray <FixItDescription> fixItArray19 ;
          inCompiler->emitSemanticWarning (enumerator_5080.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5080.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 117)).add_operation (GGS_String ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 117)), fixItArray19  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 117)) ;
        }
      }
      if (GalgasBool::boolFalse == test_18) {
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = var_usedRegisters_2176.getter_contains (enumerator_5080.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 118)).boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            GenericArray <FixItDescription> fixItArray21 ;
            inCompiler->emitSemanticWarning (enumerator_5080.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5080.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 119)).add_operation (GGS_String ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 119)), fixItArray21  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 119)) ;
          }
        }
      }
    }
    var_unusedByteDeclarationUnicity_5011.plusPlusAssignOperation (enumerator_5080.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 121)) ;
    enumerator_5080.gotoNextObject () ;
  }
  UpEnumerator_DeclaredByteMap enumerator_5539 (var_declaredByteMap_3231) ;
  while (enumerator_5539.hasCurrentObject ()) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      test_22 = var_usedRegisters_2176.getter_contains (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 124)).operator_and (var_unusedByteDeclarationUnicity_5011.getter_contains (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 124)) COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 124)).boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        GenericArray <FixItDescription> fixItArray23 ;
        inCompiler->emitSemanticWarning (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 125)).add_operation (GGS_String ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 125)), fixItArray23  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 125)) ;
      }
    }
    enumerator_5539.gotoNextObject () ;
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_semantics.galgas4", 129)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_BuildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_semantics.galgas4", 129)) COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 129)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      {
      routine_perform_5F_midrange_5F_optimizations_26__26_ (var_generatedInstructionList_3619, var_listFileContents_1110, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 130)) ;
      }
    }
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_semantics.galgas4", 133)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
      {
      routine_midrange_5F_compute_5F_JSR_5F_JUMP_26__26_ (var_generatedInstructionList_3619, var_listFileContents_1110, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 134)) ;
      }
    }
  }
  GalgasBool test_26 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_26) {
    test_26 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_semantics.galgas4", 138)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_26) {
      GGS_U_33__32_ var_usedROMsize_6585 ;
      {
      routine_build_5F_midrange_5F_ipic_5F_binary_5F_code_3F__3F__3F__3F__3F__3F__26__21_ (var_registerTable_2214, GGS_ConstantMap::init (HERE), var_piccoloDeviceModel_1249.readProperty_mBankCount ().readProperty_u_33__32_ (), var_generatedInstructionList_3619, var_piccoloDeviceModel_1249.readProperty_mRomSize ().readProperty_u_33__32_ (), var_actualConfigurationMap_2051, var_listFileContents_1110, var_usedROMsize_6585, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 140)) ;
      }
      GGS_String var_contents_6611 ;
      {
      routine_getGeneratedContents_21_ (var_contents_6611, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 151)) ;
      }
      GGS_String var_destinationFile_6676 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 152)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 152)) ;
      GGS_Bool joker_6815 ; // Joker input parameter
      var_contents_6611.method_writeToFileWhenDifferentContents (var_destinationFile_6676, joker_6815, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 153)) ;
      GalgasBool test_27 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_27) {
        test_27 = GGS_BuildOptionValue::class_func_output_5F_C_5F_Array (SOURCE_FILE ("midrange_semantics.galgas4", 154)).boolEnum () ;
        if (GalgasBool::boolTrue == test_27) {
          GGS_String var_baseName_6873 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("midrange_semantics.galgas4", 155)).getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 155)) ;
          {
          routine_get_5F_C_5F_ArrayImplementation_3F__21_ (var_baseName_6873, var_contents_6611, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 156)) ;
          }
          var_destinationFile_6676 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 157)).add_operation (GGS_String (".c"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 157)) ;
          GGS_Bool joker_7142 ; // Joker input parameter
          var_contents_6611.method_writeToFileWhenDifferentContents (var_destinationFile_6676, joker_7142, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 158)) ;
          {
          routine_get_5F_C_5F_ArrayHeader_3F__21_ (var_baseName_6873, var_contents_6611, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 159)) ;
          }
          var_destinationFile_6676 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 160)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 160)) ;
          GGS_Bool joker_7330 ; // Joker input parameter
          var_contents_6611.method_writeToFileWhenDifferentContents (var_destinationFile_6676, joker_7330, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 161)) ;
        }
      }
      GGS_String var_verboseMessage_7388 = GGS_String ("  ROM size: ").add_operation (var_piccoloDeviceModel_1249.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 164)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 164)).add_operation (GGS_String (" words;"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 164)) ;
      var_verboseMessage_7388.plusAssignOperation(GGS_String (" used: ").add_operation (var_usedROMsize_6585.getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 165)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 165)).add_operation (GGS_String (" words ("), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 165)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 165)) ;
      var_verboseMessage_7388.plusAssignOperation(var_usedROMsize_6585.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)).divide_operation (var_piccoloDeviceModel_1249.readProperty_mRomSize ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)).getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 166)).add_operation (GGS_String ("%).\n"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)) ;
      UpEnumerator_RamBankTable enumerator_7656 (var_ramBank_2921) ;
      while (enumerator_7656.hasCurrentObject ()) {
        GGS_U_33__32_ var_bankSize_7677 = enumerator_7656.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (enumerator_7656.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 168)) ;
        GGS_U_33__32_ var_usedSize_7744 = enumerator_7656.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_7656.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 169)) ;
        var_verboseMessage_7388.plusAssignOperation(GGS_String ("  Bank '").add_operation (enumerator_7656.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 170)).add_operation (GGS_String ("': used "), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 170)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 170)) ;
        var_verboseMessage_7388.plusAssignOperation(var_usedSize_7744.getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 171)).add_operation (GGS_String (" / "), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 171)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 171)) ;
        var_verboseMessage_7388.plusAssignOperation(var_bankSize_7677.getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 172)).add_operation (GGS_String (" bytes ("), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 172)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 172)) ;
        var_verboseMessage_7388.plusAssignOperation(var_usedSize_7744.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)).divide_operation (var_bankSize_7677, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)).getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 173)).add_operation (GGS_String ("%).\n"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)) ;
        enumerator_7656.gotoNextObject () ;
      }
      {
      routine_print_3F_ (var_verboseMessage_7388, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 175)) ;
      }
      GalgasBool test_28 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_28) {
        test_28 = GGS_BuildOptionValue::class_func_generateAssembly (SOURCE_FILE ("midrange_semantics.galgas4", 177)).boolEnum () ;
        if (GalgasBool::boolTrue == test_28) {
          GGS_String var_assemblyCode_8178 ;
          {
          routine_midrange_5F_build_5F_assembly_5F_code_3F__3F__3F__3F__3F__21_ (var_piccoloDeviceModel_1249.readProperty_mDeviceName ().readProperty_string (), var_piccoloDeviceModel_1249.readProperty_mRegisterTable (), var_registerTable_2214, var_generatedInstructionList_3619, var_actualConfigurationMap_2051, var_assemblyCode_8178, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 179)) ;
          }
          GGS_String var_asmDestinationFile_8456 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 187)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 187)) ;
          GGS_Bool joker_8607 ; // Joker input parameter
          var_assemblyCode_8178.method_writeToFileWhenDifferentContents (var_asmDestinationFile_8456, joker_8607, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 188)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_26) {
    GGS_String var_hexDestinationFile_8681 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 191)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 191)) ;
    GalgasBool test_29 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_29) {
      test_29 = var_hexDestinationFile_8681.getter_fileExists (SOURCE_FILE ("midrange_semantics.galgas4", 192)).boolEnum () ;
      if (GalgasBool::boolTrue == test_29) {
        {
        GGS_String::class_method_deleteFile (var_hexDestinationFile_8681, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 193)) ;
        }
      }
    }
    GGS_String var_asmDestinationFile_8862 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 195)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 195)) ;
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = var_asmDestinationFile_8862.getter_fileExists (SOURCE_FILE ("midrange_semantics.galgas4", 196)).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
        {
        GGS_String::class_method_deleteFile (var_asmDestinationFile_8862, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 197)) ;
        }
      }
    }
  }
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = GGS_BuildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("midrange_semantics.galgas4", 201)).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
      GGS_String var_listFile_9141 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 202)).add_operation (GGS_String (".list"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 202)) ;
      GGS_Bool joker_9275 ; // Joker input parameter
      var_listFileContents_1110.method_writeToFileWhenDifferentContents (var_listFile_9141, joker_9275, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 203)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_NULL.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_NULL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 5)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_ORG.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("ORG ").add_operation (temp_0.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 12)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 12)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 12)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_LABEL.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_0.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 19)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 19)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_FD.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction_5F_FD_5F_base_5F_code (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 28)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_F.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_F::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mFinstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_FB.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_BitTestSkip.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 51)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 53)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JUMP.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JUMP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 62)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_GOTO.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_GOTO::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("GOTO ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_CALL.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_CALL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CALL ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 76)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 76)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JSR.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JSR::method_print (GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 83)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_CLRWDT.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CLRWDT"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 90)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_CLRW.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CLRW"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 97)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_NOP.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("NOP"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 105)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_RETURN.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("RETURN"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 112)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_RETFIE.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("RETFIE"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 119)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_SLEEP.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("SLEEP"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 126)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_literalOperation.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_MNOP.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 140)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 140)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_incDecRegisterInCondition.print
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP "), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 147)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("INCF "), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 149)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("DECF "), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 151)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 153)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 155)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
    test_5 = temp_6.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" Z"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 158)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" NZ"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 160)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_7.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 162)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_NULL.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_NULL::method_buildAssemblyCode (GGS_String & /* ioArgument__5F_ioString */,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_ORG.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ORG ").add_operation (temp_0.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_LABEL.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(temp_0.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 23)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 23)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_FD.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_FD::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction_5F_FD_5F_base_5F_code (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioString.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 33)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    ioArgument_ioString.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 35)) ;
  }
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 37)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_FB.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_FB::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 45)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 45)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 46)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 46)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String (", ").add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 47)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 47)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 47)) ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 48)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_BitTestSkip.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  "), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 56)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioString.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 58)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioString.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 60)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 62)) ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String (", ").add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 63)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 63)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 63)) ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 64)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_F.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_F::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mFinstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)) ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 73)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_incDecRegisterInCondition.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                           GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (GGS_String ("INCFSZ "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 82)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (GGS_String ("DECFSZ "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 84)) ;
  }
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 86)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioString.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 88)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    ioArgument_ioString.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 90)) ;
  }
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 92)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
    test_5 = temp_6.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_String var_localLabel_2749 = GGS_String (".LL").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 94)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 94)) ;
      ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO ").add_operation (var_localLabel_2749, inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 95)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 95)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 95)) ;
      const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
      ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO ").add_operation (temp_7.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 96)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 96)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 96)) ;
      ioArgument_ioString.plusAssignOperation(var_localLabel_2749.add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 97)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 97)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
    ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO ").add_operation (temp_8.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 99)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 99)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 99)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JUMP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JUMP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  switch (temp_0.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 109)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 110)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 114)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 115)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO   ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 118)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 118)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 118)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_GOTO.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_GOTO::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO   ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 126)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 126)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 126)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JSR.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JSR::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 135)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 136)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 140)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 141)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JSR temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CALL  ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 144)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 144)) ;
  const GGS_Midrange_5F_intermediate_5F_JSR temp_3 = this ;
  switch (temp_3.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 146)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 147)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_Midrange_5F_intermediate_5F_JSR temp_4 = this ;
  switch (temp_4.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 151)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 152)) ;
    }
    break ;
  case GGS_Midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_CALL.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_CALL::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CALL  ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 162)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 162)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_CLRWDT.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRWDT::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CLRWDT\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 170)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_CLRW.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_CLRW::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CLRW\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 178)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_NOP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_NOP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  NOP\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 186)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_RETURN.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  RETURN\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 194)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_RETFIE.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  RETFIE\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 202)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_SLEEP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_SLEEP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  SLEEP\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 210)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_literalOperation.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_instruction_MNOP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_instruction_5F_MNOP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("No generated code"), fixItArray3  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 227)) ;
    }
  }
  GGS_U_33__32_ var_idx_6693 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_6709 = true ;
  while (loop_6709) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Midrange_5F_intermediate_5F_instruction_5F_MNOP temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::lowerThan, var_idx_6693.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_6709 = test_4 == GalgasBool::boolTrue ;
      if (loop_6709) {
        ioArgument_ioString.plusAssignOperation(GGS_String ("  NOP\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 232)) ;
        var_idx_6693.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 233)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine midrange_build_assembly_code?????!
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_build_5F_assembly_5F_code_3F__3F__3F__3F__3F__21_ (const GGS_String constinArgument_inProcessorName,
                                                                            const GGS_RegisterTable constinArgument_inPredefinedRegisters,
                                                                            const GGS_RegisterTable constinArgument_inAllRegisters,
                                                                            const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                            const GGS_ActualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                            GGS_String & outArgument_outAssemblyCode,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outAssemblyCode.drop () ; // Release 'out' argument
  outArgument_outAssemblyCode = GGS_String ("  errorlevel -302 ; No Warning on registers not in bank 0\n") ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  errorlevel -306 ; No Warning on crossing page boundary\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 247)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  PROCESSOR ").add_operation (constinArgument_inProcessorName, inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 248)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 248)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 248)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Code\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 250)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  ORG 0\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 251)) ;
  GGS_U_33__32_ var_bccLabelIndex_7479 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_7514 (constinArgument_inInstructionList) ;
  while (enumerator_7514.hasCurrentObject ()) {
    callExtensionMethod_buildAssemblyCode ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_7514.current (HERE).ptr (), outArgument_outAssemblyCode, var_bccLabelIndex_7479, inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 254)) ;
    enumerator_7514.gotoNextObject () ;
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 256)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Prefefined registers\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 258)) ;
  UpEnumerator_RegisterTable enumerator_7715 (constinArgument_inPredefinedRegisters) ;
  while (enumerator_7715.hasCurrentObject ()) {
    GGS_U_33__32_ var_firstRegister_7748 = enumerator_7715.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 260)) ;
    outArgument_outAssemblyCode.plusAssignOperation(enumerator_7715.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)).add_operation (var_firstRegister_7748.getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)) ;
    enumerator_7715.gotoNextObject () ;
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 263)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- User defined registers (in RAM)\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 265)) ;
  UpEnumerator_RegisterTable enumerator_8020 (constinArgument_inAllRegisters) ;
  while (enumerator_8020.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inPredefinedRegisters.getter_contains (enumerator_8020.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 267)).operator_not (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 267)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_U_33__32_ var_firstRegister_8111 = enumerator_8020.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 268)) ;
        outArgument_outAssemblyCode.plusAssignOperation(enumerator_8020.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)).add_operation (var_firstRegister_8111.getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)) ;
      }
    }
    enumerator_8020.gotoNextObject () ;
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 272)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Piccolo defined symbol\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 274)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("W EQU 1\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 275)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inActualConfigurationMap.getter_count (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 277)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Configuration\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 278)) ;
      UpEnumerator_ActualConfigurationMap enumerator_8561 (constinArgument_inActualConfigurationMap) ;
      while (enumerator_8561.hasCurrentObject ()) {
        outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  __config ").add_operation (enumerator_8561.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).add_operation (enumerator_8561.current (HERE).readProperty_mRegisterValue ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)) ;
        enumerator_8561.gotoNextObject () ;
      }
    }
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";---\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 284)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  END\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 285)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_pseudo_ORG.isLABELorORG
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG::getter_isLABELorORG (Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_pseudo_LABEL.isLABELorORG
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::getter_isLABELorORG (Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_NULL.isNULL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_NULL::getter_isNULL (Compiler */* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JUMP.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JUMP::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 51)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_GOTO.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_GOTO::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 57)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_CALL.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_CALL::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 63)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_JSR.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_JSR::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_incDecRegisterInCondition.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_instruction_BitTestSkip.isSkippingInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::getter_isSkippingInstruction (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_JUMP.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_JUMP::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_GOTO.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_GOTO::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_instruction_RETURN.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETURN::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_instruction_RETFIE.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_instruction_5F_RETFIE::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Midrange_intermediate_instruction_literalOperation.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  result = GGS_Bool (ComparisonKind::notEqual, temp_0.readProperty_mLiteralInstruction ().objectCompare (GGS_Midrange_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("midrange_optimizations.galgas4", 133)))) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Midrange_intermediate_pseudo_LABEL.defineLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_defineLabel (GGS_SymbolTableForOptimizations & ioArgument_ioRoutineSymbolTable,
                                                                           const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  const GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_1 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), constinArgument_inLineIndex, temp_1.readProperty_mIsDeletable (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine findMidRangeFirstInstructionFromAddress??!
//--------------------------------------------------------------------------------------------------

void routine_findMidRangeFirstInstructionFromAddress_3F__3F__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                  const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                  GGS_Midrange_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  GGS_U_33__32_ var_currentAddress_6563 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_Midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_6728 = GGS_Bool (false) ;
  bool loop_6751 = true ;
  while (loop_6751) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_6563.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_optimizations.galgas4", 167)))).operator_and (var_found_6728.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 167)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 167)).boolEnum () ;
      loop_6751 = test_0 == GalgasBool::boolTrue ;
      if (loop_6751) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_Midrange_5F_intermediate_5F_actualInstruction var_instr_6842 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_actualInstruction *> (constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_6563, inCompiler COMMA_HERE).ptr ())) ;
          if (nullptr == var_instr_6842.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_6842 ;
            var_found_6728 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_currentAddress_6563.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 173)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine findMidRangeFirstInstructionOrLabelFromAddress??!!
//--------------------------------------------------------------------------------------------------

void routine_findMidRangeFirstInstructionOrLabelFromAddress_3F__3F__21__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                             const GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                             GGS_Midrange_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                             GGS_StringSet & outArgument_outReachedLabelSet,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_currentAddress_7436 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_Midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_7601 = GGS_Bool (false) ;
  bool loop_7624 = true ;
  while (loop_7624) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_7436.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_optimizations.galgas4", 191)))).operator_and (var_found_7601.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 191)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 191)).boolEnum () ;
      loop_7624 = test_0 == GalgasBool::boolTrue ;
      if (loop_7624) {
        GGS_Midrange_5F_intermediate_5F_instruction var_instruction_7710 = constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_7436, inCompiler COMMA_HERE) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_Midrange_5F_intermediate_5F_actualInstruction var_instr_7779 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_actualInstruction *> (var_instruction_7710.ptr ())) ;
          if (nullptr == var_instr_7779.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_7779 ;
            var_found_7601 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_Midrange_5F_intermediate_5F_pseudo_5F_ORG var_instr_7915 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_pseudo_5F_ORG *> (var_instruction_7710.ptr ())) ;
            if (nullptr == var_instr_7915.ptr ()) {
              test_2 = GalgasBool::boolFalse ;
            }
            if (GalgasBool::boolTrue == test_2) {
              outArgument_outFirstInstruction = var_instr_7915 ;
              var_found_7601 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              GGS_Midrange_5F_intermediate_5F_pseudo_5F_LABEL var_instr_8044 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_pseudo_5F_LABEL *> (var_instruction_7710.ptr ())) ;
              if (nullptr == var_instr_8044.ptr ()) {
                test_3 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_3) {
                outArgument_outFirstInstruction = var_instr_8044 ;
                outArgument_outReachedLabelSet.plusPlusAssignOperation (var_instr_8044.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 201)) ;
                var_currentAddress_7436.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 202)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              var_currentAddress_7436.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 204)) ;
            }
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine perform_midrange_optimizations&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_midrange_5F_optimizations_26__26_ (GGS__5B_Midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 471)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 471)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 471)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CODE OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 473)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 473)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 473)) ;
  GGS_SymbolTableForOptimizations var_symbolTable_21090 = GGS_SymbolTableForOptimizations::init (HERE) ;
  UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_21145 (ioArgument_ioGeneratedInstructionList) ;
  GGS_U_33__32_ index_21136 (uint32_t (0)) ;
  while (enumerator_21145.hasCurrentObject ()) {
    callExtensionMethod_defineLabel ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_21145.current (HERE).ptr (), var_symbolTable_21090, index_21136, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 477)) ;
    enumerator_21145.gotoNextObject () ;
    index_21136.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 476)) ;
  }
  GGS_Bool var_optimizationsDone_21302 = GGS_Bool (true) ;
  GGS_U_33__32_ var_iteration_21340 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_21362 = true ;
  while (loop_21362) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationsDone_21302.boolEnum () ;
      loop_21362 = test_0 == GalgasBool::boolTrue ;
      if (loop_21362) {
        var_optimizationsDone_21302 = GGS_Bool (false) ;
        var_iteration_21340.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 484)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_iteration_21340.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 485)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 485)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 485)) ;
        GGS_U_33__32_ var_idx_21538 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_21556 = true ;
        while (loop_21556) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::lowerThan, var_idx_21538.objectCompare (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_optimizations.galgas4", 488)))).boolEnum () ;
            loop_21556 = test_1 == GalgasBool::boolTrue ;
            if (loop_21556) {
              GGS_Midrange_5F_intermediate_5F_instruction var_instruction_21619 = ioArgument_ioGeneratedInstructionList.readSubscript__3F_ (var_idx_21538, inCompiler COMMA_HERE) ;
              GalgasBool test_2 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_2) {
                GGS_Midrange_5F_intermediate_5F_GOTO var_ipic_5F_GOTO_21679 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_GOTO *> (var_instruction_21619.ptr ())) ;
                if (nullptr == var_ipic_5F_GOTO_21679.ptr ()) {
                  test_2 = GalgasBool::boolFalse ;
                }
                if (GalgasBool::boolTrue == test_2) {
                  callExtensionMethod_optimizeGOTO ((cPtr_Midrange_5F_intermediate_5F_GOTO *) var_ipic_5F_GOTO_21679.ptr (), var_symbolTable_21090, var_idx_21538, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21302, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 491)) ;
                }
              }
              if (GalgasBool::boolFalse == test_2) {
                GalgasBool test_3 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_3) {
                  GGS_Midrange_5F_intermediate_5F_JUMP var_ipic_5F_JUMP_21878 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_JUMP *> (var_instruction_21619.ptr ())) ;
                  if (nullptr == var_ipic_5F_JUMP_21878.ptr ()) {
                    test_3 = GalgasBool::boolFalse ;
                  }
                  if (GalgasBool::boolTrue == test_3) {
                    callExtensionMethod_optimizeJUMP ((cPtr_Midrange_5F_intermediate_5F_JUMP *) var_ipic_5F_JUMP_21878.ptr (), var_symbolTable_21090, var_idx_21538, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21302, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 493)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_3) {
                  GalgasBool test_4 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_4) {
                    GGS_Midrange_5F_intermediate_5F_instruction_5F_literalOperation var_ipic_5F_literal_22077 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation *> (var_instruction_21619.ptr ())) ;
                    if (nullptr == var_ipic_5F_literal_22077.ptr ()) {
                      test_4 = GalgasBool::boolFalse ;
                    }
                    if (GalgasBool::boolTrue == test_4) {
                      callExtensionMethod_optimizeMOVLW ((cPtr_Midrange_5F_intermediate_5F_instruction_5F_literalOperation *) var_ipic_5F_literal_22077.ptr (), var_idx_21538, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21302, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 495)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_4) {
                    GalgasBool test_5 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_5) {
                      GGS_Midrange_5F_intermediate_5F_incDecRegisterInCondition var_ipic_5F_decInc_22294 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition *> (var_instruction_21619.ptr ())) ;
                      if (nullptr == var_ipic_5F_decInc_22294.ptr ()) {
                        test_5 = GalgasBool::boolFalse ;
                      }
                      if (GalgasBool::boolTrue == test_5) {
                        callExtensionMethod_optimizeTestDecInc ((cPtr_Midrange_5F_intermediate_5F_incDecRegisterInCondition *) var_ipic_5F_decInc_22294.ptr (), var_symbolTable_21090, var_idx_21538, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21302, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 497)) ;
                      }
                    }
                    if (GalgasBool::boolFalse == test_5) {
                      GalgasBool test_6 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_6) {
                        GGS_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip var_ipic_5F_bitTestSkip_22524 (dynamic_cast <const cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip *> (var_instruction_21619.ptr ())) ;
                        if (nullptr == var_ipic_5F_bitTestSkip_22524.ptr ()) {
                          test_6 = GalgasBool::boolFalse ;
                        }
                        if (GalgasBool::boolTrue == test_6) {
                          callExtensionMethod_optimizeBitTestSkip ((cPtr_Midrange_5F_intermediate_5F_instruction_5F_BitTestSkip *) var_ipic_5F_bitTestSkip_22524.ptr (), var_idx_21538, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21302, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 499)) ;
                        }
                      }
                    }
                  }
                }
              }
              var_idx_21538 = var_idx_21538.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 501)) ;
            }
          }
        }
        GGS_StringSet var_referencedLabels_22817 = GGS_StringSet::init (HERE) ;
        UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_22861 (ioArgument_ioGeneratedInstructionList) ;
        while (enumerator_22861.hasCurrentObject ()) {
          callExtensionMethod_enterReferencedLabel ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_22861.current (HERE).ptr (), var_referencedLabels_22817, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 506)) ;
          enumerator_22861.gotoNextObject () ;
        }
        UpEnumerator_SymbolTableForOptimizations enumerator_22962 (var_symbolTable_21090) ;
        while (enumerator_22962.hasCurrentObject ()) {
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = var_referencedLabels_22817.getter_contains (enumerator_22962.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 509)).operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 509)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GGS_U_33__32_ var_definitionLine_23085 ;
              GGS_Bool joker_23101 ; // Joker input parameter
              var_symbolTable_21090.method_searchKey (enumerator_22962.current (HERE).readProperty_lkey (), var_definitionLine_23085, joker_23101, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 510)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (var_definitionLine_23085.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 511)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)).add_operation (GGS_String (": unreferenced label '"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)).add_operation (enumerator_22962.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)).add_operation (GGS_String ("' is deleted\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)) ;
              ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (var_definitionLine_23085, GGS_Midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              {
              GGS_U_33__32_ joker_23349 ; // Joker input parameter
              GGS_Bool joker_23353 ; // Joker input parameter
              var_symbolTable_21090.setter_removeKey (enumerator_22962.current (HERE).readProperty_lkey (), joker_23349, joker_23353, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 513)) ;
              }
            }
          }
          enumerator_22962.gotoNextObject () ;
        }
        GGS_Bool var_reachable_23413 = GGS_Bool (true) ;
        GGS_Bool var_skippingInstruction_23445 = GGS_Bool (false) ;
        GGS_Bool var_previousWasSkippingInstruction_23488 = GGS_Bool (false) ;
        UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_23547 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_23538 (uint32_t (0)) ;
        while (enumerator_23547.hasCurrentObject ()) {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_reachable_23413.operator_or (var_previousWasSkippingInstruction_23488 COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 521)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              var_reachable_23413 = callExtensionGetter_nextInstructionIsReachable ((const cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_23547.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 522)) ;
              var_previousWasSkippingInstruction_23488 = var_skippingInstruction_23445 ;
              var_skippingInstruction_23445 = callExtensionGetter_isSkippingInstruction ((const cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_23547.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 524)) ;
            }
          }
          if (GalgasBool::boolFalse == test_8) {
            GGS_Bool var_isLABELorORG_23832 = callExtensionGetter_isLABELorORG ((const cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_23547.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 526)) ;
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = var_isLABELorORG_23832.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 527)).operator_and (callExtensionGetter_isNULL ((const cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_23547.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 527)).operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 527)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 527)).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (index_23538.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 528)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 528)).add_operation (GGS_String (": unreachable instruction is deleted\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 528)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 528)) ;
                ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (index_23538, GGS_Midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              }
            }
            if (GalgasBool::boolFalse == test_9) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = var_isLABELorORG_23832.boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  var_reachable_23413 = GGS_Bool (true) ;
                  var_previousWasSkippingInstruction_23488 = GGS_Bool (false) ;
                  var_skippingInstruction_23445 = GGS_Bool (false) ;
                }
              }
            }
          }
          enumerator_23547.gotoNextObject () ;
          index_23538.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 520)) ;
        }
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = var_optimizationsDone_21302.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 537)).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No optimization\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 538)) ;
            GGS_U_33__32_ var_currentAddress_24403 = GGS_U_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_Midrange_5F_intermediate_5F_instruction_5D_ enumerator_24443 (ioArgument_ioGeneratedInstructionList) ;
            while (enumerator_24443.hasCurrentObject ()) {
              callExtensionMethod_setCurrentAddress ((cPtr_Midrange_5F_intermediate_5F_instruction *) enumerator_24443.current (HERE).ptr (), var_currentAddress_24403, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 542)) ;
              enumerator_24443.gotoNextObject () ;
            }
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Minimum code size: ").add_operation (var_currentAddress_24403.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 544)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 544)).add_operation (GGS_String (" instructions\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 544)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 544)) ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine actualBuildConfig??&!
//--------------------------------------------------------------------------------------------------

void routine_actualBuildConfig_3F__3F__26__21_ (const GGS_ConfigRegisterMap constinArgument_inConfigRegisterMap,
                                                const GGS__5B_ConfigDefinition_5D_ constinArgument_inConfigDefinitionList,
                                                GGS_String & ioArgument_ioListFileContents,
                                                GGS_ActualConfigurationMap & outArgument_outActualConfigurationMap,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outActualConfigurationMap.drop () ; // Release 'out' argument
  outArgument_outActualConfigurationMap = GGS_ActualConfigurationMap::init (HERE) ;
  GGS_ConfigFieldMap var_configFieldMap_991 = GGS_ConfigFieldMap::init (HERE) ;
  UpEnumerator_ConfigRegisterMap enumerator_1036 (constinArgument_inConfigRegisterMap) ;
  while (enumerator_1036.hasCurrentObject ()) {
    GGS_U_33__32_ var_defaultValue_1067 = GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_1036.current (HERE).readProperty_mRegisterWidth ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 25)).subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 25)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 25)) ;
    {
    outArgument_outActualConfigurationMap.setter_insertKey (enumerator_1036.current (HERE).readProperty_lkey (), enumerator_1036.current (HERE).readProperty_mRegisterAddress ().readProperty_u_33__32_ (), var_defaultValue_1067, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 26)) ;
    }
    GGS_LocatedString var_registerName_1218 = enumerator_1036.current (HERE).readProperty_lkey () ;
    UpEnumerator_ConfigRegisterMaskMap enumerator_1275 (enumerator_1036.current (HERE).readProperty_mConfigRegisterMaskMap ()) ;
    while (enumerator_1275.hasCurrentObject ()) {
      {
      var_configFieldMap_991.setter_insertKey (enumerator_1275.current (HERE).readProperty_lkey (), var_registerName_1218, enumerator_1275.current (HERE).readProperty_mMaskValue (), enumerator_1275.current (HERE).readProperty_mDescription (), enumerator_1275.current (HERE).readProperty_mFieldSettingMap (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 29)) ;
      }
      enumerator_1275.gotoNextObject () ;
    }
    enumerator_1036.gotoNextObject () ;
  }
  GGS_StringSet var_actualSettingNameSet_1470 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_ConfigDefinition_5D_ enumerator_1516 (constinArgument_inConfigDefinitionList) ;
  while (enumerator_1516.hasCurrentObject ()) {
    UpEnumerator__5B_ConfigSetting_5D_ enumerator_1557 (enumerator_1516.current (HERE).readProperty_mSettingList ()) ;
    while (enumerator_1557.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = var_actualSettingNameSet_1470.getter_contains (enumerator_1557.current (HERE).readProperty_mSettingName ().readProperty_string () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 36)).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (enumerator_1557.current (HERE).readProperty_mSettingName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_1557.current (HERE).readProperty_mSettingName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 37)).add_operation (GGS_String ("' setting is already defined"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 37)), fixItArray1  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 37)) ;
        }
      }
      var_actualSettingNameSet_1470.plusPlusAssignOperation (enumerator_1557.current (HERE).readProperty_mSettingName ().readProperty_string ()  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 39)) ;
      GGS_LocatedString var_registerName_1845 ;
      GGS_FieldSettingMap var_fieldSettingMap_1868 ;
      GGS_LocatedU_33__32_ joker_1859_2 ; // Joker input parameter
      GGS_LocatedString joker_1859_1 ; // Joker input parameter
      var_configFieldMap_991.method_searchKey (enumerator_1557.current (HERE).readProperty_mSettingName (), var_registerName_1845, joker_1859_2, joker_1859_1, var_fieldSettingMap_1868, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 40)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_fieldSettingMap_1868.getter_contains (enumerator_1557.current (HERE).readProperty_mSettingValue ().readProperty_string () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 41)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GGS_U_33__32_ var_settingValue_2006 ;
          GGS_U_33__32_ var_settingMask_2025 ;
          var_fieldSettingMap_1868.method_searchKey (enumerator_1557.current (HERE).readProperty_mSettingValue (), var_settingValue_2006, var_settingMask_2025, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 42)) ;
          GGS_U_33__32_ var_registerValue_2050 ;
          GGS_U_33__32_ joker_2129 ; // Joker input parameter
          outArgument_outActualConfigurationMap.method_searchKey (var_registerName_1845, joker_2129, var_registerValue_2050, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 44)) ;
          var_registerValue_2050 = var_registerValue_2050.operator_and (var_settingMask_2025.operator_tilde (SOURCE_FILE ("piccolo_config.galgas4", 45)) COMMA_SOURCE_FILE ("piccolo_config.galgas4", 45)).operator_or (var_settingValue_2006 COMMA_SOURCE_FILE ("piccolo_config.galgas4", 45)) ;
          {
          outArgument_outActualConfigurationMap.setter_setMRegisterValueForKey (var_registerValue_2050, var_registerName_1845.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 46)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (ComparisonKind::greaterThan, var_fieldSettingMap_1868.getter_count (SOURCE_FILE ("piccolo_config.galgas4", 47)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GGS_String var_errorMessage_2372 = GGS_String ("the '").add_operation (enumerator_1557.current (HERE).readProperty_mSettingValue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 48)).add_operation (GGS_String ("' value is not defined for configuration setting '"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 48)).add_operation (enumerator_1557.current (HERE).readProperty_mSettingName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 48)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 49)) ;
            GGS__5B_String_5D_ var_replacementSuggestions_2511 = GGS__5B_String_5D_::init (HERE) ;
            UpEnumerator_FieldSettingMap enumerator_2573 (var_fieldSettingMap_1868) ;
            while (enumerator_2573.hasCurrentObject ()) {
              var_replacementSuggestions_2511.plusPlusAssignOperation (GGS_String ("\"").add_operation (enumerator_2573.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 52)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 52))  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 52)) ;
              enumerator_2573.gotoNextObject () ;
            }
            GenericArray <FixItDescription> fixItArray4 ;
            appendFixItActions (fixItArray4, EnumFixItKind::fixItReplace, var_replacementSuggestions_2511) ;
            inCompiler->emitSemanticError (enumerator_1557.current (HERE).readProperty_mSettingValue ().readProperty_location (), var_errorMessage_2372, fixItArray4  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 54)) ;
          }
        }
      }
      enumerator_1557.gotoNextObject () ;
    }
    enumerator_1516.gotoNextObject () ;
  }
  GGS_StringSet var_notDefinedSetting_2829 = var_configFieldMap_991.getter_keySet (inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 59)).subtract_operation (var_actualSettingNameSet_1470, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 59)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::greaterThan, var_notDefinedSetting_2829.getter_count (SOURCE_FILE ("piccolo_config.galgas4", 60)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_String var_errorMessage_2952 = GGS_String ("the following configuration settings are not defined:") ;
      UpEnumerator_StringSet enumerator_3047 (var_notDefinedSetting_2829) ;
      while (enumerator_3047.hasCurrentObject ()) {
        var_errorMessage_2952.plusAssignOperation(GGS_String ("\n-  ").add_operation (enumerator_3047.current (HERE), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 63)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 63)) ;
        enumerator_3047.gotoNextObject () ;
      }
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 65)), var_errorMessage_2952, fixItArray6  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 65)) ;
    }
  }
  UpEnumerator_ActualConfigurationMap enumerator_3218 (outArgument_outActualConfigurationMap) ;
  while (enumerator_3218.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Register '").add_operation (enumerator_3218.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (GGS_String ("' at "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (enumerator_3218.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("piccolo_config.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (GGS_String (" set to "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (enumerator_3218.current (HERE).readProperty_mRegisterValue ().getter_hexString (SOURCE_FILE ("piccolo_config.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)) ;
    GGS_ConfigRegisterMaskMap var_configRegisterMaskMap_3441 ;
    GGS_LocatedU_33__32_ joker_3428 ; // Joker input parameter
    GGS_LocatedU_33__32_ joker_3432 ; // Joker input parameter
    GGS__5B_IllegalMask_5D_ joker_3464 ; // Joker input parameter
    constinArgument_inConfigRegisterMap.method_searchKey (enumerator_3218.current (HERE).readProperty_lkey (), joker_3428, joker_3432, var_configRegisterMaskMap_3441, joker_3464, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 70)) ;
    UpEnumerator_ConfigRegisterMaskMap enumerator_3486 (var_configRegisterMaskMap_3441) ;
    while (enumerator_3486.hasCurrentObject ()) {
      GGS_LocatedString var_settingName_3521 = enumerator_3486.current (HERE).readProperty_lkey () ;
      UpEnumerator_FieldSettingMap enumerator_3590 (enumerator_3486.current (HERE).readProperty_mFieldSettingMap ()) ;
      while (enumerator_3590.hasCurrentObject ()) {
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_Bool (ComparisonKind::equal, enumerator_3218.current (HERE).readProperty_mRegisterValue ().operator_and (enumerator_3486.current (HERE).readProperty_mMaskValue ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 74)).objectCompare (enumerator_3590.current (HERE).readProperty_mValue ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  setting '").add_operation (var_settingName_3521.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (GGS_String ("' set to "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (enumerator_3590.current (HERE).readProperty_mValue ().getter_hexString (SOURCE_FILE ("piccolo_config.galgas4", 75)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (GGS_String (" (\""), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (enumerator_3590.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (GGS_String ("\")\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)) ;
          }
        }
        enumerator_3590.gotoNextObject () ;
      }
      enumerator_3486.gotoNextObject () ;
    }
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 79)) ;
    enumerator_3218.gotoNextObject () ;
  }
  UpEnumerator_ActualConfigurationMap enumerator_3933 (outArgument_outActualConfigurationMap) ;
  while (enumerator_3933.hasCurrentObject ()) {
    GGS__5B_IllegalMask_5D_ var_illegalMaskList_4022 ;
    GGS_LocatedU_33__32_ joker_4005 ; // Joker input parameter
    GGS_LocatedU_33__32_ joker_4009 ; // Joker input parameter
    GGS_ConfigRegisterMaskMap joker_4013 ; // Joker input parameter
    constinArgument_inConfigRegisterMap.method_searchKey (enumerator_3933.current (HERE).readProperty_lkey (), joker_4005, joker_4009, joker_4013, var_illegalMaskList_4022, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 83)) ;
    UpEnumerator__5B_IllegalMask_5D_ enumerator_4053 (var_illegalMaskList_4022) ;
    while (enumerator_4053.hasCurrentObject ()) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = GGS_Bool (ComparisonKind::equal, enumerator_3933.current (HERE).readProperty_mRegisterValue ().operator_and (enumerator_4053.current (HERE).readProperty_mIllegalMask ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 85)).objectCompare (enumerator_4053.current (HERE).readProperty_mIllegalValue ().readProperty_u_33__32_ ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)), GGS_String ("illegal setting for '").add_operation (enumerator_3933.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)).add_operation (GGS_String ("' register: "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)).add_operation (enumerator_4053.current (HERE).readProperty_mDescription ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)), fixItArray9  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*** ILLEGAL SETTING for register '").add_operation (enumerator_3933.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 87)).add_operation (GGS_String ("' ***\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 87)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 87)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  message: ").add_operation (enumerator_4053.current (HERE).readProperty_mDescription ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 88)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 88)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 88)) ;
        }
      }
      enumerator_4053.gotoNextObject () ;
    }
    enumerator_3933.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildConfig??&!
//--------------------------------------------------------------------------------------------------

void routine_buildConfig_3F__3F__26__21_ (const GGS_ConfigRegisterMap constinArgument_inConfigRegisterMap,
                                          const GGS__5B_ConfigDefinition_5D_ constinArgument_inConfigDefinitionList,
                                          GGS_String & ioArgument_ioListFileContents,
                                          GGS_ActualConfigurationMap & outArgument_outActualConfigurationMap,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outActualConfigurationMap.drop () ; // Release 'out' argument
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("piccolo_config.galgas4", 101)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 101)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 101)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("MICROCONTROLLER CONFIGURATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("piccolo_config.galgas4", 102)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 102)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 102)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 102)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("piccolo_config.galgas4", 103)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 103)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 103)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inConfigDefinitionList.getter_count (SOURCE_FILE ("piccolo_config.galgas4", 105)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      {
      routine_actualBuildConfig_3F__3F__26__21_ (constinArgument_inConfigRegisterMap, constinArgument_inConfigDefinitionList, ioArgument_ioListFileContents, outArgument_outActualConfigurationMap, inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 106)) ;
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    outArgument_outActualConfigurationMap = GGS_ActualConfigurationMap::init (HERE) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("No configuration.\n\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 114)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_assembly_pseudo_ORG.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_assembly_5F_pseudo_5F_ORG::getter_length (Compiler */* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_assembly_pseudo_BEGINOFROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::getter_length (Compiler */* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_assembly_pseudo_ENDOFROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::getter_length (Compiler */* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_assembly_pseudo_LABEL.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_assembly_5F_pseudo_5F_LABEL::getter_length (Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_assembly_actualInstruction.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_assembly_5F_actualInstruction::getter_length (Compiler */* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_pseudo_PAGE.setCurrentAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_PAGE::method_setCurrentAddress (GGS_U_33__32_ & ioArgument_ioCurrentWordAdress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_PAGE temp_0 = this ;
  ioArgument_ioCurrentWordAdress = temp_0.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_LABEL.isLABEL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::getter_isLABEL (Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_PAGE.isLABEL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_pseudo_5F_PAGE::getter_isLABEL (Compiler */* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_END_ROUTINE.isLABEL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_isLABEL (Compiler */* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_NULL.isNULL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_NULL::getter_isNULL (Compiler */* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_instruction_BitTestSkip.isSkippingInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::getter_isSkippingInstruction (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_GOTO.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_GOTO::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_JUMP.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_JUMP::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_END_ROUTINE.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_instruction_literalOperation.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_Baseline_5F_intermediate_5F_instruction_5F_literalOperation::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  result = GGS_Bool (ComparisonKind::notEqual, temp_0.readProperty_mInstruction ().objectCompare (GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_optimizations.galgas4", 124)))) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_GOTO.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_GOTO::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 141)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_JUMP.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_JUMP::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 148)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_CALL.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_CALL::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 155)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_JSR.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_JSR::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_incDecRegisterInCondition.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 169)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_pseudo_LABEL.defineLabel
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::method_defineLabel (GGS_BaselineSymbolTableForOptimizations & ioArgument_ioRoutineSymbolTable,
                                                                           const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), constinArgument_inLineIndex, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 189)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine findBaselineFirstInstructionFromAddress??!
//--------------------------------------------------------------------------------------------------

void routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                  const GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                  GGS_Baseline_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  GGS_U_33__32_ var_currentAddress_7713 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_Baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_7878 = GGS_Bool (false) ;
  bool loop_7901 = true ;
  while (loop_7901) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_7713.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("baseline_optimizations.galgas4", 203)))).operator_and (var_found_7878.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 203)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 203)).boolEnum () ;
      loop_7901 = test_0 == GalgasBool::boolTrue ;
      if (loop_7901) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_Baseline_5F_intermediate_5F_actualInstruction var_instr_7992 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_actualInstruction *> (constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_7713, inCompiler COMMA_HERE).ptr ())) ;
          if (nullptr == var_instr_7992.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_7992 ;
            var_found_7878 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_currentAddress_7713.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 209)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine findBaselineFirstInstructionOrLabelFromAddress??!!
//--------------------------------------------------------------------------------------------------

void routine_findBaselineFirstInstructionOrLabelFromAddress_3F__3F__21__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                             const GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                             GGS_Baseline_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                             GGS_StringSet & outArgument_outReachedLabelSet,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_currentAddress_8586 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_Baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_8751 = GGS_Bool (false) ;
  bool loop_8774 = true ;
  while (loop_8774) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_8586.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("baseline_optimizations.galgas4", 227)))).operator_and (var_found_8751.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 227)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 227)).boolEnum () ;
      loop_8774 = test_0 == GalgasBool::boolTrue ;
      if (loop_8774) {
        GGS_Baseline_5F_intermediate_5F_instruction var_instruction_8860 = constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_8586, inCompiler COMMA_HERE) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_Baseline_5F_intermediate_5F_actualInstruction var_instr_8929 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_actualInstruction *> (var_instruction_8860.ptr ())) ;
          if (nullptr == var_instr_8929.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_8929 ;
            var_found_8751 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_Baseline_5F_intermediate_5F_pseudo_5F_PAGE var_instr_9065 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_pseudo_5F_PAGE *> (var_instruction_8860.ptr ())) ;
            if (nullptr == var_instr_9065.ptr ()) {
              test_2 = GalgasBool::boolFalse ;
            }
            if (GalgasBool::boolTrue == test_2) {
              outArgument_outFirstInstruction = var_instr_9065 ;
              var_found_8751 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL var_instr_9195 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_pseudo_5F_LABEL *> (var_instruction_8860.ptr ())) ;
              if (nullptr == var_instr_9195.ptr ()) {
                test_3 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_3) {
                outArgument_outFirstInstruction = var_instr_9195 ;
                outArgument_outReachedLabelSet.plusPlusAssignOperation (var_instr_9195.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 237)) ;
                var_currentAddress_8586.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 238)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              var_currentAddress_8586.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 240)) ;
            }
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine perform_baseline_optimizations&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_baseline_5F_optimizations_26__26_ (GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 498)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 498)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 498)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CODE OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 500)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 500)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 500)) ;
  GGS_BaselineSymbolTableForOptimizations var_symbolTable_20653 = GGS_BaselineSymbolTableForOptimizations::init (HERE) ;
  UpEnumerator__5B_Baseline_5F_intermediate_5F_instruction_5D_ enumerator_20718 (ioArgument_ioGeneratedInstructionList) ;
  GGS_U_33__32_ index_20708 (uint32_t (0)) ;
  while (enumerator_20718.hasCurrentObject ()) {
    callExtensionMethod_defineLabel ((cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_20718.current (HERE).ptr (), var_symbolTable_20653, index_20708, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 504)) ;
    enumerator_20718.gotoNextObject () ;
    index_20708.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 503)) ;
  }
  GGS_Bool var_optimizationsDone_20875 = GGS_Bool (true) ;
  GGS_U_33__32_ var_iteration_20913 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_20935 = true ;
  while (loop_20935) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationsDone_20875.boolEnum () ;
      loop_20935 = test_0 == GalgasBool::boolTrue ;
      if (loop_20935) {
        var_optimizationsDone_20875 = GGS_Bool (false) ;
        var_iteration_20913.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 511)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_iteration_20913.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 512)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 512)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 512)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 512)) ;
        UpEnumerator__5B_Baseline_5F_intermediate_5F_instruction_5D_ enumerator_21127 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_21107 (uint32_t (0)) ;
        while (enumerator_21127.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE var_inst_21176 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE *> (enumerator_21127.current (HERE).ptr ())) ;
            if (nullptr == var_inst_21176.ptr ()) {
              test_1 = GalgasBool::boolFalse ;
            }
            if (GalgasBool::boolTrue == test_1) {
              callExtensionMethod_optimizeBEGIN_5F_ROUTINE ((cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE *) var_inst_21176.ptr (), index_21107, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20875, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 516)) ;
            }
          }
          if (GalgasBool::boolFalse == test_1) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              GGS_Baseline_5F_intermediate_5F_GOTO var_inst_21377 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_GOTO *> (enumerator_21127.current (HERE).ptr ())) ;
              if (nullptr == var_inst_21377.ptr ()) {
                test_2 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_2) {
                callExtensionMethod_optimizeGOTO ((cPtr_Baseline_5F_intermediate_5F_GOTO *) var_inst_21377.ptr (), var_symbolTable_20653, index_21107, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20875, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 518)) ;
              }
            }
            if (GalgasBool::boolFalse == test_2) {
              GalgasBool test_3 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_3) {
                GGS_Baseline_5F_intermediate_5F_JUMP var_inst_21566 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_JUMP *> (enumerator_21127.current (HERE).ptr ())) ;
                if (nullptr == var_inst_21566.ptr ()) {
                  test_3 = GalgasBool::boolFalse ;
                }
                if (GalgasBool::boolTrue == test_3) {
                  callExtensionMethod_optimizeJUMP ((cPtr_Baseline_5F_intermediate_5F_JUMP *) var_inst_21566.ptr (), var_symbolTable_20653, index_21107, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20875, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 520)) ;
                }
              }
              if (GalgasBool::boolFalse == test_3) {
                GalgasBool test_4 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_4) {
                  GGS_Baseline_5F_intermediate_5F_CALL var_inst_21755 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_CALL *> (enumerator_21127.current (HERE).ptr ())) ;
                  if (nullptr == var_inst_21755.ptr ()) {
                    test_4 = GalgasBool::boolFalse ;
                  }
                  if (GalgasBool::boolTrue == test_4) {
                    callExtensionMethod_optimizeCALL ((cPtr_Baseline_5F_intermediate_5F_CALL *) var_inst_21755.ptr (), var_symbolTable_20653, index_21107, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20875, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 522)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_4) {
                  GalgasBool test_5 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_5) {
                    GGS_Baseline_5F_intermediate_5F_JSR var_inst_21944 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_JSR *> (enumerator_21127.current (HERE).ptr ())) ;
                    if (nullptr == var_inst_21944.ptr ()) {
                      test_5 = GalgasBool::boolFalse ;
                    }
                    if (GalgasBool::boolTrue == test_5) {
                      callExtensionMethod_optimizeJSR ((cPtr_Baseline_5F_intermediate_5F_JSR *) var_inst_21944.ptr (), var_symbolTable_20653, index_21107, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20875, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 524)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_5) {
                    GalgasBool test_6 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_6) {
                      GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition var_inst_22131 (dynamic_cast <const cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *> (enumerator_21127.current (HERE).ptr ())) ;
                      if (nullptr == var_inst_22131.ptr ()) {
                        test_6 = GalgasBool::boolFalse ;
                      }
                      if (GalgasBool::boolTrue == test_6) {
                        callExtensionMethod_optimizeTestDecInc ((cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition *) var_inst_22131.ptr (), var_symbolTable_20653, index_21107, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20875, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 526)) ;
                      }
                    }
                  }
                }
              }
            }
          }
          enumerator_21127.gotoNextObject () ;
          index_21107.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 514)) ;
        }
        GGS_StringSet var_referencedLabels_22394 = GGS_StringSet::init (HERE) ;
        UpEnumerator__5B_Baseline_5F_intermediate_5F_instruction_5D_ enumerator_22438 (ioArgument_ioGeneratedInstructionList) ;
        while (enumerator_22438.hasCurrentObject ()) {
          callExtensionMethod_enterReferencedLabel ((cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_22438.current (HERE).ptr (), var_referencedLabels_22394, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 532)) ;
          enumerator_22438.gotoNextObject () ;
        }
        UpEnumerator_BaselineSymbolTableForOptimizations enumerator_22544 (var_symbolTable_20653) ;
        while (enumerator_22544.hasCurrentObject ()) {
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = var_referencedLabels_22394.getter_contains (enumerator_22544.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 535)).operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 535)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GGS_U_33__32_ var_definitionLine_22677 ;
              var_symbolTable_20653.method_searchKey (enumerator_22544.current (HERE).readProperty_lkey (), var_definitionLine_22677, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 536)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (var_definitionLine_22677.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 537)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)).add_operation (GGS_String (": unreferenced label '"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)).add_operation (enumerator_22544.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)).add_operation (GGS_String ("' is deleted\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)) ;
              ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (var_definitionLine_22677, GGS_Baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              {
              GGS_U_33__32_ joker_22947 ; // Joker input parameter
              var_symbolTable_20653.setter_removeKey (enumerator_22544.current (HERE).readProperty_lkey (), joker_22947, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 539)) ;
              }
            }
          }
          enumerator_22544.gotoNextObject () ;
        }
        GGS_Bool var_reachable_23007 = GGS_Bool (true) ;
        GGS_Bool var_skippingInstruction_23039 = GGS_Bool (false) ;
        GGS_Bool var_previousWasSkippingInstruction_23082 = GGS_Bool (false) ;
        UpEnumerator__5B_Baseline_5F_intermediate_5F_instruction_5D_ enumerator_23141 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_23132 (uint32_t (0)) ;
        while (enumerator_23141.hasCurrentObject ()) {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_reachable_23007.operator_or (var_previousWasSkippingInstruction_23082 COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 547)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              var_reachable_23007 = callExtensionGetter_nextInstructionIsReachable ((const cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_23141.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 548)) ;
              var_previousWasSkippingInstruction_23082 = var_skippingInstruction_23039 ;
              var_skippingInstruction_23039 = callExtensionGetter_isSkippingInstruction ((const cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_23141.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 550)) ;
            }
          }
          if (GalgasBool::boolFalse == test_8) {
            GGS_Bool var_isLABEL_23426 = callExtensionGetter_isLABEL ((const cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_23141.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 552)) ;
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = var_isLABEL_23426.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 553)).operator_and (callExtensionGetter_isNULL ((const cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_23141.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 553)).operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 553)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 553)).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (index_23132.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 554)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 554)).add_operation (GGS_String (": dead code is deleted\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 554)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 554)) ;
                ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (index_23132, GGS_Baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              }
            }
            if (GalgasBool::boolFalse == test_9) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = var_isLABEL_23426.boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  var_reachable_23007 = callExtensionGetter_nextInstructionIsReachable ((const cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_23141.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 557)) ;
                  var_previousWasSkippingInstruction_23082 = GGS_Bool (false) ;
                  var_skippingInstruction_23039 = GGS_Bool (false) ;
                }
              }
            }
          }
          enumerator_23141.gotoNextObject () ;
          index_23132.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 546)) ;
        }
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = var_optimizationsDone_20875.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 563)).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No optimization\n\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 564)) ;
            GGS_U_33__32_ var_currentAddress_23980 = GGS_U_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_Baseline_5F_intermediate_5F_instruction_5D_ enumerator_24020 (ioArgument_ioGeneratedInstructionList) ;
            while (enumerator_24020.hasCurrentObject ()) {
              callExtensionMethod_setCurrentAddress ((cPtr_Baseline_5F_intermediate_5F_instruction *) enumerator_24020.current (HERE).ptr (), var_currentAddress_23980, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 568)) ;
              enumerator_24020.gotoNextObject () ;
            }
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Minimum code size: ").add_operation (var_currentAddress_23980.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 570)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 570)).add_operation (GGS_String (" words\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 570)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 570)) ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_NULL.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_NULL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 4)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_pseudo_PAGE.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_PAGE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_PAGE temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("ORG ").add_operation (temp_0.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)).getter_hexString (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_pseudo_BEGIN_ROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BEGIN OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 16)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_pseudo_END_ROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("END OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)).add_operation (GGS_String (" IN PAGE "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)).add_operation (temp_1.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_pseudo_LABEL.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("LABEL ").add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 28)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 28)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_instruction_FD.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction_5F_FD::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Baseline_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 36)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_instruction_F.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction_5F_F::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_instruction_FB.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction_5F_FB::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_instruction_BitTestSkip.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 56)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 58)) ;
  }
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_GOTO.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_GOTO::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("GOTO ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 66)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 66)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_JUMP.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_JUMP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 72)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 72)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_CALL.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_CALL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CALL ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 79)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 79)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_JSR.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_JSR::method_print (GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 86)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 86)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_instruction_literalOperation.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction_5F_literalOperation::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_instruction_MNOP.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_instruction_5F_MNOP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 98)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_incDecRegisterInCondition.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP "), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 104)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("INCF "), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 106)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("DECF "), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 108)) ;
  }
  const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 110)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 112)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
    test_5 = temp_6.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" Z"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 115)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" NZ"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 117)) ;
  }
  const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_7.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 119)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 119)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_WO_OPERAND.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_WO_5F_OPERAND::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_WO_5F_OPERAND temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 125)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 125)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_intermediate_TRIS.print
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_intermediate_5F_TRIS::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_intermediate_5F_TRIS temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("TRIS ").add_operation (temp_0.readProperty_mOperand ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 131)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 131)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine handleBaselineInstructionList?????&&&!??&
//--------------------------------------------------------------------------------------------------

void routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                            const GGS__5B_Baseline_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                                            const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                            GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                            GGS_Bool & outArgument_outContinuesInSequence,
                                                                                            const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                            const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outContinuesInSequence.drop () ; // Release 'out' argument
  outArgument_outContinuesInSequence = GGS_Bool (true) ;
  UpEnumerator__5B_Baseline_5F_instruction_5D_ enumerator_2500 (constinArgument_inInstructionList) ;
  GGS_U_33__32_ index_2491 (uint32_t (0)) ;
  while (enumerator_2500.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = outArgument_outContinuesInSequence.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 72)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_2500.current (HERE).readProperty_mInstructionLocation (), GGS_String ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 73)) ;
        outArgument_outContinuesInSequence = GGS_Bool (true) ;
      }
    }
    GGS_Bool temp_2 ;
    const GalgasBool test_3 = GGS_Bool (ComparisonKind::equal, index_2491.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 86)).objectCompare (constinArgument_inInstructionList.getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 86)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      temp_2 = constinArgument_inLastInstructionShouldReturn ;
    }else if (GalgasBool::boolFalse == test_3) {
      temp_2 = GGS_Bool (false) ;
    }
    callExtensionMethod_build_5F_baseline_5F_intermediate_5F_instructionList ((cPtr_Baseline_5F_instruction *) enumerator_2500.current (HERE).ptr (), constinArgument_inCurrentPage, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, outArgument_outContinuesInSequence, constinArgument_inRoutineKind, temp_2, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 76)) ;
    enumerator_2500.gotoNextObject () ;
    index_2491.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 71)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_WO_OPERAND.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_WO_5F_OPERAND::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                 const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                                 const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                                 const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                 GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                 const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                                 const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("the last routine instruction should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 107)) ;
    }
  }
  const GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND temp_3 = this ;
  const GGS_Baseline_5F_instruction_5F_WO_5F_OPERAND temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_WO_5F_OPERAND::init_21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 109)) ;
}

//--------------------------------------------------------------------------------------------------
//
// Once function gAcceptableTRISoperand
//
//--------------------------------------------------------------------------------------------------

static GGS_StringSet onceFunction_gAcceptableTRISoperand (Compiler * /* inCompiler */
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  GGS_StringSet temp_0 = GGS_StringSet::init (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("GPIO")  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("PORTA")  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("PORTB")  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("PORTC")  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("PORTD")  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  temp_0.plusPlusAssignOperation (GGS_String ("PORTE")  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 124)) ;
  result = temp_0 ;
//---
  return result ;
}



//--------------------------------------------------------------------------------------------------
//  Function implementation                                                                      
//--------------------------------------------------------------------------------------------------

static bool gOnceFunctionResultAvailable_gAcceptableTRISoperand = false ;
static GGS_StringSet gOnceFunctionResult_gAcceptableTRISoperand ;

//--------------------------------------------------------------------------------------------------

GGS_StringSet function_gAcceptableTRISoperand (Compiler * inCompiler
              COMMA_LOCATION_ARGS) {
  if (! gOnceFunctionResultAvailable_gAcceptableTRISoperand) {
    gOnceFunctionResult_gAcceptableTRISoperand = onceFunction_gAcceptableTRISoperand (inCompiler COMMA_THERE) ;
    gOnceFunctionResultAvailable_gAcceptableTRISoperand = true ;
  }
  return gOnceFunctionResult_gAcceptableTRISoperand ;
}

//--------------------------------------------------------------------------------------------------

static void releaseOnceFunctionResult_gAcceptableTRISoperand (void) {
  gOnceFunctionResult_gAcceptableTRISoperand.drop () ;
}

//--------------------------------------------------------------------------------------------------

PrologueEpilogue gEpilogueForOnceFunction_gAcceptableTRISoperand (nullptr,
                                                                  releaseOnceFunctionResult_gAcceptableTRISoperand) ;

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_TRIS.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_TRIS::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                        const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                        const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                        const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_TRIS temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction but should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 141)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Baseline_5F_instruction_5F_TRIS temp_4 = this ;
    test_3 = function_gAcceptableTRISoperand (inCompiler COMMA_HERE).getter_contains (temp_4.readProperty_mOperand ().readProperty_string () COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 144)).operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 144)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GGS_String var_s_5230 = GGS_String::makeEmptyString () ;
      UpEnumerator_StringSet enumerator_5261 (function_gAcceptableTRISoperand (inCompiler COMMA_HERE)) ;
      while (enumerator_5261.hasCurrentObject ()) {
        var_s_5230.plusAssignOperation(enumerator_5261.current (HERE), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 147)) ;
        enumerator_5261.gotoNextObject () ;
        if (enumerator_5261.hasCurrentObject ()) {
          var_s_5230.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 148)) ;
        }
      }
      const GGS_Baseline_5F_instruction_5F_TRIS temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("invalid TRIS operand; accepted operand are: ").add_operation (var_s_5230, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 150)), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 150)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_5486 ;
  GGS_RegisterProtection var_protection_5516 ;
  const GGS_Baseline_5F_instruction_5F_TRIS temp_7 = this ;
  GGS_U_33__32_ joker_5507_3 ; // Joker input parameter
  GGS_BitSliceTable joker_5507_2 ; // Joker input parameter
  GGS_String joker_5507_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_7.readProperty_mOperand (), var_registerAddressList_5486, joker_5507_3, joker_5507_2, joker_5507_1, var_protection_5516, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 153)) ;
  const GGS_Baseline_5F_instruction_5F_TRIS temp_8 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_8.readProperty_mOperand (), GGS_Bool (true), var_protection_5516, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 154)) ;
  GGS_U_33__32_ var_opcode_5612 = var_registerAddressList_5486.getter_first (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 155)) ;
  const GGS_Baseline_5F_instruction_5F_TRIS temp_9 = this ;
  const GGS_Baseline_5F_instruction_5F_TRIS temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_TRIS::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mOperand (), var_opcode_5612, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 157)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_MNOP.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_MNOP::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                        const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                        const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_MNOP temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 175)) ;
    }
  }
  const GGS_Baseline_5F_instruction_5F_MNOP temp_3 = this ;
  const GGS_Baseline_5F_instruction_5F_MNOP temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 177)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_literalOperation.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_literalOperation::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                    const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                                    const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                    const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                    GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                    GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                                    GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                    const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                                    const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_instruction_5F_literalOperation temp_1 = this ;
    test_0 = constinArgument_inLastInstructionShouldReturn.operator_and (GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mLiteralInstruction ().objectCompare (GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 194)))) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 194)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 195)) ;
    }
  }
  GGS_S_36__34_ var_immediatValue_7609 ;
  const GGS_Baseline_5F_instruction_5F_literalOperation temp_4 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_4.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_immediatValue_7609, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 197)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::greaterThan, var_immediatValue_7609.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_immediatValue_7609.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 199)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_Baseline_5F_instruction_5F_literalOperation temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_immediatValue_7609.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)).add_operation (GGS_String (" (should be betwween -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)), fixItArray7  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)) ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_Baseline_5F_instruction_5F_literalOperation temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_Baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 206)), var_immediatValue_7609.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 207)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 207)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 204)) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    const GGS_Baseline_5F_instruction_5F_literalOperation temp_10 = this ;
    const GGS_Baseline_5F_instruction_5F_literalOperation temp_11 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mLiteralInstruction (), var_immediatValue_7609.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 213)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 213)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 210)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_FD.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_FD::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                      const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                      const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                      const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                      GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                      GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                      const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                      const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_FD temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 234)) ;
    }
  }
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_9228 ;
  GGS_BitSliceTable var__5F_bitSliceTable_9284 ;
  const GGS_Baseline_5F_instruction_5F_FD temp_3 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_9228, var__5F_bitSliceTable_9284, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 236)) ;
  const GGS_Baseline_5F_instruction_5F_FD temp_4 = this ;
  const GGS_Baseline_5F_instruction_5F_FD temp_5 = this ;
  const GGS_Baseline_5F_instruction_5F_FD temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mInstruction_5F_FD_5F_base_5F_code (), var_intermediateRegisterDescription_9228, temp_6.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 243)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_CALL.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_CALL::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                        const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_10233 ;
  GGS_LocatedU_33__32_ var_targetPage_10261 ;
  const GGS_Baseline_5F_instruction_5F_CALL temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_10233, var_targetPage_10261, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 266)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isNoReturn_10233.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Baseline_5F_instruction_5F_CALL temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or a JUMP instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 268)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inCurrentPage.objectCompare (var_targetPage_10261.readProperty_u_33__32_ ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Baseline_5F_instruction_5F_CALL temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("for an inter-page regular routine call, use a JSR instruction"), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 271)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_Baseline_5F_instruction_5F_CALL temp_8 = this ;
      const GGS_Baseline_5F_instruction_5F_CALL temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 275)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    const GGS_Baseline_5F_instruction_5F_CALL temp_10 = this ;
    const GGS_Baseline_5F_instruction_5F_CALL temp_11 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_CALL::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 280)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_JSR.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_JSR::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                       const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                       const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                       const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                       GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                       GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                       const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                       const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                       GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_11556 ;
  GGS_LocatedU_33__32_ var_targetPage_11584 ;
  const GGS_Baseline_5F_instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_11556, var_targetPage_11584, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 302)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isNoReturn_11556.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_Baseline_5F_instruction_5F_JSR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or a JUMP instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 304)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Baseline_5F_instruction_5F_JSR temp_5 = this ;
      const GGS_Baseline_5F_instruction_5F_JSR temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), temp_6.readProperty_mTargetLabel (), constinArgument_inCurrentPage, var_targetPage_11584.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 308)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    const GGS_Baseline_5F_instruction_5F_JSR temp_7 = this ;
    const GGS_Baseline_5F_instruction_5F_JSR temp_8 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_JSR::init_21__21__21__21_ (temp_7.readProperty_mInstructionLocation (), temp_8.readProperty_mTargetLabel (), constinArgument_inCurrentPage, var_targetPage_11584.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 315)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_F.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_F::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                     const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                     const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                     const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                     GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                     GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                     const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                     const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_F temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 339)) ;
    }
  }
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_13038 ;
  const GGS_Baseline_5F_instruction_5F_F temp_3 = this ;
  GGS_BitSliceTable joker_13075 ; // Joker input parameter
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_13038, joker_13075, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 341)) ;
  const GGS_Baseline_5F_instruction_5F_F temp_4 = this ;
  const GGS_Baseline_5F_instruction_5F_F temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mFAinstruction (), var_intermediateRegisterDescription_13038, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 348)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_FB.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_FB::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                      const GGS_BaselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                      const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                      const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                      GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                      GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                      const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                      const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_FB temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 370)) ;
    }
  }
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_14185 ;
  GGS_BitSliceTable var_bitSliceTable_14241 ;
  const GGS_Baseline_5F_instruction_5F_FB temp_3 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_14185, var_bitSliceTable_14241, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 372)) ;
  GGS_U_33__32_ var_bitNumber_14409 ;
  const GGS_Baseline_5F_instruction_5F_FB temp_4 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_4.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_14241, var_bitNumber_14409, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 379)) ;
  const GGS_Baseline_5F_instruction_5F_FB temp_5 = this ;
  const GGS_Baseline_5F_instruction_5F_FB temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), temp_6.readProperty_mBitOrientedOp (), var_intermediateRegisterDescription_14185, var_bitNumber_14409, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 386)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_GOTO.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_GOTO::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                        const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                        const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_GOTO temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 409)) ;
    }
  }
  GGS_Bool var_isNoReturn_15436 ;
  GGS_LocatedU_33__32_ var_targetPage_15464 ;
  const GGS_Baseline_5F_instruction_5F_GOTO temp_3 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_3.readProperty_mTargetLabel (), var_isNoReturn_15436, var_targetPage_15464, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 411)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_isNoReturn_15436.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 412)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Baseline_5F_instruction_5F_GOTO temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or a JSR instruction"), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 413)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inCurrentPage.objectCompare (var_targetPage_15464.readProperty_u_33__32_ ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_Baseline_5F_instruction_5F_GOTO temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("for an inter-page noreturn routine call, use a JUMP instruction"), fixItArray9  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 416)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_Baseline_5F_instruction_5F_GOTO temp_10 = this ;
  const GGS_Baseline_5F_instruction_5F_GOTO temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 420)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_JUMP.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_JUMP::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                        const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_RegisterTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_ConstantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                        const GGS_RoutineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_instruction_5F_JUMP temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 441)) ;
    }
  }
  GGS_Bool var_isNoReturn_16734 ;
  GGS_LocatedU_33__32_ var_targetPage_16762 ;
  const GGS_Baseline_5F_instruction_5F_JUMP temp_3 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_3.readProperty_mTargetLabel (), var_isNoReturn_16734, var_targetPage_16762, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 443)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_isNoReturn_16734.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 444)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_Baseline_5F_instruction_5F_JUMP temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or a JSR instruction"), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 445)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_Baseline_5F_instruction_5F_JUMP temp_7 = this ;
  const GGS_Baseline_5F_instruction_5F_JUMP temp_8 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_7.readProperty_mInstructionLocation (), temp_8.readProperty_mTargetLabel (), constinArgument_inCurrentPage, var_targetPage_16762.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 449)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_IF_BitTest.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_IF_5F_BitTest::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                 const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                 const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                 const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                 GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                 GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                 const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                                 const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                 GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_17860 ;
  GGS_BitSliceTable var_bitSliceTable_17916 ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_17860, var_bitSliceTable_17916, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 471)) ;
  GGS_U_33__32_ var_bitNumber_18080 ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_17916, var_bitNumber_18080, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 478)) ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_2 = this ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mSkipIfSet (), var_intermediateRegisterDescription_17860, var_bitNumber_18080, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 485)) ;
  GGS_Bool var_unusedContinuesInSequence_18314 = GGS_Bool (true) ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_BitTest temp_4 = this ;
  callExtensionMethod_build_5F_baseline_5F_intermediate_5F_instructionList ((cPtr_Baseline_5F_instruction *) temp_4.readProperty_mInstruction ().ptr (), constinArgument_inCurrentPage, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_unusedContinuesInSequence_18314, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 493)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_IF_IncDec.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_IF_5F_IncDec::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                                const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_19326 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_19326 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_incfsz (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 525)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_baseCode_19326 = GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_decfsz (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 527)) ;
  }
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_19670 ;
  GGS_BitSliceTable var__5F_bitSliceTable_19726 ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec temp_2 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_2.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_19670, var__5F_bitSliceTable_19726, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 530)) ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec temp_3 = this ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_baseCode_19326, var_intermediateRegisterDescription_19670, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 538)) ;
  GGS_Bool var_unusedContinuesInSequence_19971 = GGS_Bool (true) ;
  const GGS_Baseline_5F_instruction_5F_IF_5F_IncDec temp_5 = this ;
  callExtensionMethod_build_5F_baseline_5F_intermediate_5F_instructionList ((cPtr_Baseline_5F_instruction *) temp_5.readProperty_mInstruction ().ptr (), constinArgument_inCurrentPage, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_unusedContinuesInSequence_19971, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 546)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_FOREVER.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_FOREVER::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                           const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                           const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                           const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                           GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                           GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                                           GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                           const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                           const GGS_Bool /* constinArgument__5F_inLastInstructionShouldReturn */,
                                                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_RoutineKind::Enumeration::invalid:
    break ;
  case GGS_RoutineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_Baseline_5F_instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 577)) ;
    }
    break ;
  case GGS_RoutineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_RoutineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_Baseline_5F_instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 580)) ;
    }
    break ;
  }
  GGS_String var_label_30__21338 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 583)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 583)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 584)) ;
  const GGS_Baseline_5F_instruction_5F_FOREVER temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_30__21338, temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 585)) ;
  {
  const GGS_Baseline_5F_instruction_5F_FOREVER temp_5 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_5.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, GGS_Bool (false), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 586)) ;
  }
  const GGS_Baseline_5F_instruction_5F_FOREVER temp_6 = this ;
  const GGS_Baseline_5F_instruction_5F_FOREVER temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_30__21338, temp_7.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 601)) ;
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_STATIC_REPEAT.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_STATIC_5F_REPEAT::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                    const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                    const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                    const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                    GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                    GGS_String & ioArgument_ioListFileContents,
                                                                                                                    GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                                    const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                                    const GGS_Bool /* constinArgument__5F_inLastInstructionShouldReturn */,
                                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_lowerBound_22836 ;
  const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_0 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_22836, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 625)) ;
  GGS_S_36__34_ var_upperBound_22943 ;
  const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_1 = this ;
  callExtensionMethod_eval ((cPtr_ImmediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_22943, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 626)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lowerBound_22836.objectCompare (var_upperBound_22943)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("lower bound (").add_operation (var_lowerBound_22836.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)).add_operation (GGS_String (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)).add_operation (var_upperBound_22943.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)), fixItArray4  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_upperBound_22943.subtract_operation (var_lowerBound_22836, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 630)).objectCompare (GGS_S_36__34_ (int64_t (65535LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("repeat count (").add_operation (var_upperBound_22943.subtract_operation (var_lowerBound_22836, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)).getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)).add_operation (GGS_String (") too large (should be <= 0xFFFF)"), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)), fixItArray7  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)) ;
      }
    }
  }
  GGS_ConstantMap var_tempConstantMap_23328 = constinArgument_inConstantMap ;
  {
  const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_8 = this ;
  var_tempConstantMap_23328.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_22836, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 635)) ;
  }
  {
  const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_9 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_9.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_tempConstantMap_23328, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, GGS_Bool (false), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 636)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = ioArgument_ioContinuesInSequence.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 650)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list contains an endless loop"), fixItArray12  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 651)) ;
    }
  }
  GGS_S_36__34_ var_idx_23937 = var_lowerBound_22836.add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 654)) ;
  bool loop_23960 = true ;
  while (loop_23960) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      GGS_Bool test_14 = GGS_Bool (ComparisonKind::lowerOrEqual, var_idx_23937.objectCompare (var_upperBound_22943)) ;
      if (GalgasBool::boolTrue == test_14.boolEnum ()) {
        test_14 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 655)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      }
      test_13 = test_14.boolEnum () ;
      loop_23960 = test_13 == GalgasBool::boolTrue ;
      if (loop_23960) {
        GGS_ConstantMap var_constantMap_24035 = constinArgument_inConstantMap ;
        {
        const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_15 = this ;
        var_constantMap_24035.setter_insertKey (temp_15.readProperty_mConstantName (), var_idx_23937, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 657)) ;
        }
        {
        const GGS_Baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_16 = this ;
        routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_16.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_constantMap_24035, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, GGS_Bool (false), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 658)) ;
        }
        var_idx_23937.plusAssignOperation(GGS_S_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 672)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_do_while.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_do_5F_while::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                               const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                               GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                               GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                               GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                               const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                               const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_labelInstructionBegin_25166 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 691)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 691)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 691)) ;
  const GGS_Baseline_5F_instruction_5F_do_5F_while temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_25166, temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 693)) ;
  {
  const GGS_Baseline_5F_instruction_5F_do_5F_while temp_1 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_1.readProperty_mRepeatedInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 695)) ;
  }
  const GGS_Baseline_5F_instruction_5F_do_5F_while temp_2 = this ;
  UpEnumerator__5B_Baseline_5F_part_5D_ enumerator_25799 (temp_2.readProperty_mWhilePartList ()) ;
  while (enumerator_25799.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::equal, enumerator_25799.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 711)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_Baseline_5F_instruction_5F_do_5F_while temp_4 = this ;
        callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) enumerator_25799.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), temp_4.readProperty_mInstructionLocation (), var_labelInstructionBegin_25166, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 712)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_String var_nextBranchLabel_26193 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 724)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 724)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 724)) ;
      const GGS_Baseline_5F_instruction_5F_do_5F_while temp_5 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) enumerator_25799.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_5.readProperty_mInstructionLocation (), var_nextBranchLabel_26193, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 725)) ;
      {
      routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, enumerator_25799.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 736)) ;
      }
      const GGS_Baseline_5F_instruction_5F_do_5F_while temp_6 = this ;
      const GGS_Baseline_5F_instruction_5F_do_5F_while temp_7 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_25166, temp_7.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 750)) ;
      const GGS_Baseline_5F_instruction_5F_do_5F_while temp_8 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_nextBranchLabel_26193, temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 754)) ;
    }
    enumerator_25799.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_instruction_structured_if.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_instruction_5F_structured_5F_if::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                    const GGS_BaselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                    const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                    const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                    GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                    GGS_String & ioArgument_ioListFileContents,
                                                                                                                    GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                                    const GGS_RoutineKind constinArgument_inRoutineKind,
                                                                                                                    const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_label_5F_nextCondition_27907 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 774)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 774)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 774)) ;
  GGS_String var_label_5F_endOfIfinstruction_28001 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 775)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 775)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 775)) ;
  const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_0 = this ;
  const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_1 = this ;
  callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) temp_0.readProperty_mIfCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_1.readProperty_mInstructionLocation (), var_label_5F_nextCondition_27907, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 777)) ;
  GGS_Bool var_thenContinuesInSequence_28660 ;
  {
  const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_2 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_2.readProperty_mThenInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_thenContinuesInSequence_28660, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 789)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 804)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (constinArgument_inLastInstructionShouldReturn.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 804)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 804)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_5 = this ;
      const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_5.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_28001, temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 805)) ;
    }
  }
  const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_5F_nextCondition_27907, temp_7.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 810)) ;
  GGS_Bool var_elseContinuesInSequence_29406 ;
  {
  const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_8 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_8.readProperty_mElseInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_elseContinuesInSequence_29406, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 811)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_10 = this ;
    test_9 = GGS_Bool (ComparisonKind::greaterThan, temp_10.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 825)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (constinArgument_inLastInstructionShouldReturn.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 825)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 825)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_Baseline_5F_instruction_5F_structured_5F_if temp_11 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_28001, temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 826)) ;
    }
  }
  ioArgument_ioContinuesInSequence = var_thenContinuesInSequence_28660.operator_or (var_elseContinuesInSequence_29406 COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 829)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_incDecRegisterInCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_incDecRegisterInCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                            const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                            const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                            const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                            const GGS_Location constinArgument_inInstructionLocation,
                                                                                                            const GGS_String constinArgument_inTargetLabel,
                                                                                                            GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_30493 ;
  GGS_BitSliceTable var__5F_bitSliceTable_30549 ;
  const GGS_Baseline_5F_incDecRegisterInCondition temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_30493, var__5F_bitSliceTable_30549, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 845)) ;
  const GGS_Baseline_5F_incDecRegisterInCondition temp_1 = this ;
  const GGS_Baseline_5F_incDecRegisterInCondition temp_2 = this ;
  const GGS_Baseline_5F_incDecRegisterInCondition temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition::init_21__21__21__21__21__21_ (constinArgument_inInstructionLocation, var_intermediateRegisterDescription_30493, constinArgument_inTargetLabel, temp_1.readProperty_mIncrement (), temp_2.readProperty_m_5F_W_5F_isDestination (), temp_3.readProperty_mBranchIfZero ().operator_xor (constinArgument_inComplementaryBranch COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 859)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 853)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_negateCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_negateCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                  const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                  const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                  GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                  const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                  const GGS_Location constinArgument_inInstructionLocation,
                                                                                                  const GGS_String constinArgument_inTargetLabel,
                                                                                                  GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                  GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_negateCondition temp_0 = this ;
  callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, constinArgument_inComplementaryBranch.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 879)), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 875)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_andCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_andCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                               const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                               const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                               GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                               const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                               const GGS_Location constinArgument_inInstructionLocation,
                                                                                               const GGS_String constinArgument_inTargetLabel,
                                                                                               GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inComplementaryBranch.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_andCondition temp_1 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 901)) ;
      const GGS_Baseline_5F_andCondition temp_2 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) temp_2.readProperty_mRightExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 912)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_label_30__32826 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)) ;
    const GGS_Baseline_5F_andCondition temp_3 = this ;
    callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) temp_3.readProperty_mLeftExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, var_label_30__32826, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 925)) ;
    const GGS_Baseline_5F_andCondition temp_4 = this ;
    callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_Baseline_5F_conditionExpression *) temp_4.readProperty_mRightExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 936)) ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_30__32826, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 947)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_bitTest_in_structured_if_condition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                                 const GGS_RegisterTable constinArgument_inRegisterTable,
                                                                                                                                 const GGS_ConstantMap constinArgument_inConstantMap,
                                                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                                 const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                                                 const GGS_Location constinArgument_inInstructionLocation,
                                                                                                                                 const GGS_String constinArgument_inTargetLabel,
                                                                                                                                 GGS__5B_Baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                                 GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_34274 ;
  GGS_BitSliceTable var_bitSliceTable_34330 ;
  const GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_RegisterExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_34274, var_bitSliceTable_34330, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 964)) ;
  GGS_U_33__32_ var_bitNumber_34494 ;
  const GGS_Baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_BitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_34330, var_bitNumber_34494, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 971)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inComplementaryBranch, var_intermediateRegisterDescription_34274, var_bitNumber_34494, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 978)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_Baseline_5F_intermediate_5F_GOTO::init_21__21_ (constinArgument_inInstructionLocation, GGS_LocatedString::init_21__21_ (constinArgument_inTargetLabel, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 984)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_NULL.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_NULL::getter_length (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_PAGE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_pseudo_5F_PAGE::getter_length (Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_BEGIN_ROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::getter_length (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_END_ROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_length (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_pseudo_LABEL.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_pseudo_5F_LABEL::getter_length (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_actualInstruction.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_actualInstruction::getter_length (Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_JUMP.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_JUMP::getter_length (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_JUMP temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (1U)).add_operation (temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)).getter_oneBitCount (SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_JSR.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_JSR::getter_length (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Baseline_5F_intermediate_5F_JSR temp_0 = this ;
  const GGS_Baseline_5F_intermediate_5F_JSR temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (1U)).add_operation (GGS_U_33__32_ (uint32_t (2U)).multiply_operation (temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)).getter_oneBitCount (SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_instruction_MNOP.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_instruction_5F_MNOP::getter_length (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_Baseline_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func Baseline_intermediate_incDecRegisterInCondition.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_Baseline_5F_intermediate_5F_incDecRegisterInCondition::getter_length (Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (3U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (2U)) ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitBaselineCodeAtWordAddress?&?&
//--------------------------------------------------------------------------------------------------

void routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (const GGS_U_33__32_ constinArgument_inCode,
                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                            const GGS_Baseline_5F_assembly_5F_instruction constinArgument_inInstruction,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (ioArgument_ioWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_x_34_String (constinArgument_inCode, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)) ;
  callExtensionMethod_print ((cPtr_Baseline_5F_assembly_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 10)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 11)) ;
  {
  routine_emitCode_3F_ (constinArgument_inCode, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 12)) ;
  }
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 13)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine emitNoBaselineCodeAtWordAddress??&
//--------------------------------------------------------------------------------------------------

void routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (const GGS_U_33__32_ constinArgument_inWordAddress,
                                                          const GGS_Baseline_5F_assembly_5F_instruction constinArgument_inInstruction,
                                                          GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (constinArgument_inWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("      "), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 23)) ;
  callExtensionMethod_print ((cPtr_Baseline_5F_assembly_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 24)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 25)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_pseudo_LABEL.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_pseudo_5F_LABEL::method_enterLabelAtAddress (GGS_Baseline_5F_symbolTable & ioArgument_ioRoutineSymbolTable,
                                                                               GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), ioArgument_ioWordAddress, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 52)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_pseudo_ORG.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_pseudo_5F_ORG::method_enterLabelAtAddress (GGS_Baseline_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                             GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioWordAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_actualInstruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_actualInstruction::method_enterLabelAtAddress (GGS_Baseline_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                 GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_assembly_5F_actualInstruction temp_0 = this ;
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (callExtensionGetter_length ((const cPtr_Baseline_5F_assembly_5F_actualInstruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 68)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_pseudo_BEGINOFROUTINE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_1 = this ;
    test_0 = temp_1.readProperty_mIsRegular ().operator_and (GGS_Bool (ComparisonKind::notEqual, ioArgument_ioWordAddress.operator_and (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 81)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 81)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mRoutineName ().readProperty_location (), GGS_String ("the 8th bit of the routine address is not 0; a regular routine should be begin in the first half of a page"), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 82)) ;
    }
  }
  {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_4 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 84)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_pseudo_ENDOFROUTINE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                              GGS_String & ioArgument_ioListFileContents,
                                                                                              GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, ioArgument_ioWordAddress.objectCompare (temp_1.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 93)).add_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 93)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_2 = this ;
      const GGS_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_3 = this ;
      const GGS_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mRoutineName ().readProperty_location (), GGS_String ("the routine is too large, it does not lie in page ").add_operation (temp_3.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (ioArgument_ioWordAddress.subtract_operation (temp_4.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_String (" word(s) in excess)"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), fixItArray5  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)) ;
    }
  }
  {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_6 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_6, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 96)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_pseudo_ORG.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_pseudo_5F_ORG::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                     GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioWordAddress = temp_0.readProperty_mOrigin () ;
  {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_ORG temp_1 = this ;
  routine_setEmitAddress_3F_ (temp_1.readProperty_mOrigin ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 106)) ;
  }
  {
  const GGS_Baseline_5F_assembly_5F_pseudo_5F_ORG temp_2 = this ;
  routine_emitNoBaselineCodeAtWordAddress_3F__3F__26_ (ioArgument_ioWordAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 107)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_instruction_FD.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_instruction_5F_FD::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_4754 ;
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FD temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_addwf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (448U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_andwf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (320U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_comf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (576U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_decf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (192U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (704U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_incf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (640U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_iorwf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (256U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_movf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_rlf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (832U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_rrf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (768U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_subwf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (128U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_swapf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (896U)) ;
    }
    break ;
  case GGS_Baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_xorwf:
    {
      var_code_4754 = GGS_U_33__32_ (uint32_t (384U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_Baseline_5F_assembly_5F_instruction_5F_FD temp_2 = this ;
    test_1 = temp_2.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("baseline_build_binary_code.galgas4", 134)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_4754 = var_code_4754.operator_or (GGS_U_33__32_ (uint32_t (32U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 135)) ;
    }
  }
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FD temp_3 = this ;
  var_code_4754 = var_code_4754.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 137)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 137)) ;
  {
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FD temp_4 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_4754, ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 138)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_instruction_F.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_instruction_5F_F::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                        GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_5716 ;
  const GGS_Baseline_5F_assembly_5F_instruction_5F_F temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_code_5716 = GGS_U_33__32_ (uint32_t (96U)) ;
    }
    break ;
  case GGS_Baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_code_5716 = GGS_U_33__32_ (uint32_t (32U)) ;
    }
    break ;
  }
  const GGS_Baseline_5F_assembly_5F_instruction_5F_F temp_1 = this ;
  var_code_5716 = var_code_5716.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 152)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 152)) ;
  {
  const GGS_Baseline_5F_assembly_5F_instruction_5F_F temp_2 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_5716, ioArgument_ioWordAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_instruction_FB.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_instruction_5F_FB::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_6257 ;
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FB temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_Baseline_5F_bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_Baseline_5F_bit_5F_oriented_5F_op::Enumeration::enum_bcf:
    {
      var_code_6257 = GGS_U_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_Baseline_5F_bit_5F_oriented_5F_op::Enumeration::enum_bsf:
    {
      var_code_6257 = GGS_U_33__32_ (uint32_t (1280U)) ;
    }
    break ;
  }
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FB temp_1 = this ;
  var_code_6257 = var_code_6257.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 167)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 167)) ;
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FB temp_2 = this ;
  var_code_6257 = var_code_6257.operator_or (temp_2.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (5UL), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)) ;
  {
  const GGS_Baseline_5F_assembly_5F_instruction_5F_FB temp_3 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_6257, ioArgument_ioWordAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 169)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_instruction_BitTestSkip.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_instruction_5F_BitTestSkip::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_6856 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_6856 = GGS_U_33__32_ (uint32_t (1792U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_6856 = GGS_U_33__32_ (uint32_t (1536U)) ;
  }
  const GGS_Baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_2 = this ;
  var_code_6856 = var_code_6856.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 185)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 185)) ;
  const GGS_Baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_code_6856 = var_code_6856.operator_or (temp_3.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (5UL), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)) ;
  {
  const GGS_Baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_4 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_6856, ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 187)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_GOTO.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_GOTO::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_7485 ;
  const GGS_Baseline_5F_assembly_5F_GOTO temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_7485, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 197)) ;
  {
  const GGS_Baseline_5F_assembly_5F_GOTO temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (2560U)).operator_or (var_targetAddress_7485.operator_and (GGS_U_33__32_ (uint32_t (511U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_SKIP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_SKIP::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_Baseline_5F_assembly_5F_SKIP temp_0 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (2560U)).operator_or (ioArgument_ioWordAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)).operator_and (GGS_U_33__32_ (uint32_t (511U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)), ioArgument_ioWordAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_CALL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_CALL::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_8329 ;
  const GGS_Baseline_5F_assembly_5F_CALL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_8329, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 218)) ;
  {
  const GGS_Baseline_5F_assembly_5F_CALL temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (2304U)).operator_or (var_targetAddress_8329.operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc Baseline_assembly_incDecRegisterInCondition.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_Baseline_5F_assembly_5F_incDecRegisterInCondition::method_generateBinaryCodeAtAddress (const GGS_Baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_8729 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_Baseline_5F_assembly_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_8729 = GGS_U_33__32_ (uint32_t (960U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_8729 = GGS_U_33__32_ (uint32_t (704U)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_Baseline_5F_assembly_5F_incDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("baseline_build_binary_code.galgas4", 235)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_8729 = var_code_8729.operator_or (GGS_U_33__32_ (uint32_t (32U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 236)) ;
    }
  }
  const GGS_Baseline_5F_assembly_5F_incDecRegisterInCondition temp_4 = this ;
  var_code_8729 = var_code_8729.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 238)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 238)) ;
  {
  const GGS_Baseline_5F_assembly_5F_incDecRegisterInCondition temp_5 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_8729, ioArgument_ioWordAddress, temp_5, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 239)) ;
  }
}

