#include "all-declarations-9.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JSR.compute
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JSR::method_compute (const GGS_midrange_5F_symbolTableForConvertingRelatives constinArgument_inRoutineSymbolTable,
                                                           GGS_U_33__32_ & ioArgument_ioAddress,
                                                           GGS_Bool & ioArgument_ioJUMP_5F_or_5F_JSR_5F_fixed,
                                                           GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           const GGS_U_33__32_ constinArgument_inIndex,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_5361 ;
  const GGS_midrange_5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_5361, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 144)) ;
  GGS_U_33__32_ var_flags_5410 = ioArgument_ioAddress.operator_xor (var_targetAddress_5361 COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 146)) ;
  GGS_midrange_5F_call_5F_goto_5F_bit var_bit_31__31__5475 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::equal, var_flags_5410.operator_and (GGS_U_33__32_ (uint32_t (2048U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 148)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_bit_31__31__5475 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 149)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::equal, var_targetAddress_5361.operator_and (GGS_U_33__32_ (uint32_t (2048U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 150)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        var_bit_31__31__5475 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_clear (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 151)) ;
      }
    }
    if (GalgasBool::boolFalse == test_2) {
      var_bit_31__31__5475 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_set (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 153)) ;
    }
  }
  GGS_midrange_5F_call_5F_goto_5F_bit var_bit_31__32__5757 ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, var_flags_5410.operator_and (GGS_U_33__32_ (uint32_t (4096U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 157)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_bit_31__32__5757 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 158)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, var_targetAddress_5361.operator_and (GGS_U_33__32_ (uint32_t (4096U)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 159)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_bit_31__32__5757 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_clear (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 160)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      var_bit_31__32__5757 = GGS_midrange_5F_call_5F_goto_5F_bit::class_func_set (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 162)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_midrange_5F_intermediate_5F_JSR temp_6 = this ;
    const GGS_midrange_5F_intermediate_5F_JSR temp_7 = this ;
    test_5 = GGS_Bool (ComparisonKind::notEqual, var_bit_31__31__5475.objectCompare (temp_6.readProperty_mBit_31__31_ ())).operator_or (GGS_Bool (ComparisonKind::notEqual, var_bit_31__32__5757.objectCompare (temp_7.readProperty_mBit_31__32_ ())) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 165)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_midrange_5F_intermediate_5F_JSR temp_8 = this ;
      const GGS_midrange_5F_intermediate_5F_JSR temp_9 = this ;
      GGS_midrange_5F_intermediate_5F_actualInstruction var_instruction_6110 = GGS_midrange_5F_intermediate_5F_JSR::init_21__21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabel (), var_bit_31__31__5475, var_bit_31__32__5757, inCompiler COMMA_HERE) ;
      ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (constinArgument_inIndex, var_instruction_6110, inCompiler COMMA_HERE) ; 
      ioArgument_ioJUMP_5F_or_5F_JSR_5F_fixed = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (constinArgument_inIndex.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)).add_operation (GGS_String (":  JSR to other page fixed\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 174)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.compute
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_compute (const GGS_midrange_5F_symbolTableForConvertingRelatives constinArgument_inRoutineSymbolTable,
                                                                       GGS_U_33__32_ & ioArgument_ioAddress,
                                                                       GGS_Bool & /* ioArgument__5F_ioJUMP_5F_or_5F_JSR_5F_fixed */,
                                                                       GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                       const GGS_U_33__32_ /* constinArgument__5F_inIndex */,
                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_6866 ;
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mLabel (), var_targetAddress_6866, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 187)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_targetAddress_6866.objectCompare (ioArgument_ioAddress)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_2 = this ;
      const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLabel ().readProperty_location (), GGS_String ("Internal second pass error: the '").add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 189)).add_operation (GGS_String ("' label gets "), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 189)).add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)).add_operation (var_targetAddress_6866.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 191)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 190)).add_operation (GGS_String (" in first pass"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 191)), fixItArray4  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 189)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine midrange_compute_JSR_JUMP&&
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_compute_5F_JSR_5F_JUMP_26__26_ (GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                         GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 204)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 204)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 204)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("COMPUTE JSR and JUMP").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 205)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 206)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 206)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 206)) ;
  GGS_Bool var_jump_5F_or_5F_jsr_5F_fixed_7910 = GGS_Bool (true) ;
  GGS_U_33__32_ var_iteration_7946 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_7962 = true ;
  while (loop_7962) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_jump_5F_or_5F_jsr_5F_fixed_7910.operator_and (GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 209)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 209)).boolEnum () ;
      loop_7962 = test_0 == GalgasBool::boolTrue ;
      if (loop_7962) {
        var_jump_5F_or_5F_jsr_5F_fixed_7910 = GGS_Bool (false) ;
        var_iteration_7946.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 212)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_iteration_7946.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 213)) ;
        GGS_midrange_5F_symbolTableForConvertingRelatives var_symbolTable_8212 = GGS_midrange_5F_symbolTableForConvertingRelatives::init (HERE) ;
        GGS_U_33__32_ var_currentAddress_8285 = GGS_U_33__32_ (uint32_t (0U)) ;
        UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_8317 (ioArgument_ioGeneratedInstructionList) ;
        while (enumerator_8317.hasCurrentObject ()) {
          callExtensionMethod_defineLabelAtAddress ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_8317.current (HERE).ptr (), var_symbolTable_8212, var_currentAddress_8285, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 218)) ;
          enumerator_8317.gotoNextObject () ;
        }
        GGS_U_33__32_ var_lastAddressForFirstPass_8431 = var_currentAddress_8285 ;
        var_currentAddress_8285 = GGS_U_33__32_ (uint32_t (0U)) ;
        UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_8572 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_8563 (uint32_t (0)) ;
        while (enumerator_8572.hasCurrentObject ()) {
          callExtensionMethod_compute ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_8572.current (HERE).ptr (), var_symbolTable_8212, var_currentAddress_8285, var_jump_5F_or_5F_jsr_5F_fixed_7910, ioArgument_ioGeneratedInstructionList, index_8563, ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 224)) ;
          var_currentAddress_8285 = var_currentAddress_8285.add_operation (callExtensionGetter_instructionLength ((const cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_8572.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 225)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 225)) ;
          enumerator_8572.gotoNextObject () ;
          index_8563.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 223)) ;
        }
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::notEqual, var_lastAddressForFirstPass_8431.objectCompare (var_currentAddress_8285)).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            GenericArray <FixItDescription> fixItArray2 ;
            inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)), GGS_String ("Internal second pass error: the last address gets ").add_operation (var_currentAddress_8285.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)).add_operation (GGS_String (" value when checking relative branches, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)).add_operation (var_lastAddressForFirstPass_8431.getter_hexString (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 230)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 229)).add_operation (GGS_String (" value when computing routine map"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 230)), fixItArray2  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 228)) ;
          }
        }
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = var_jump_5F_or_5F_jsr_5F_fixed_7910.operator_not (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 232)).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No JUMP, no JSR to fix\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 233)) ;
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Program size: ").add_operation (var_currentAddress_8285.getter_string (SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)).add_operation (GGS_String (" instructions\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)), inCompiler  COMMA_SOURCE_FILE ("midrange_compute_JSR_JUMP.galgas4", 234)) ;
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
                                                            const GGS_midrange_5F_intermediate_5F_instruction constinArgument_inInstruction,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (ioArgument_ioWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 8)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_x_34_String (constinArgument_inCode, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 9)) ;
  callExtensionMethod_print ((cPtr_midrange_5F_intermediate_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 10)) ;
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
                                                          const GGS_midrange_5F_intermediate_5F_instruction constinArgument_inInstruction,
                                                          GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (constinArgument_inWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 36)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("      "), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 37)) ;
  callExtensionMethod_print ((cPtr_midrange_5F_intermediate_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 38)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 39)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_enterLabelAtAddress (GGS_midrange_5F_symbolTable & ioArgument_ioRoutineSymbolTable,
                                                                                   GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), ioArgument_ioAddress, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 66)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_enterLabelAtAddress (GGS_midrange_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_actualInstruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_actualInstruction::method_enterLabelAtAddress (GGS_midrange_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                     GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_actualInstruction temp_0 = this ;
  ioArgument_ioAddress = ioArgument_ioAddress.add_operation (callExtensionGetter_instructionLength ((const cPtr_midrange_5F_intermediate_5F_actualInstruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 84)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 84)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_NULL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_NULL::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioAddress */,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                         const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                         const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                         const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioAddress = temp_0.readProperty_mOrigin () ;
  {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_1 = this ;
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_2 = this ;
  routine_setEmitAddress_3F_ (temp_1.readProperty_mOrigin ().add_operation (temp_2.readProperty_mOrigin (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 113)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 113)) ;
  }
  {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_3 = this ;
  routine_emitNoMidrangeCodeAtWordAddress_3F__3F__26_ (ioArgument_ioAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 114)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_FD.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_FD::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                             const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                             const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                             const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                                             GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  GGS_U_33__32_ var_code_5229 = extensionGetter_basecode (temp_0.readProperty_mInstruction_5F_FD_5F_base_5F_code (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 148)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_2 = this ;
    test_1 = temp_2.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("midrange_build_binary_code.galgas4", 149)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_5229 = var_code_5229.operator_or (GGS_U_33__32_ (uint32_t (128U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 150)) ;
    }
  }
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
  var_code_5229 = var_code_5229.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 152)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 152)) ;
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_4 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_5229, ioArgument_ioAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_F.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_F::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                            const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                            const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                            GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  GGS_U_33__32_ var_code_6097 = extensionGetter_baseCode (temp_0.readProperty_mFinstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 175)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  var_code_6097 = var_code_6097.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 176)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 176)) ;
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_2 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_6097, ioArgument_ioAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 177)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_FB.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_FB::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                             const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                             const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                             const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                                             GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  GGS_U_33__32_ var_code_6875 = extensionGetter_baseCode (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 200)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  var_code_6875 = var_code_6875.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 201)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 201)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  var_code_6875 = var_code_6875.operator_or (temp_2.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 202)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 202)) ;
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_3 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_6875, ioArgument_ioAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 203)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_BitTestSkip.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                      const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                      const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                      const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                      GGS_String & ioArgument_ioListFileContents,
                                                                                                      GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_7510 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_7510 = GGS_U_33__32_ (uint32_t (7168U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_7510 = GGS_U_33__32_ (uint32_t (6144U)) ;
  }
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  var_code_7510 = var_code_7510.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 222)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 222)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_code_7510 = var_code_7510.operator_or (temp_3.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 223)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 223)) ;
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_4 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_7510, ioArgument_ioAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 224)) ;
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
  GGS_U_33__32_ var_code_8047 = GGS_U_33__32_ (uint32_t (10240U)).operator_or (constinArgument_inTargetAddress.operator_and (GGS_U_33__32_ (uint32_t (2047U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 234)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 234)) ;
  {
  routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (var_code_8047, ioArgument_ioAddress, GGS_String ("GOTO ").add_operation (constinArgument_inTargetLabel, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 235)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 235)) ;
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
  GGS_U_33__32_ var_code_9023 = GGS_U_33__32_ (uint32_t (8192U)).operator_or (constinArgument_inTargetAddress.operator_and (GGS_U_33__32_ (uint32_t (2047U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 259)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 259)) ;
  {
  routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (var_code_9023, ioArgument_ioAddress, GGS_String ("CALL ").add_operation (constinArgument_inTargetLabel, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 260)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 260)) ;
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
//   Overriding extension proc @midrange_intermediate_JUMP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JUMP::method_generateBinaryCodeAtAddress (const GGS_registerTable constinArgument_inRegisterTable,
                                                                                const GGS_constantMap constinArgument_inConstantMap,
                                                                                const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                const GGS_midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_usedRegisters_10121 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_targetAddress_10208 ;
  const GGS_midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_10208, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 288)) ;
  GGS_registerExpression var_pclath_5F_register_10266 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 291)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 292)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 293)), inCompiler COMMA_HERE) ;
  GGS_midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_10552 ;
  GGS_bitSliceTable joker_10588 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_pclath_5F_register_10266.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_build_binary_code.galgas4", 297)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_10552, joker_10588, var_usedRegisters_10121, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 295)) ;
  const GGS_midrange_5F_intermediate_5F_JUMP temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)).operator_or (var_pclath_5F_ipicregisterdescription_10552.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 308)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 307)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)).operator_or (var_pclath_5F_ipicregisterdescription_10552.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 315)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 314)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JUMP temp_2 = this ;
  switch (temp_2.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)).operator_or (var_pclath_5F_ipicregisterdescription_10552.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 325)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 324)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)).operator_or (var_pclath_5F_ipicregisterdescription_10552.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 332)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 331)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  {
  const GGS_midrange_5F_intermediate_5F_JUMP temp_3 = this ;
  routine_emit_5F_midrange_5F_GOTOinstruction_5F_nocheck_3F__3F__26__26_ (temp_3.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_10208, ioArgument_ioAddress, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 340)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_GOTO.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_GOTO::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                const GGS_midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_12165 ;
  const GGS_midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_12165, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 353)) ;
  {
  const GGS_midrange_5F_intermediate_5F_GOTO temp_1 = this ;
  const GGS_midrange_5F_intermediate_5F_GOTO temp_2 = this ;
  routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (temp_1.readProperty_mInstructionLocation (), ioArgument_ioAddress, temp_2.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_12165, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 355)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JSR.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JSR::method_generateBinaryCodeAtAddress (const GGS_registerTable constinArgument_inRegisterTable,
                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                               const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                               const GGS_midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                               GGS_U_33__32_ & ioArgument_ioAddress,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet var_usedRegisters_12690 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_targetAddress_12783 ;
  const GGS_midrange_5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_12783, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 369)) ;
  GGS_registerExpression var_pclath_5F_register_12841 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 372)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 373)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 374)), inCompiler COMMA_HERE) ;
  GGS_midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_13136 ;
  GGS_bitSliceTable joker_13172 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_pclath_5F_register_12841.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_build_binary_code.galgas4", 378)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_13136, joker_13172, var_usedRegisters_12690, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 376)) ;
  const GGS_midrange_5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 389)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 388)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 396)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 395)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JSR temp_2 = this ;
  switch (temp_2.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 406)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 405)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 413)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 412)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  {
  const GGS_midrange_5F_intermediate_5F_JSR temp_3 = this ;
  routine_emit_5F_midrange_5F_CALLinstruction_5F_nocheck_3F__3F__26__26_ (temp_3.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_12783, ioArgument_ioAddress, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 420)) ;
  }
  const GGS_midrange_5F_intermediate_5F_JSR temp_4 = this ;
  switch (temp_4.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 424)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 423)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (384UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 431)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 3"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 430)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JSR temp_5 = this ;
  switch (temp_5.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (4096UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 441)), ioArgument_ioAddress, GGS_String ("BCF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 440)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      {
      routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_BigInt::bigintFromU64 (5120UL).operator_or (GGS_BigInt::bigintFromU64 (512UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)).operator_or (var_pclath_5F_ipicregisterdescription_13136.readProperty_mRegisterAddress ().getter_bigint (SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)).operator_and (GGS_BigInt::bigintFromU64 (127UL) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 448)), ioArgument_ioAddress, GGS_String ("BSF PCLATH, 4"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 447)) ;
      }
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_CALL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_CALL::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                const GGS_midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_15725 ;
  const GGS_midrange_5F_intermediate_5F_CALL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_15725, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 467)) ;
  {
  const GGS_midrange_5F_intermediate_5F_CALL temp_1 = this ;
  const GGS_midrange_5F_intermediate_5F_CALL temp_2 = this ;
  routine_emit_5F_midrange_5F_CALLinstruction_3F__26__3F__3F__26_ (temp_1.readProperty_mInstructionLocation (), ioArgument_ioAddress, temp_2.readProperty_mTargetLabel ().readProperty_string (), var_targetAddress_15725, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 469)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_incDecRegisterInCondition.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                     const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                     const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                     const GGS_midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                                     GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_16256 ;
  GGS_String var_s_16275 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_16256 = GGS_U_33__32_ (uint32_t (3840U)) ;
      var_s_16275 = GGS_String ("INCFSZ") ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_16256 = GGS_U_33__32_ (uint32_t (2816U)) ;
    var_s_16275 = GGS_String ("DECFSZ") ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("midrange_build_binary_code.galgas4", 488)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_16256 = var_code_16256.operator_or (GGS_U_33__32_ (uint32_t (128U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 489)) ;
    }
  }
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
  var_code_16256 = var_code_16256.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 491)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 491)) ;
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_5 = this ;
  var_s_16275.plusAssignOperation(GGS_String (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 492)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 492)) ;
  {
  routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (var_code_16256, ioArgument_ioAddress, var_s_16275, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 493)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
    test_6 = temp_7.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      {
      const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
      routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (temp_8.readProperty_mInstructionLocation (), ioArgument_ioAddress, GGS_String ("$ + 2"), ioArgument_ioAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 496)), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 496)) ;
      }
    }
  }
  GGS_U_33__32_ var_targetAddress_16945 ;
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_9 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (GGS_LocatedString::init_21__21_ (temp_9.readProperty_mTargetLabel (), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 499)), inCompiler COMMA_HERE), var_targetAddress_16945, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 499)) ;
  {
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_10 = this ;
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_11 = this ;
  routine_emit_5F_midrange_5F_GOTOinstruction_3F__26__3F__3F__26_ (temp_10.readProperty_mInstructionLocation (), ioArgument_ioAddress, temp_11.readProperty_mTargetLabel (), var_targetAddress_16945, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 500)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_CLRWDT.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (100U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 512)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_CLRW.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                               GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (256U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 524)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_NOP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                              const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                              const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                              const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                              GGS_String & ioArgument_ioListFileContents,
                                                                                              GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_NOP temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 536)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_RETURN.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (8U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 548)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_RETFIE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (9U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 560)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_SLEEP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP temp_0 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (99U)), ioArgument_ioAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 572)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_literalOperation.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                           const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                           const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                           const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                                           GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  GGS_U_33__32_ var_code_20640 = extensionGetter_baseCode (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 599)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  var_code_20640 = var_code_20640.operator_or (temp_1.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 600)) ;
  {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_2 = this ;
  routine_emitMidrangeCodeAtWordAddress_3F__26__3F__26_ (var_code_20640, ioArgument_ioAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 601)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                           const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                           const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                           const GGS_midrange_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                           GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_21227 ;
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mLabel (), var_targetAddress_21227, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 613)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_targetAddress_21227.objectCompare (ioArgument_ioAddress)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_2 = this ;
      const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mLabel ().readProperty_location (), GGS_String ("Internal second pass error: the '").add_operation (temp_3.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 615)).add_operation (GGS_String ("' label gets "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 615)).add_operation (ioArgument_ioAddress.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)).add_operation (var_targetAddress_21227.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 617)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 616)).add_operation (GGS_String (" in first pass"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 617)), fixItArray4  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 615)) ;
    }
  }
  {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_5 = this ;
  routine_emitNoMidrangeCodeAtWordAddress_3F__3F__26_ (ioArgument_ioAddress, temp_5, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 619)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_MNOP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP::method_generateBinaryCodeAtAddress (const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               const GGS_midrange_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                               GGS_U_33__32_ & ioArgument_ioAddress,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("No generated code"), fixItArray3  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 632)) ;
    }
  }
  GGS_U_33__32_ var_idx_22063 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_22073 = true ;
  while (loop_22073) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::lowerThan, var_idx_22063.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_22073 = test_4 == GalgasBool::boolTrue ;
      if (loop_22073) {
        {
        routine_emitMidrangeDirectCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (0U)), ioArgument_ioAddress, GGS_String ("NOP"), ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 637)) ;
        }
        var_idx_22063.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 638)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine build_midrange_ipic_binary_code??????&!
//--------------------------------------------------------------------------------------------------

void routine_build_5F_midrange_5F_ipic_5F_binary_5F_code_3F__3F__3F__3F__3F__3F__26__21_ (const GGS_registerTable constinArgument_inRegisterTable,
                                                                                          const GGS_constantMap constinArgument_inConstantMap,
                                                                                          const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                          const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                                          const GGS_U_33__32_ constinArgument_inROMsize,
                                                                                          const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                                          GGS_U_33__32_ & outArgument_outUsedROMsize,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outUsedROMsize.drop () ; // Release 'out' argument
  GGS_midrange_5F_symbolTable var_symbolTable_23054 = GGS_midrange_5F_symbolTable::init (HERE) ;
  GGS_U_33__32_ var_currentAddress_23103 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_23134 (constinArgument_inGeneratedInstructionList) ;
  while (enumerator_23134.hasCurrentObject ()) {
    callExtensionMethod_enterLabelAtAddress ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_23134.current (HERE).ptr (), var_symbolTable_23054, var_currentAddress_23103, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 661)) ;
    enumerator_23134.gotoNextObject () ;
  }
  GGS_U_33__32_ var_lastAddressForFirstPass_23241 = var_currentAddress_23103 ;
  outArgument_outUsedROMsize = var_currentAddress_23103 ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 666)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 666)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 666)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("GENERATED CODE").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 667)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 668)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 668)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 668)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Address Code Mnemonic\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 669)) ;
  {
  routine_initCodeGenerator (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 670)) ;
  }
  var_currentAddress_23103 = GGS_U_33__32_ (uint32_t (0U)) ;
  {
  routine_setEmitAddress_3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 672)) ;
  }
  UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_23725 (constinArgument_inGeneratedInstructionList) ;
  while (enumerator_23725.hasCurrentObject ()) {
    callExtensionMethod_generateBinaryCodeAtAddress ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_23725.current (HERE).ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, constinArgument_inTotalBankCount, var_symbolTable_23054, ioArgument_ioListFileContents, var_currentAddress_23103, inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 674)) ;
    {
    routine_checkCurrentEmitAddress_3F_ (var_currentAddress_23103.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 682)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 682)) ;
    }
    enumerator_23725.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_lastAddressForFirstPass_23241.objectCompare (var_currentAddress_23103)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)), GGS_String ("Internal second pass error: the last address gets ").add_operation (var_currentAddress_23103.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)).add_operation (GGS_String (" value in second pass, while it gets "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)).add_operation (var_lastAddressForFirstPass_23241.getter_hexString (SOURCE_FILE ("midrange_build_binary_code.galgas4", 687)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 686)).add_operation (GGS_String (" value in first pass"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 687)), fixItArray1  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 685)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lastAddressForFirstPass_23241.objectCompare (constinArgument_inROMsize)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)), GGS_String ("Program too large: ").add_operation (var_lastAddressForFirstPass_23241.getter_string (SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)).add_operation (GGS_String (" bytes (rom size is "), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)).add_operation (constinArgument_inROMsize.getter_string (SOURCE_FILE ("midrange_build_binary_code.galgas4", 691)), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 690)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 691)), fixItArray3  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 689)) ;
      }
    }
  }
  UpEnumerator_actualConfigurationMap enumerator_24524 (constinArgument_inActualConfigurationMap) ;
  while (enumerator_24524.hasCurrentObject ()) {
    {
    routine_setEmitAddress_3F_ (enumerator_24524.current (HERE).readProperty_mRegisterAddress ().add_operation (enumerator_24524.current (HERE).readProperty_mRegisterAddress (), inCompiler COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 695)), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 695)) ;
    }
    {
    routine_emitCode_3F_ (enumerator_24524.current (HERE).readProperty_mRegisterValue (), inCompiler  COMMA_SOURCE_FILE ("midrange_build_binary_code.galgas4", 696)) ;
    }
    enumerator_24524.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_NULL.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_NULL::getter_instructionLength (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_pseudo_ORG.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::getter_instructionLength (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_pseudo_LABEL.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::getter_instructionLength (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_actualInstruction.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_actualInstruction::getter_instructionLength (Compiler */* inCompiler */
                                                                                            COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_JUMP.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_JUMP::getter_instructionLength (Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_JUMP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mBit_31__31_ ().objectCompare (GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 32)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 33)) ;
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_midrange_5F_intermediate_5F_JUMP temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_mBit_31__32_ ().objectCompare (GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 35)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 36)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_JSR.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_JSR::getter_instructionLength (Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mBit_31__31_ ().objectCompare (GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 45)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = result.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 46)) ;
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_midrange_5F_intermediate_5F_JSR temp_3 = this ;
    test_2 = GGS_Bool (ComparisonKind::notEqual, temp_3.readProperty_mBit_31__32_ ().objectCompare (GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 48)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      result = result.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("midrange_intermediate_instruction_length.galgas4", 49)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_instruction_MNOP.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP::getter_instructionLength (Compiler */* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_incDecRegisterInCondition.instructionLength
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition::getter_instructionLength (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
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
//   Overriding extension proc @midrange_instruction_FOREVER.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FOREVER::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                                Compiler * /* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_structured_if.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_structured_5F_if::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                                         Compiler * /* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CALL.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CALL::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_JSR.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_JSR::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                            Compiler * /* inCompiler */
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_GOTO.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_GOTO::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_JUMP.instructionUsesGOTOorCALL
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_JUMP::method_instructionUsesGOTOorCALL (GGS_Bool & ioArgument_ioUsesGOTOorCALL,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsesGOTOorCALL = GGS_Bool (true) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine handleMidrangeInstructionList????&&&?&?!?&
//--------------------------------------------------------------------------------------------------

void routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (const GGS__5B_midrange_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                                                const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                const GGS_constantMap constinArgument_inConstantMap,
                                                                                                GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                GGS_Bool & outArgument_outContinuesInSequence,
                                                                                                const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outContinuesInSequence.drop () ; // Release 'out' argument
  outArgument_outContinuesInSequence = GGS_Bool (true) ;
  UpEnumerator__5B_midrange_5F_instruction_5D_ enumerator_2306 (constinArgument_inInstructionList) ;
  while (enumerator_2306.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = outArgument_outContinuesInSequence.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 70)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_2306.current (HERE).readProperty_mInstructionLocation (), GGS_String ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 71)) ;
        outArgument_outContinuesInSequence = GGS_Bool (true) ;
      }
    }
    callExtensionMethod_build_5F_midrange_5F_ipic_5F_instructionList ((cPtr_midrange_5F_instruction *) enumerator_2306.current (HERE).ptr (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, outArgument_outContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 74)) ;
    enumerator_2306.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_nobanksel.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_nobanksel::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                     const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                     const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                     GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                     const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                     GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                     const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                     GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                     const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                     GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBank.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_instruction_5F_nobanksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"nobank\" here: bank selection should be preserved (use it in a \"banksave\" construct)"), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 107)) ;
    }
  }
  ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 109)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_savebank.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_savebank::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                    const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                    const GGS_constantMap constinArgument_inConstantMap,
                                                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                    GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                    GGS_String & ioArgument_ioListFileContents,
                                                                                                    const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                    GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                    const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                    GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                    const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                    Compiler * inCompiler
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_registerExpression var_status_5F_register_4289 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 130)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 131)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 132)), inCompiler COMMA_HERE) ;
  GGS_midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_4453 ;
  GGS_bitSliceTable joker_4662 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_status_5F_register_4289.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 137)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_4453, joker_4662, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 135)) ;
  GGS_midrange_5F_intermediate_5F_registerExpression var_save_5F_IPICregisterDescription_4786 ;
  const GGS_midrange_5F_instruction_5F_savebank temp_0 = this ;
  GGS_bitSliceTable joker_4990 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegister ().ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 148)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_save_5F_IPICregisterDescription_4786, joker_4990, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 146)) ;
  const GGS_midrange_5F_instruction_5F_savebank temp_1 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 158)), var_status_5F_ipicregisterdescription_4453, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 156)) ;
  const GGS_midrange_5F_instruction_5F_savebank temp_2 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_2.readProperty_mInstructionLocation (), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 165)), var_save_5F_IPICregisterDescription_4786, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 163)) ;
  GGS_U_33__32_ var_finalBank_5539 = ioArgument_ioCurrentBank ;
  {
  const GGS_midrange_5F_instruction_5F_savebank temp_3 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_3.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_5539, GGS_Bool (false), ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 170)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = ioArgument_ioContinuesInSequence.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 185)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_midrange_5F_instruction_5F_savebank temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mEndOfSaveBankInstruction (), GGS_String ("useless saving: execution does reach the end of \"savebank\" instruction list"), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 186)) ;
    }
  }
  const GGS_midrange_5F_instruction_5F_savebank temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_7.readProperty_mInstructionLocation (), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 191)), var_save_5F_IPICregisterDescription_4786, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 189)) ;
  const GGS_midrange_5F_instruction_5F_savebank temp_8 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 198)), var_status_5F_ipicregisterdescription_4453, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 196)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_banksel.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_banksel::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                   const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                   const GGS_constantMap constinArgument_inConstantMap,
                                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                   GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                                   const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                   const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                   GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                   const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBank.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_instruction_5F_banksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 219)) ;
    }
  }
  GGS_registerExpression var_status_5F_register_7332 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 223)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 224)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 225)), inCompiler COMMA_HERE) ;
  GGS_midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_7497 ;
  GGS_bitSliceTable var_bitSliceTable_7549 ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_status_5F_register_7332.ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_7497, var_bitSliceTable_7549, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 229)) ;
  const GGS_midrange_5F_instruction_5F_banksel temp_3 = this ;
  GGS_LocatedString var_rp_7774 = GGS_LocatedString::init_21__21_ (GGS_String ("RP"), temp_3.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_rpIndex_7870 ;
  GGS_U_33__32_ var_sliceSize_7889 ;
  var_bitSliceTable_7549.method_searchKey (var_rp_7774, var_rpIndex_7870, var_sliceSize_7889, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 239)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::lowerThan, var_sliceSize_7889.objectCompare (constinArgument_inTotalBankCount.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 240)).getter_significantBitCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 240)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_midrange_5F_instruction_5F_banksel temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("internal error: sliceSize == ").add_operation (var_sliceSize_7889.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)).add_operation (GGS_String (", total bank count == "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 241)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    const GGS_midrange_5F_instruction_5F_banksel temp_8 = this ;
    test_7 = GGS_Bool (ComparisonKind::equal, temp_8.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        const GGS_midrange_5F_instruction_5F_banksel temp_10 = this ;
        test_9 = temp_10.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          const GGS_midrange_5F_instruction_5F_banksel temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticWarning (temp_11.readProperty_mBankIndex ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)), fixItArray12  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 246)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_midrange_5F_instruction_5F_banksel temp_14 = this ;
      test_13 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_14.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (constinArgument_inTotalBankCount)).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        const GGS_midrange_5F_instruction_5F_banksel temp_15 = this ;
        const GGS_midrange_5F_instruction_5F_banksel temp_16 = this ;
        GenericArray <FixItDescription> fixItArray17 ;
        inCompiler->emitSemanticError (temp_15.readProperty_mBankIndex ().readProperty_location (), GGS_String ("the bank ").add_operation (temp_16.readProperty_mBankIndex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)).add_operation (GGS_String (" does not exist (the device has "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)).add_operation (GGS_String (" bank(s))"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)), fixItArray17  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 249)) ;
      }
    }
    if (GalgasBool::boolFalse == test_13) {
      GalgasBool test_18 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_18) {
        test_18 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 250)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_18) {
          const GGS_midrange_5F_instruction_5F_banksel temp_19 = this ;
          GGS_U_33__32_ var_shiftedBank_8620 = temp_19.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
          GGS_U_33__32_ var_idx_8667 = GGS_U_33__32_ (uint32_t (0U)) ;
          bool loop_8679 = true ;
          while (loop_8679) {
            GalgasBool test_20 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_20) {
              test_20 = GGS_Bool (ComparisonKind::lowerThan, var_idx_8667.objectCompare (var_sliceSize_7889)).boolEnum () ;
              loop_8679 = test_20 == GalgasBool::boolTrue ;
              if (loop_8679) {
                GGS_midrange_5F_bit_5F_oriented_5F_op var_op_8745 ;
                GalgasBool test_21 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_21) {
                  test_21 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_8620.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 255)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_21) {
                    var_op_8745 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 256)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_21) {
                  var_op_8745 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 258)) ;
                }
                const GGS_midrange_5F_instruction_5F_banksel temp_22 = this ;
                ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_22.readProperty_mInstructionLocation (), var_op_8745, var_status_5F_ipicregisterdescription_7497, var_rpIndex_7870.add_operation (var_idx_8667, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 264)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 260)) ;
                var_idx_8667.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 266)) ;
                var_shiftedBank_8620 = var_shiftedBank_8620.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 267)) ;
              }
            }
          }
          const GGS_midrange_5F_instruction_5F_banksel temp_23 = this ;
          ioArgument_ioCurrentBank = temp_23.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        }
      }
      if (GalgasBool::boolFalse == test_18) {
        GGS_Bool var_optimize_9209 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 271)) ;
        const GGS_midrange_5F_instruction_5F_banksel temp_24 = this ;
        GGS_U_33__32_ var_shiftedBank_9272 = temp_24.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        const GGS_midrange_5F_instruction_5F_banksel temp_25 = this ;
        GGS_U_33__32_ var_shiftedXorBank_9319 = temp_25.readProperty_mBankIndex ().readProperty_u_33__32_ ().operator_xor (ioArgument_ioCurrentBank COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 273)) ;
        GGS_U_33__32_ var_idx_9385 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_9397 = true ;
        while (loop_9397) {
          GalgasBool test_26 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_26) {
            test_26 = GGS_Bool (ComparisonKind::lowerThan, var_idx_9385.objectCompare (var_sliceSize_7889)).boolEnum () ;
            loop_9397 = test_26 == GalgasBool::boolTrue ;
            if (loop_9397) {
              GGS_midrange_5F_bit_5F_oriented_5F_op var_op_9463 ;
              GalgasBool test_27 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_27) {
                test_27 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_9272.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 277)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_27) {
                  var_op_9463 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 278)) ;
                }
              }
              if (GalgasBool::boolFalse == test_27) {
                var_op_9463 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 280)) ;
              }
              GalgasBool test_28 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_28) {
                test_28 = GGS_Bool (ComparisonKind::notEqual, var_shiftedXorBank_9319.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 282)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_or (var_optimize_9209.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 282)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 282)).boolEnum () ;
                if (GalgasBool::boolTrue == test_28) {
                  const GGS_midrange_5F_instruction_5F_banksel temp_29 = this ;
                  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_29.readProperty_mInstructionLocation (), var_op_9463, var_status_5F_ipicregisterdescription_7497, var_rpIndex_7870.add_operation (var_idx_9385, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 287)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 283)) ;
                }
              }
              if (GalgasBool::boolFalse == test_28) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 290)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String (": useless '").add_operation (extensionGetter_mnemonic (var_op_9463, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)).add_operation (GGS_String (" STATUS, "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 291)) ;
                ioArgument_ioListFileContents.plusAssignOperation(var_rpIndex_7870.add_operation (var_idx_9385, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)).add_operation (GGS_String ("' not generated\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 292)) ;
              }
              var_idx_9385.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 294)) ;
              var_shiftedBank_9272 = var_shiftedBank_9272.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 295)) ;
              var_shiftedXorBank_9319 = var_shiftedXorBank_9319.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 296)) ;
            }
          }
        }
        const GGS_midrange_5F_instruction_5F_banksel temp_30 = this ;
        ioArgument_ioCurrentBank = temp_30.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_banksel_register.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_banksel_5F_register::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                               GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                               const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                               const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                               GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBank.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 318)) ;
    }
  }
  GGS_registerExpression var_status_5F_register_11059 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 322)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 323)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 324)), inCompiler COMMA_HERE) ;
  GGS_midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_11349 ;
  GGS_bitSliceTable var_bitSliceTable_11405 ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_status_5F_register_11059.ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_11349, var_bitSliceTable_11405, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 326)) ;
  const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_3 = this ;
  GGS_LocatedString var_rp_11452 = GGS_LocatedString::init_21__21_ (GGS_String ("RP"), temp_3.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_rpIndex_11548 ;
  GGS_U_33__32_ var_sliceSize_11567 ;
  var_bitSliceTable_11405.method_searchKey (var_rp_11452, var_rpIndex_11548, var_sliceSize_11567, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 336)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::lowerThan, var_sliceSize_11567.objectCompare (constinArgument_inTotalBankCount.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 337)).getter_significantBitCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 337)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("internal error: sliceSize == ").add_operation (var_sliceSize_11567.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)).add_operation (GGS_String (", total bank count == "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 338)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_11875 ;
  GGS_U_33__32_ var_size_11910 ;
  GGS_registerProtection var_protection_11934 ;
  const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_7 = this ;
  GGS_bitSliceTable joker_11920_2 ; // Joker input parameter
  GGS_String joker_11920_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_7.readProperty_mRegister ().readProperty_mRegisterName (), var_registerAddressList_11875, var_size_11910, joker_11920_2, joker_11920_1, var_protection_11934, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 341)) ;
  const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_8 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_8.readProperty_mRegister ().readProperty_mRegisterName (), GGS_Bool (false), var_protection_11934, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 348)) ;
  GGS_U_33__32_ var_address_12054 = var_registerAddressList_11875.getter_first (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 349)) ;
  GGS_U_33__32_ var_newBank_12101 = var_address_12054.right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 350)) ;
  GGS_S_36__34_ var_offset_12203 ;
  const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_9 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_9.readProperty_mRegister ().readProperty_mOffset ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_offset_12203, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 352)) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::lowerThan, var_offset_12203.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("index value (").add_operation (var_offset_12203.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)).add_operation (GGS_String (") should be <= 0 "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)), fixItArray12  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 354)) ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      test_13 = GGS_Bool (ComparisonKind::greaterOrEqual, var_offset_12203.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 355)).objectCompare (var_size_11910)).boolEnum () ;
      if (GalgasBool::boolTrue == test_13) {
        const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_14 = this ;
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (temp_14.readProperty_mRegister ().readProperty_mEndOfOffsetExpression (), GGS_String ("maximum index value is ").add_operation (var_size_11910.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)), fixItArray15  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 356)) ;
      }
    }
  }
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_Bool (ComparisonKind::equal, var_newBank_12101.objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      GalgasBool test_17 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_17) {
        const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_18 = this ;
        test_17 = temp_18.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_19 = this ;
          GenericArray <FixItDescription> fixItArray20 ;
          inCompiler->emitSemanticWarning (temp_19.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)), fixItArray20  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 361)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_16) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::greaterOrEqual, var_newBank_12101.objectCompare (constinArgument_inTotalBankCount)).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_22 = this ;
        GenericArray <FixItDescription> fixItArray23 ;
        inCompiler->emitSemanticError (temp_22.readProperty_mRegister ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("the bank ").add_operation (var_newBank_12101.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)).add_operation (GGS_String (" does not exist (the device has "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)).add_operation (constinArgument_inTotalBankCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)).add_operation (GGS_String (" bank(s))"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)), fixItArray23  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 364)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      GalgasBool test_24 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_24) {
        test_24 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 365)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_24) {
          GGS_U_33__32_ var_shiftedBank_12973 = var_newBank_12101 ;
          GGS_U_33__32_ var_idx_13008 = GGS_U_33__32_ (uint32_t (0U)) ;
          bool loop_13020 = true ;
          while (loop_13020) {
            GalgasBool test_25 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_25) {
              test_25 = GGS_Bool (ComparisonKind::lowerThan, var_idx_13008.objectCompare (var_sliceSize_11567)).boolEnum () ;
              loop_13020 = test_25 == GalgasBool::boolTrue ;
              if (loop_13020) {
                GGS_midrange_5F_bit_5F_oriented_5F_op var_op_13086 ;
                GalgasBool test_26 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_26) {
                  test_26 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_12973.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 370)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_26) {
                    var_op_13086 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 371)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_26) {
                  var_op_13086 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 373)) ;
                }
                const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_27 = this ;
                ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_27.readProperty_mInstructionLocation (), var_op_13086, var_status_5F_ipicregisterdescription_11349, var_rpIndex_11548.add_operation (var_idx_13008, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 379)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 375)) ;
                var_idx_13008.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 381)) ;
                var_shiftedBank_12973 = var_shiftedBank_12973.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 382)) ;
              }
            }
          }
          ioArgument_ioCurrentBank = var_newBank_12101 ;
        }
      }
      if (GalgasBool::boolFalse == test_24) {
        GGS_Bool var_optimize_13540 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 386)) ;
        GGS_U_33__32_ var_shiftedBank_13603 = var_newBank_12101 ;
        GGS_U_33__32_ var_shiftedXorBank_13638 = var_newBank_12101.operator_xor (ioArgument_ioCurrentBank COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 388)) ;
        GGS_U_33__32_ var_idx_13692 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_13704 = true ;
        while (loop_13704) {
          GalgasBool test_28 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_28) {
            test_28 = GGS_Bool (ComparisonKind::lowerThan, var_idx_13692.objectCompare (var_sliceSize_11567)).boolEnum () ;
            loop_13704 = test_28 == GalgasBool::boolTrue ;
            if (loop_13704) {
              GGS_midrange_5F_bit_5F_oriented_5F_op var_op_13770 ;
              GalgasBool test_29 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_29) {
                test_29 = GGS_Bool (ComparisonKind::equal, var_shiftedBank_13603.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 392)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_29) {
                  var_op_13770 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bcf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 393)) ;
                }
              }
              if (GalgasBool::boolFalse == test_29) {
                var_op_13770 = GGS_midrange_5F_bit_5F_oriented_5F_op::class_func_bsf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 395)) ;
              }
              GalgasBool test_30 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_30) {
                test_30 = GGS_Bool (ComparisonKind::notEqual, var_shiftedXorBank_13638.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 397)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_or (var_optimize_13540.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 397)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 397)).boolEnum () ;
                if (GalgasBool::boolTrue == test_30) {
                  const GGS_midrange_5F_instruction_5F_banksel_5F_register temp_31 = this ;
                  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_31.readProperty_mInstructionLocation (), var_op_13770, var_status_5F_ipicregisterdescription_11349, var_rpIndex_11548.add_operation (var_idx_13692, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 402)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 398)) ;
                }
              }
              if (GalgasBool::boolFalse == test_30) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 405)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String (": useless '").add_operation (extensionGetter_mnemonic (var_op_13770, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)).add_operation (GGS_String (" STATUS, "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 406)) ;
                ioArgument_ioListFileContents.plusAssignOperation(var_rpIndex_11548.add_operation (var_idx_13692, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)).add_operation (GGS_String ("' not generated\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 407)) ;
              }
              var_idx_13692.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 409)) ;
              var_shiftedBank_13603 = var_shiftedBank_13603.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 410)) ;
              var_shiftedXorBank_13638 = var_shiftedXorBank_13638.right_shift_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 411)) ;
            }
          }
        }
        ioArgument_ioCurrentBank = var_newBank_12101 ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_FD.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FD::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                              const GGS_registerTable constinArgument_inRegisterTable,
                                                                                              const GGS_constantMap constinArgument_inConstantMap,
                                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                              GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                              GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                              const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                              GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                              const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                              GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                              const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                              GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_15341 ;
  const GGS_midrange_5F_instruction_5F_FD temp_0 = this ;
  GGS_bitSliceTable joker_15370 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_15341, joker_15370, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 432)) ;
  const GGS_midrange_5F_instruction_5F_FD temp_1 = this ;
  const GGS_midrange_5F_instruction_5F_FD temp_2 = this ;
  const GGS_midrange_5F_instruction_5F_FD temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mInstruction_5F_FD_5F_base_5F_code (), var_ipicregisterdescription_15341, temp_3.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 441)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_F.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_F::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                             const GGS_registerTable constinArgument_inRegisterTable,
                                                                                             const GGS_constantMap constinArgument_inConstantMap,
                                                                                             GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                             GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                             GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                             const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                             const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                             GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                             const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                             Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_16235 ;
  const GGS_midrange_5F_instruction_5F_F temp_0 = this ;
  GGS_bitSliceTable joker_16424 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_16235, joker_16424, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 465)) ;
  const GGS_midrange_5F_instruction_5F_F temp_1 = this ;
  const GGS_midrange_5F_instruction_5F_F temp_2 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mFAinstruction (), var_ipicregisterdescription_16235, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 474)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_FB.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FB::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                              const GGS_registerTable constinArgument_inRegisterTable,
                                                                                              const GGS_constantMap constinArgument_inConstantMap,
                                                                                              GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                              GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                              GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                              const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                              GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                              const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                              GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                              const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                              GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_17342 ;
  GGS_bitSliceTable var_bitSliceTable_17376 ;
  const GGS_midrange_5F_instruction_5F_FB temp_0 = this ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_17342, var_bitSliceTable_17376, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 497)) ;
  GGS_U_33__32_ var_bitNumber_17540 ;
  const GGS_midrange_5F_instruction_5F_FB temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_17376, var_bitNumber_17540, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 506)) ;
  const GGS_midrange_5F_instruction_5F_FB temp_2 = this ;
  const GGS_midrange_5F_instruction_5F_FB temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mBitOrientedOp (), var_ipicregisterdescription_17342, var_bitNumber_17540, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 513)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_JSR.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_JSR::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                               const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                               GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                               const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                               GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_18396 ;
  GGS_U_33__32_ var_requiredBank_18413 ;
  GGS_U_33__32_ var_returnedBank_18432 ;
  GGS_Bool var_preservesBank_18451 ;
  const GGS_midrange_5F_instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_18396, var_requiredBank_18413, var_returnedBank_18432, var_preservesBank_18451, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 537)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_18413.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 538)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_18413.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 538)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_instruction_5F_JSR temp_2 = this ;
      GGS_String var_errorMessage_18554 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)).add_operation (var_requiredBank_18413.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 539)) ;
      var_errorMessage_18554.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 540)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 541)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_18554.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 542)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_18554.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 544)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 544)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 544)) ;
      }
      const GGS_midrange_5F_instruction_5F_JSR temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_18554, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 546)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_18396.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_midrange_5F_instruction_5F_JSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 549)) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_preservesBank_18451.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 551)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBank_18432 ;
    }
  }
  const GGS_midrange_5F_instruction_5F_JSR temp_10 = this ;
  const GGS_midrange_5F_instruction_5F_JSR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_JSR::init_21__21__21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 558)), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 559)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 555)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrangeInstruction_checkbank.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrangeInstruction_5F_checkbank::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                 const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                 GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                 const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                 const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrangeInstruction_5F_checkbank temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mBankIndex ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrangeInstruction_5F_checkbank temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("Bank index should be <= 15"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 580)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 581)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_midrangeInstruction_5F_checkbank temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: there is no selected bank"), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 582)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_midrangeInstruction_5F_checkbank temp_8 = this ;
        test_7 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (temp_8.readProperty_mBankIndex ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_midrangeInstruction_5F_checkbank temp_9 = this ;
          const GGS_midrangeInstruction_5F_checkbank temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: the selected bank is ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)).add_operation (GGS_String (", required bank is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)).add_operation (temp_10.readProperty_mBankIndex ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)), fixItArray11  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 584)) ;
        }
      }
    }
  }
  const GGS_midrangeInstruction_5F_checkbank temp_12 = this ;
  ioArgument_ioCurrentBank = temp_12.readProperty_mBankIndex () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrangeInstruction_checknobank.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrangeInstruction_5F_checknobank::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                   const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                   const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                   GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                                                   GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                   const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                   const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                   GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                   const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 605)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrangeInstruction_5F_checknobank temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("checknobank fail: the ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)).add_operation (GGS_String (" bank is selected"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 606)) ;
      ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 607)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CALL.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CALL::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_21807 ;
  GGS_U_33__32_ var_requiredBank_21824 ;
  GGS_U_33__32_ var_returnedBank_21843 ;
  GGS_Bool var_preservesBank_21862 ;
  const GGS_midrange_5F_instruction_5F_CALL temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_21807, var_requiredBank_21824, var_returnedBank_21843, var_preservesBank_21862, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 627)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_21824.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 628)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_21824.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 628)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_instruction_5F_CALL temp_2 = this ;
      GGS_String var_errorMessage_21965 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)).add_operation (var_requiredBank_21824.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 629)) ;
      var_errorMessage_21965.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 630)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 631)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_21965.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 632)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_21965.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 634)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 634)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 634)) ;
      }
      const GGS_midrange_5F_instruction_5F_CALL temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_21965, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 636)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_21807.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_midrange_5F_instruction_5F_CALL temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 639)) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_preservesBank_21862.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 641)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBank_21843 ;
    }
  }
  const GGS_midrange_5F_instruction_5F_CALL temp_10 = this ;
  const GGS_midrange_5F_instruction_5F_CALL temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_CALL::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 645)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_JUMP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_JUMP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_23331 ;
  GGS_U_33__32_ var_requiredBank_23348 ;
  const GGS_midrange_5F_instruction_5F_JUMP temp_0 = this ;
  GGS_U_33__32_ joker_23362 ; // Joker input parameter
  GGS_Bool joker_23366 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_23331, var_requiredBank_23348, joker_23362, joker_23366, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 667)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_23348.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 668)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_23348.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 668)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_instruction_5F_JUMP temp_2 = this ;
      GGS_String var_errorMessage_23458 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)).add_operation (var_requiredBank_23348.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 669)) ;
      var_errorMessage_23458.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 670)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 671)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_23458.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 672)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_23458.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 674)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 674)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 674)) ;
      }
      const GGS_midrange_5F_instruction_5F_JUMP temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_23458, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 676)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_23331.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 678)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_midrange_5F_instruction_5F_JUMP temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 679)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_midrange_5F_instruction_5F_JUMP temp_9 = this ;
  const GGS_midrange_5F_instruction_5F_JUMP temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 686)), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 687)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 683)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_GOTO.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_GOTO::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_24865 ;
  GGS_U_33__32_ var_requiredBank_24882 ;
  const GGS_midrange_5F_instruction_5F_GOTO temp_0 = this ;
  GGS_U_33__32_ joker_24896 ; // Joker input parameter
  GGS_Bool joker_24900 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_24865, var_requiredBank_24882, joker_24896, joker_24900, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 707)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_24882.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 708)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_24882.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 708)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_instruction_5F_GOTO temp_2 = this ;
      GGS_String var_errorMessage_24992 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)).add_operation (var_requiredBank_24882.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 709)) ;
      var_errorMessage_24992.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 710)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 711)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_24992.plusAssignOperation(GGS_String ("does contain any reliable value"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 712)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_24992.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 714)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 714)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 714)) ;
      }
      const GGS_midrange_5F_instruction_5F_GOTO temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_24992, fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 716)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_24865.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 718)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_midrange_5F_instruction_5F_GOTO temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 719)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_midrange_5F_instruction_5F_GOTO temp_9 = this ;
  const GGS_midrange_5F_instruction_5F_GOTO temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 723)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CLRWDT.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CLRWDT::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                  const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                  const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                  GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                  const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                  const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                  GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                  const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_CLRWDT temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_CLRWDT::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 744)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_CLRW.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_CLRW::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_CLRW temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_CLRW::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 763)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_NOP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_NOP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                               const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                               GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                               const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                               const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                               GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_NOP temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_NOP::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 781)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_SLEEP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_SLEEP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                 const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                 GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                 const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                 const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                 const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_instruction_5F_SLEEP temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_SLEEP::init_21_ (temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 800)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_literalOperation.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_literalOperation::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                            GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                            const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                            GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                            const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_29137 ;
  const GGS_midrange_5F_instruction_5F_literalOperation temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_29137, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 819)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_29137.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_29137.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 821)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_midrange_5F_instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_29137.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)).add_operation (GGS_String (" (should be betwween -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 822)) ;
    }
  }
  const GGS_midrange_5F_instruction_5F_literalOperation temp_4 = this ;
  const GGS_midrange_5F_instruction_5F_literalOperation temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralInstruction (), var_result_29137.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 828)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 828)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 825)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_MNOP.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_MNOP::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                const GGS_U_33__32_ /* constinArgument__5F_inTotalBankCount */,
                                                                                                GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                                const GGS_Bool /* constinArgument__5F_inShouldPreserveBank */,
                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 849)) ;
    }
  }
  const GGS_midrange_5F_instruction_5F_MNOP temp_4 = this ;
  const GGS_midrange_5F_instruction_5F_MNOP temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 852)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_FOREVER.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_FOREVER::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                   const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                   const GGS_constantMap constinArgument_inConstantMap,
                                                                                                   GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                   GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                   GGS_String & ioArgument_ioListFileContents,
                                                                                                   const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                   const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                   GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                   const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                   Compiler * inCompiler
                                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_midrange_5F_instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 875)) ;
    }
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_midrange_5F_instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 878)) ;
    }
    break ;
  }
  GGS_U_33__32_ var_finalBank_31373 = ioArgument_ioCurrentBank ;
  GGS_String var_label_30__31413 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 882)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 882)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 883)) ;
  const GGS_midrange_5F_instruction_5F_FOREVER temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_30__31413, temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 884)) ;
  {
  const GGS_midrange_5F_instruction_5F_FOREVER temp_5 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_5.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_31373, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 885)) ;
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_31373)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_midrange_5F_instruction_5F_FOREVER temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfInstructionList (), GGS_String ("instruction list does not leave bank selection unchanged"), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 901)) ;
    }
  }
  const GGS_midrange_5F_instruction_5F_FOREVER temp_9 = this ;
  const GGS_midrange_5F_instruction_5F_FOREVER temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_30__31413, temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 904)) ;
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_STATIC_REPEAT.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_STATIC_5F_REPEAT::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                            GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                                            const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                            const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                            GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                            const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_lowerBound_33001 ;
  const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_33001, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 928)) ;
  GGS_S_36__34_ var_upperBound_33109 ;
  const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_33109, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 929)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lowerBound_33001.objectCompare (var_upperBound_33109)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("lower bound (").add_operation (var_lowerBound_33001.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)).add_operation (GGS_String (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)).add_operation (var_upperBound_33109.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)), fixItArray4  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 932)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_upperBound_33109.subtract_operation (var_lowerBound_33001, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 933)).objectCompare (GGS_S_36__34_ (int64_t (65535LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("repeat count (").add_operation (var_upperBound_33109.subtract_operation (var_lowerBound_33001, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)).add_operation (GGS_String (") too large (should be <= 0xFFFF)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)), fixItArray7  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 934)) ;
      }
    }
  }
  GGS_U_33__32_ var_finalBank_33516 = ioArgument_ioCurrentBank ;
  GGS_constantMap var_tempConstantMap_33548 = constinArgument_inConstantMap ;
  {
  const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_8 = this ;
  var_tempConstantMap_33548.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_33001, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 939)) ;
  }
  {
  const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_9 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_9.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_tempConstantMap_33548, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_33516, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 940)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_33516)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list does not leave bank selection unchanged"), fixItArray12  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 956)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = ioArgument_ioContinuesInSequence.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 958)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list contains an endless loop"), fixItArray15  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 959)) ;
    }
  }
  GGS_S_36__34_ var_idx_34284 = var_lowerBound_33001.add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 962)) ;
  bool loop_34307 = true ;
  while (loop_34307) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      GGS_Bool test_17 = GGS_Bool (ComparisonKind::lowerOrEqual, var_idx_34284.objectCompare (var_upperBound_33109)) ;
      if (GalgasBool::boolTrue == test_17.boolEnum ()) {
        test_17 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 963)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      }
      test_16 = test_17.boolEnum () ;
      loop_34307 = test_16 == GalgasBool::boolTrue ;
      if (loop_34307) {
        GGS_constantMap var_constantMap_34383 = constinArgument_inConstantMap ;
        {
        const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_18 = this ;
        var_constantMap_34383.setter_insertKey (temp_18.readProperty_mConstantName (), var_idx_34284, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 965)) ;
        }
        {
        const GGS_midrange_5F_instruction_5F_STATIC_5F_REPEAT temp_19 = this ;
        routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_19.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_constantMap_34383, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 966)) ;
        }
        var_idx_34284.plusAssignOperation(GGS_S_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 981)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_IF_BitTest.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_IF_5F_BitTest::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                                                         GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                         GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                                         const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                         GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                         const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                         GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                         const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_35589 ;
  GGS_bitSliceTable var_bitSliceTable_35623 ;
  const GGS_midrange_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_35589, var_bitSliceTable_35623, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1000)) ;
  GGS_U_33__32_ var_bitNumber_35787 ;
  const GGS_midrange_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_35623, var_bitNumber_35787, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1009)) ;
  const GGS_midrange_5F_instruction_5F_IF_5F_BitTest temp_2 = this ;
  const GGS_midrange_5F_instruction_5F_IF_5F_BitTest temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mSkipIfSet (), var_ipicregisterdescription_35589, var_bitNumber_35787, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1016)) ;
  GGS_Bool var_unusedContinuesInSequence_36019 = GGS_Bool (true) ;
  const GGS_midrange_5F_instruction_5F_IF_5F_BitTest temp_4 = this ;
  callExtensionMethod_build_5F_midrange_5F_ipic_5F_instructionList ((cPtr_midrange_5F_instruction *) temp_4.readProperty_mInstruction ().ptr (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, var_unusedContinuesInSequence_36019, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1024)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_incDecRegisterInCondition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_incDecRegisterInCondition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                          const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                                          const GGS_registerTable constinArgument_inRegisterTable,
                                                                                          const GGS_constantMap constinArgument_inConstantMap,
                                                                                          GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                          const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                          const GGS_Location constinArgument_inInstructionLocation,
                                                                                          const GGS_String constinArgument_inTargetLabel,
                                                                                          GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_37103 ;
  const GGS_midrange_5F_incDecRegisterInCondition temp_0 = this ;
  GGS_bitSliceTable joker_37132 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_37103, joker_37132, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1055)) ;
  const GGS_midrange_5F_incDecRegisterInCondition temp_1 = this ;
  const GGS_midrange_5F_incDecRegisterInCondition temp_2 = this ;
  const GGS_midrange_5F_incDecRegisterInCondition temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition::init_21__21__21__21__21__21_ (constinArgument_inInstructionLocation, var_ipicregisterdescription_37103, constinArgument_inTargetLabel, temp_1.readProperty_mIncrement (), temp_2.readProperty_m_5F_W_5F_isDestination (), temp_3.readProperty_mBranchIfZero ().operator_xor (constinArgument_inComplementaryBranch COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1071)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1065)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_incDecRegisterInCondition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_incDecRegisterInCondition::method_computeInstructionCountForCondition (const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                             GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                             Compiler * /* inCompiler */
                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_incDecRegisterInCondition temp_1 = this ;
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
//   Overriding extension proc @midrange_negateCondition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_negateCondition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                                const GGS_registerTable constinArgument_inRegisterTable,
                                                                                const GGS_constantMap constinArgument_inConstantMap,
                                                                                GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                const GGS_Location constinArgument_inInstructionLocation,
                                                                                const GGS_String constinArgument_inTargetLabel,
                                                                                GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_negateCondition temp_0 = this ;
  callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, constinArgument_inComplementaryBranch.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1106)), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1101)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_negateCondition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_negateCondition::method_computeInstructionCountForCondition (const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                   GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_negateCondition temp_0 = this ;
  callExtensionMethod_computeInstructionCountForCondition ((cPtr_midrange_5F_conditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inComplementaryBranch.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1122)), outArgument_outInstructionCount, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1121)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_andCondition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_andCondition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                             const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                             const GGS_registerTable constinArgument_inRegisterTable,
                                                                             const GGS_constantMap constinArgument_inConstantMap,
                                                                             GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                             const GGS_Bool constinArgument_inComplementaryBranch,
                                                                             const GGS_Location constinArgument_inInstructionLocation,
                                                                             const GGS_String constinArgument_inTargetLabel,
                                                                             GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                             GGS_String & ioArgument_ioListFileContents,
                                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inComplementaryBranch.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_andCondition temp_1 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1142)) ;
      const GGS_midrange_5F_andCondition temp_2 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_2.readProperty_mRightExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1155)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_label_30__40270 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1169)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1169)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1169)) ;
    const GGS_midrange_5F_andCondition temp_3 = this ;
    callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_3.readProperty_mLeftExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, var_label_30__40270, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1170)) ;
    const GGS_midrange_5F_andCondition temp_4 = this ;
    callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_4.readProperty_mRightExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1183)) ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_30__40270, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1196)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_andCondition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_andCondition::method_computeInstructionCountForCondition (const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_countLeft_41447 ;
  const GGS_midrange_5F_andCondition temp_0 = this ;
  callExtensionMethod_computeInstructionCountForCondition ((cPtr_midrange_5F_conditionExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inComplementaryBranch, var_countLeft_41447, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1205)) ;
  GGS_U_33__32_ var_countRight_41557 ;
  const GGS_midrange_5F_andCondition temp_1 = this ;
  callExtensionMethod_computeInstructionCountForCondition ((cPtr_midrange_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inComplementaryBranch, var_countRight_41557, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1209)) ;
  outArgument_outInstructionCount = var_countLeft_41447.add_operation (var_countRight_41557, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1213)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_bitTest_in_structured_if_condition.buildIPICinstructionForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_buildIPICinstructionForCondition (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                               const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                               const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                               const GGS_Location constinArgument_inInstructionLocation,
                                                                                                               const GGS_String constinArgument_inTargetLabel,
                                                                                                               GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_42332 ;
  GGS_bitSliceTable var_bitSliceTable_42366 ;
  const GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_0 = this ;
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_42332, var_bitSliceTable_42366, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1230)) ;
  GGS_U_33__32_ var_bitNumber_42530 ;
  const GGS_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_42366, var_bitNumber_42530, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1239)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inComplementaryBranch, var_ipicregisterdescription_42332, var_bitNumber_42530, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1246)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (constinArgument_inInstructionLocation, GGS_LocatedString::init_21__21_ (constinArgument_inTargetLabel, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1255)), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1256)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1252)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_bitTest_in_structured_if_condition.computeInstructionCountForCondition
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_computeInstructionCountForCondition (const GGS_Bool /* constinArgument__5F_inComplementaryBranch */,
                                                                                                                  GGS_U_33__32_ & outArgument_outInstructionCount,
                                                                                                                  Compiler * /* inCompiler */
                                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outInstructionCount = GGS_U_33__32_ (uint32_t (2U)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_structured_if.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_structured_5F_if::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                            GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                                            const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                            const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                            GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                            const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_generateComplementaryCondition_43834 = GGS_Bool (false) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1285)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_directCount_43971 ;
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_1 = this ;
      callExtensionMethod_computeInstructionCountForCondition ((cPtr_midrange_5F_conditionExpression *) temp_1.readProperty_mIfCondition ().ptr (), GGS_Bool (true), var_directCount_43971, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1286)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_3 = this ;
        test_2 = GGS_Bool (ComparisonKind::greaterThan, temp_3.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1287)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          var_directCount_43971.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1288)) ;
        }
      }
      GGS_U_33__32_ var_complementaryCount_44152 ;
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_4 = this ;
      callExtensionMethod_computeInstructionCountForCondition ((cPtr_midrange_5F_conditionExpression *) temp_4.readProperty_mIfCondition ().ptr (), GGS_Bool (false), var_complementaryCount_44152, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1290)) ;
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_6 = this ;
        test_5 = GGS_Bool (ComparisonKind::greaterThan, temp_6.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1291)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          var_complementaryCount_44152.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1292)) ;
        }
      }
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = GGS_Bool (ComparisonKind::lowerThan, var_complementaryCount_44152.objectCompare (var_directCount_43971)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_generateComplementaryCondition_43834 = GGS_Bool (true) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).add_operation (GGS_String (": generates complementary test (saves "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).add_operation (var_directCount_43971.subtract_operation (var_complementaryCount_44152, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1297)).getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1297)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)).add_operation (GGS_String (" instruction"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1297)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1296)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_Bool (ComparisonKind::greaterThan, var_directCount_43971.subtract_operation (var_complementaryCount_44152, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1298)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("s"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1299)) ;
            }
          }
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String (")\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1301)) ;
        }
      }
    }
  }
  GGS_U_33__32_ var_elseBranchFinalBank_44779 = ioArgument_ioCurrentBank ;
  GGS_U_33__32_ var_thenBranchFinalBank_44826 = ioArgument_ioCurrentBank ;
  GGS_Bool var_elseContinuesInSequence_44874 ;
  GGS_Bool var_thenContinuesInSequence_44910 ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_generateComplementaryCondition_43834.boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      GGS_String var_label_5F_nextCondition_44999 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1310)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1310)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1310)) ;
      GGS_String var_label_5F_endOfIfinstruction_45094 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1311)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1311)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1311)) ;
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_10 = this ;
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_11 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_10.readProperty_mIfCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), temp_11.readProperty_mInstructionLocation (), var_label_5F_nextCondition_44999, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1313)) ;
      {
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_12 = this ;
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_12.readProperty_mElseInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_elseBranchFinalBank_44779, constinArgument_inShouldPreserveBank, var_elseContinuesInSequence_44874, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1327)) ;
      }
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_14 = this ;
        test_13 = GGS_Bool (ComparisonKind::greaterThan, temp_14.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1343)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          const GGS_midrange_5F_instruction_5F_structured_5F_if temp_15 = this ;
          const GGS_midrange_5F_instruction_5F_structured_5F_if temp_16 = this ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_15.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_45094, temp_16.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1344)) ;
        }
      }
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_17 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_nextCondition_44999, temp_17.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1346)) ;
      {
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_18 = this ;
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_18.readProperty_mThenInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_thenBranchFinalBank_44826, constinArgument_inShouldPreserveBank, var_thenContinuesInSequence_44910, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1347)) ;
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_20 = this ;
        test_19 = GGS_Bool (ComparisonKind::greaterThan, temp_20.readProperty_mThenInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1362)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          const GGS_midrange_5F_instruction_5F_structured_5F_if temp_21 = this ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_45094, temp_21.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1363)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GGS_String var_label_5F_nextCondition_46964 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1367)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1367)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1367)) ;
    GGS_String var_label_5F_endOfIfinstruction_47059 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1368)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1368)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1368)) ;
    const GGS_midrange_5F_instruction_5F_structured_5F_if temp_22 = this ;
    const GGS_midrange_5F_instruction_5F_structured_5F_if temp_23 = this ;
    callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) temp_22.readProperty_mIfCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_23.readProperty_mInstructionLocation (), var_label_5F_nextCondition_46964, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1370)) ;
    {
    const GGS_midrange_5F_instruction_5F_structured_5F_if temp_24 = this ;
    routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_24.readProperty_mThenInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_thenBranchFinalBank_44826, constinArgument_inShouldPreserveBank, var_thenContinuesInSequence_44910, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1384)) ;
    }
    GalgasBool test_25 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_25) {
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_26 = this ;
      test_25 = GGS_Bool (ComparisonKind::greaterThan, temp_26.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1400)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_27 = this ;
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_28 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_27.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_47059, temp_28.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1401)) ;
      }
    }
    const GGS_midrange_5F_instruction_5F_structured_5F_if temp_29 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_nextCondition_46964, temp_29.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1403)) ;
    {
    const GGS_midrange_5F_instruction_5F_structured_5F_if temp_30 = this ;
    routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_30.readProperty_mElseInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_elseBranchFinalBank_44779, constinArgument_inShouldPreserveBank, var_elseContinuesInSequence_44874, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1404)) ;
    }
    GalgasBool test_31 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_31) {
      const GGS_midrange_5F_instruction_5F_structured_5F_if temp_32 = this ;
      test_31 = GGS_Bool (ComparisonKind::greaterThan, temp_32.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1419)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_31) {
        const GGS_midrange_5F_instruction_5F_structured_5F_if temp_33 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_47059, temp_33.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1420)) ;
      }
    }
  }
  GalgasBool test_34 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_34) {
    test_34 = GGS_Bool (ComparisonKind::equal, var_elseBranchFinalBank_44779.objectCompare (var_thenBranchFinalBank_44826)).boolEnum () ;
    if (GalgasBool::boolTrue == test_34) {
      ioArgument_ioCurrentBank = var_elseBranchFinalBank_44779 ;
    }
  }
  if (GalgasBool::boolFalse == test_34) {
    const GGS_midrange_5F_instruction_5F_structured_5F_if temp_35 = this ;
    GenericArray <FixItDescription> fixItArray36 ;
    inCompiler->emitSemanticError (temp_35.readProperty_mEndOfElsePartLocation (), GGS_String ("This branch does not leave bank selection value as the first one does"), fixItArray36  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1426)) ;
    var_elseBranchFinalBank_44779 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1427)) ;
  }
  ioArgument_ioContinuesInSequence = var_thenContinuesInSequence_44910.operator_or (var_elseContinuesInSequence_44874 COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1430)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_do_while.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_do_5F_while::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                                                       GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                       GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                       GGS_String & ioArgument_ioListFileContents,
                                                                                                       const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                       GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                       const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                       GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                       const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_labelInstructionBegin_49903 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1449)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1449)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1449)) ;
  const GGS_midrange_5F_instruction_5F_do_5F_while temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_49903, temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1451)) ;
  GGS_U_33__32_ var_finalBank_50171 = ioArgument_ioCurrentBank ;
  {
  const GGS_midrange_5F_instruction_5F_do_5F_while temp_1 = this ;
  routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (temp_1.readProperty_mRepeatedInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_finalBank_50171, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1454)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_50171)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_midrange_5F_instruction_5F_do_5F_while temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mEndOfRepeatedInstructionList (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray4  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1470)) ;
    }
  }
  const GGS_midrange_5F_instruction_5F_do_5F_while temp_5 = this ;
  UpEnumerator__5B_midrange_5F_part_5D_ enumerator_50729 (temp_5.readProperty_mWhilePartList ()) ;
  while (enumerator_50729.hasCurrentObject ()) {
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::equal, enumerator_50729.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1474)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_midrange_5F_instruction_5F_do_5F_while temp_7 = this ;
        callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) enumerator_50729.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), temp_7.readProperty_mInstructionLocation (), var_labelInstructionBegin_49903, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1475)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GGS_String var_nextBranchLabel_51178 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1489)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1489)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1489)) ;
      const GGS_midrange_5F_instruction_5F_do_5F_while temp_8 = this ;
      callExtensionMethod_buildIPICinstructionForCondition ((cPtr_midrange_5F_conditionExpression *) enumerator_50729.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_8.readProperty_mInstructionLocation (), var_nextBranchLabel_51178, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1490)) ;
      GGS_U_33__32_ var_bank_51623 = ioArgument_ioCurrentBank ;
      {
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (enumerator_50729.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, var_bank_51623, constinArgument_inShouldPreserveBank, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1504)) ;
      }
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_bank_51623)).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          GenericArray <FixItDescription> fixItArray10 ;
          inCompiler->emitSemanticError (enumerator_50729.current (HERE).readProperty_mEndOfPartLocation (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray10  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1520)) ;
        }
      }
      const GGS_midrange_5F_instruction_5F_do_5F_while temp_11 = this ;
      const GGS_midrange_5F_instruction_5F_do_5F_while temp_12 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_GOTO::init_21__21_ (temp_11.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_49903, temp_12.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1522)) ;
      const GGS_midrange_5F_instruction_5F_do_5F_while temp_13 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (GGS_LocatedString::init_21__21_ (var_nextBranchLabel_51178, temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1523)) ;
    }
    enumerator_50729.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_instruction_IF_IncDec.build_midrange_ipic_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_instruction_5F_IF_5F_IncDec::method_build_5F_midrange_5F_ipic_5F_instructionList (const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                        const GGS_constantMap constinArgument_inConstantMap,
                                                                                                        GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                        GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                                        const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                        GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                                                        const GGS_Bool constinArgument_inShouldPreserveBank,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                        GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_53135 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_instruction_5F_IF_5F_IncDec temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_53135 = GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_incfsz (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1546)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_baseCode_53135 = GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_decfsz (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1548)) ;
  }
  GGS_midrange_5F_intermediate_5F_registerExpression var_ipicregisterdescription_53445 ;
  const GGS_midrange_5F_instruction_5F_IF_5F_IncDec temp_2 = this ;
  GGS_bitSliceTable joker_53474 ; // Joker input parameter
  callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) temp_2.readProperty_mRegisterExpression ().ptr (), constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_ipicregisterdescription_53445, joker_53474, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1551)) ;
  const GGS_midrange_5F_instruction_5F_IF_5F_IncDec temp_3 = this ;
  const GGS_midrange_5F_instruction_5F_IF_5F_IncDec temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_baseCode_53135, var_ipicregisterdescription_53445, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1561)) ;
  GGS_Bool var_unusedContinuesInSequence_53706 = GGS_Bool (true) ;
  const GGS_midrange_5F_instruction_5F_IF_5F_IncDec temp_5 = this ;
  callExtensionMethod_build_5F_midrange_5F_ipic_5F_instructionList ((cPtr_midrange_5F_instruction *) temp_5.readProperty_mInstruction ().ptr (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, constinArgument_inTotalBankCount, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBank, var_unusedContinuesInSequence_53706, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1569)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine build_midrange_assembly_instruction_list???????!&&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_midrange_5F_assembly_5F_instruction_5F_list_3F__3F__3F__3F__3F__3F__3F__21__26__26_ (const GGS_U_33__32_ constinArgument_inTotalPageCount,
                                                                                                           const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                                                           const GGS_String constinArgument_inSharedRAMBankName,
                                                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                           const GGS_midrange_5F_model constinArgument_inPiccoloModel,
                                                                                                           const GGS_Bool constinArgument_inHasInterrupt,
                                                                                                           GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & outArgument_outGeneratedInstructionList,
                                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedInstructionList.drop () ; // Release 'out' argument
  GGS_String var_generationOptimizationMessages_54598 = GGS_String::makeEmptyString () ;
  GGS_routineMap var_routineMap_54693 = GGS_routineMap::init (HERE) ;
  UpEnumerator__5B_midrange_5F_routineDefinition_5D_ enumerator_54746 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_54746.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_54746.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1602)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_54746.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1602)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_54746.current (HERE).readProperty_mRequiredBank ().readProperty_location (), GGS_String ("the required bank value should be lower or equal to 15"), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1603)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_54746.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1605)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_54746.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1605)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_54746.current (HERE).readProperty_mReturnedBank ().readProperty_location (), GGS_String ("the returned bank value should be lower or equal to 15"), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1606)) ;
      }
    }
    {
    var_routineMap_54693.setter_insertKey (enumerator_54746.current (HERE).readProperty_mRoutineName (), enumerator_54746.current (HERE).readProperty_mIsNoReturn (), enumerator_54746.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_54746.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_54746.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1608)) ;
    }
    enumerator_54746.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1611)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      {
      routine_print_5F_constant_5F_definition_3F__26_ (constinArgument_inConstantMap, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1612)) ;
      }
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_routineMap_54693.getter_contains (GGS_String ("main") COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1618)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_Bool var_isNoReturn_55615 ;
      GGS_U_33__32_ var_requiredBank_55637 ;
      GGS_U_33__32_ joker_55651 ; // Joker input parameter
      GGS_Bool joker_55655 ; // Joker input parameter
      var_routineMap_54693.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1619)), inCompiler COMMA_HERE), var_isNoReturn_55615, var_requiredBank_55637, joker_55651, joker_55655, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1619)) ;
      GGS_Location var_mainDeclarationLocation_55677 = var_routineMap_54693.getter_locationForKey (GGS_String ("main"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1620)) ;
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_isNoReturn_55615.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1621)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (var_mainDeclarationLocation_55677, GGS_String ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main bank:requires 0\""), fixItArray7  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1622)) ;
        }
      }
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_55637.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (var_mainDeclarationLocation_55677, GGS_String ("the \"main\" should be declared with \"requires:bank 0\" qualifier: \"noreturn main bank:requires 0\""), fixItArray9  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1625)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GenericArray <FixItDescription> fixItArray10 ;
    inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), GGS_String ("the program should declare the \"main\" routine"), fixItArray10  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1628)) ;
  }
  GGS_U_33__32_ var_localLabelIndex_56259 = GGS_U_33__32_ (uint32_t (0U)) ;
  {
  routine_handleInterruptRoutine_3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__21__26_ (constinArgument_inPiccoloModel, constinArgument_inHasInterrupt, constinArgument_inRegisterTable, constinArgument_inSharedRAMBankName, var_routineMap_54693, constinArgument_inTotalBankCount, constinArgument_inConstantMap, constinArgument_inTotalPageCount, var_generationOptimizationMessages_54598, var_localLabelIndex_56259, ioArgument_ioListFileContents, outArgument_outGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1632)) ;
  }
  GGS_U_33__32_ var_currentPage_56693 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_56711 = true ;
  while (loop_56711) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_Bool (ComparisonKind::lowerThan, var_currentPage_56693.objectCompare (constinArgument_inTotalPageCount)).boolEnum () ;
      loop_56711 = test_11 == GalgasBool::boolTrue ;
      if (loop_56711) {
        GGS_Bool var_orgGenerated_56770 = GGS_Bool (ComparisonKind::equal, var_currentPage_56693.objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
        UpEnumerator__5B_midrange_5F_routineDefinition_5D_ enumerator_56855 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
        while (enumerator_56855.hasCurrentObject ()) {
          GalgasBool test_12 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_12) {
            test_12 = GGS_Bool (ComparisonKind::equal, enumerator_56855.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (var_currentPage_56693)).boolEnum () ;
            if (GalgasBool::boolTrue == test_12) {
              GalgasBool test_13 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_13) {
                test_13 = var_orgGenerated_56770.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1653)).boolEnum () ;
                if (GalgasBool::boolTrue == test_13) {
                  outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG::init_21_ (var_currentPage_56693.multiply_operation (GGS_U_33__32_ (uint32_t (2048U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1654)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1654)) ;
                  var_orgGenerated_56770 = GGS_Bool (true) ;
                }
              }
              GGS_U_33__32_ var_currentBank_57111 = enumerator_56855.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ () ;
              GGS_routineKind var_routineKind_57170 ;
              GalgasBool test_14 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_14) {
                test_14 = enumerator_56855.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
                if (GalgasBool::boolTrue == test_14) {
                  var_routineKind_57170 = GGS_routineKind::class_func_noReturnRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1660)) ;
                }
              }
              if (GalgasBool::boolFalse == test_14) {
                var_routineKind_57170 = GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1662)) ;
              }
              outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL::init_21__21_ (enumerator_56855.current (HERE).readProperty_mRoutineName (), GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1664)) ;
              GGS_Bool var_continuesInSequence_57797 ;
              {
              routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (enumerator_56855.current (HERE).readProperty_mInstructionList (), var_routineMap_54693, constinArgument_inRegisterTable, constinArgument_inConstantMap, var_localLabelIndex_56259, outArgument_outGeneratedInstructionList, var_generationOptimizationMessages_54598, constinArgument_inTotalBankCount, var_currentBank_57111, enumerator_56855.current (HERE).readProperty_mPreservesBank (), var_continuesInSequence_57797, var_routineKind_57170, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1665)) ;
              }
              GalgasBool test_15 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_15) {
                test_15 = enumerator_56855.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)).operator_and (GGS_Bool (ComparisonKind::notEqual, enumerator_56855.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_currentBank_57111.objectCompare (enumerator_56855.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1680)).boolEnum () ;
                if (GalgasBool::boolTrue == test_15) {
                  GenericArray <FixItDescription> fixItArray16 ;
                  inCompiler->emitSemanticError (enumerator_56855.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution will not set bank selection to ").add_operation (enumerator_56855.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1681)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1681)), fixItArray16  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1681)) ;
                }
              }
              GalgasBool test_17 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_17) {
                test_17 = enumerator_56855.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_57797 COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1683)).boolEnum () ;
                if (GalgasBool::boolTrue == test_17) {
                  GenericArray <FixItDescription> fixItArray18 ;
                  inCompiler->emitSemanticError (enumerator_56855.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution should not reach the end of a \"noreturn\" routine"), fixItArray18  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1684)) ;
                }
              }
              GalgasBool test_19 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_19) {
                test_19 = enumerator_56855.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1687)).boolEnum () ;
                if (GalgasBool::boolTrue == test_19) {
                  outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_RETURN::init_21_ (enumerator_56855.current (HERE).readProperty_mRoutineName ().readProperty_location (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1688)) ;
                }
              }
            }
          }
          enumerator_56855.gotoNextObject () ;
        }
        var_currentPage_56693.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1692)) ;
      }
    }
  }
  GalgasBool test_20 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_20) {
    test_20 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1695)).boolEnum () ;
    if (GalgasBool::boolTrue == test_20) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1696)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1696)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1696)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("IPIC INSTRUCTION LIST").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1697)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1698)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1698)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1698)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Generated intermediate code:\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1699)) ;
      GGS_U_33__32_ var_idx_58905 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_U_33__32_ var_currentAddress_58926 = GGS_U_33__32_ (uint32_t (0U)) ;
      UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_58958 (outArgument_outGeneratedInstructionList) ;
      while (enumerator_58958.hasCurrentObject ()) {
        callExtensionMethod_setCurrentAddress ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_58958.current (HERE).ptr (), var_currentAddress_58926, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1703)) ;
        ioArgument_ioListFileContents.plusAssignOperation(var_idx_58905.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)).getter_leftPadding (GGS_U_33__32_ (uint32_t (5U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1704)) ;
        callExtensionMethod_print ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_58958.current (HERE).ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1705)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1706)) ;
        var_idx_58905.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1707)) ;
        enumerator_58958.gotoNextObject () ;
      }
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1709)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Minimum code size without optimization: ").add_operation (var_currentAddress_58926.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)).add_operation (GGS_String (" instructions.\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1710)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine interruptRoutineShouldSavePCLATH??&!
//--------------------------------------------------------------------------------------------------

void routine_interruptRoutineShouldSavePCLATH_3F__3F__26__21_ (const GGS_midrange_5F_model constinArgument_inPiccoloModel,
                                                               const GGS_U_33__32_ constinArgument_inTotalPageCount,
                                                               GGS_String & ioArgument_ioListFileContents,
                                                               GGS_Bool & outArgument_outShouldSavePCLATH,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outShouldSavePCLATH.drop () ; // Release 'out' argument
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("PCLATH should be saved \?\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1721)) ;
  outArgument_outShouldSavePCLATH = GGS_Bool (false) ;
  UpEnumerator__5B_midrange_5F_routineDefinition_5D_ enumerator_59747 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_59747.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::greaterThan, enumerator_59747.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outShouldSavePCLATH = GGS_Bool (true) ;
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::greaterOrEqual, enumerator_59747.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().objectCompare (constinArgument_inTotalPageCount)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GenericArray <FixItDescription> fixItArray2 ;
        inCompiler->emitSemanticError (enumerator_59747.current (HERE).readProperty_mPage ().readProperty_location (), GGS_String ("invalid value (").add_operation (enumerator_59747.current (HERE).readProperty_mPage ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)).add_operation (GGS_String ("); the device has "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)).add_operation (constinArgument_inTotalPageCount.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)).add_operation (GGS_String (" 2k page(s) on rom"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1729)) ;
      }
    }
    enumerator_59747.gotoNextObject () ;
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
      UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ enumerator_60302 (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList ()) ;
      bool bool_5 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1738)).isValidAndTrue () ;
      if (enumerator_60302.hasCurrentObject () && bool_5) {
        while (enumerator_60302.hasCurrentObject () && bool_5) {
          UpEnumerator__5B_midrange_5F_instruction_5D_ enumerator_60378 (enumerator_60302.current (HERE).readProperty_mInstructionList ()) ;
          bool bool_6 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1739)).isValidAndTrue () ;
          if (enumerator_60378.hasCurrentObject () && bool_6) {
            while (enumerator_60378.hasCurrentObject () && bool_6) {
              callExtensionMethod_instructionUsesGOTOorCALL ((cPtr_midrange_5F_instruction *) enumerator_60378.current (HERE).ptr (), outArgument_outShouldSavePCLATH, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1740)) ;
              enumerator_60378.gotoNextObject () ;
              if (enumerator_60378.hasCurrentObject ()) {
                bool_6 = outArgument_outShouldSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1739)).isValidAndTrue () ;
              }
            }
          }
          enumerator_60302.gotoNextObject () ;
          if (enumerator_60302.hasCurrentObject ()) {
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

void routine_handleInterruptRoutine_3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__21__26_ (const GGS_midrange_5F_model constinArgument_inPiccoloModel,
                                                                                         const GGS_Bool constinArgument_inHasInterrupt,
                                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                                         const GGS_String constinArgument_inSharedRAMBankName,
                                                                                         const GGS_routineMap constinArgument_inRoutineMap,
                                                                                         const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                                         const GGS_U_33__32_ constinArgument_inTotalPageCount,
                                                                                         GGS_String & ioArgument_ioGenerationOptimizationMessages,
                                                                                         GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & outArgument_outGeneratedInstructionList,
                                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outGeneratedInstructionList.drop () ; // Release 'out' argument
  outArgument_outGeneratedInstructionList = GGS__5B_midrange_5F_intermediate_5F_instruction_5D_::init (HERE) ;
  outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_JUMP::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1776)), GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1777)), inCompiler COMMA_HERE), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1778)), GGS_midrange_5F_call_5F_goto_5F_bit::class_func_noChange (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1779)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1775)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inHasInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1783)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1783)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1783)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("INTERRUPT ROUTINE").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1784)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1785)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1785)), inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1785)) ;
      GGS_Bool var_shouldSavePCLATH_62591 ;
      {
      routine_interruptRoutineShouldSavePCLATH_3F__3F__26__21_ (constinArgument_inPiccoloModel, constinArgument_inTotalPageCount, ioArgument_ioListFileContents, var_shouldSavePCLATH_62591, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1787)) ;
      }
      outArgument_outGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG::init_21_ (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1794)) ;
      UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ enumerator_62726 (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList ()) ;
      while (enumerator_62726.hasCurrentObject ()) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          test_1 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inSharedRAMBankName.objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_1) {
            {
            routine_generateInterruptRoutineForControllerWithSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (constinArgument_inTotalBankCount, constinArgument_inRegisterTable, enumerator_62726.current (HERE).readProperty_mFirstSaveRegister (), enumerator_62726.current (HERE).readProperty_mSecondSaveRegister (), var_shouldSavePCLATH_62591, enumerator_62726.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inConstantMap, enumerator_62726.current (HERE).readProperty_mEndOfInterruptLocation (), outArgument_outGeneratedInstructionList, ioArgument_ioLocalLabelIndex, ioArgument_ioGenerationOptimizationMessages, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1797)) ;
            }
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          {
          routine_generateInterruptRoutineForControllerWithoutSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (constinArgument_inTotalBankCount, constinArgument_inRegisterTable, enumerator_62726.current (HERE).readProperty_mFirstSaveRegister (), enumerator_62726.current (HERE).readProperty_mSecondSaveRegister (), var_shouldSavePCLATH_62591, enumerator_62726.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inConstantMap, enumerator_62726.current (HERE).readProperty_mEndOfInterruptLocation (), outArgument_outGeneratedInstructionList, ioArgument_ioLocalLabelIndex, ioArgument_ioGenerationOptimizationMessages, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1813)) ;
          }
        }
        enumerator_62726.gotoNextObject () ;
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInterruptRoutineForControllerWithSharedRAM?????????&&&&
//--------------------------------------------------------------------------------------------------

void routine_generateInterruptRoutineForControllerWithSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                     const GGS_LocatedString constinArgument_inFirstSaveRegister,
                                                                                                                     const GGS_LocatedString constinArgument_inSecondSaveRegister,
                                                                                                                     const GGS_Bool constinArgument_inNeedsToSavePCLATH,
                                                                                                                     const GGS__5B_midrange_5F_instruction_5D_ constinArgument_inInterruptRoutineInstructionList,
                                                                                                                     const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                     const GGS_Location constinArgument_inEndOfInterruptLocation,
                                                                                                                     GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                     GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                     GGS_String & ioArgument_ioGenerationOptimizationMessages,
                                                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_registerAddressList_64636 ;
  GGS_U_33__32_ var_size_64663 ;
  GGS_registerProtection var_firstProtection_64679 ;
  GGS_bitSliceTable joker_64669_2 ; // Joker input parameter
  GGS_String joker_64669_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inFirstSaveRegister, var_registerAddressList_64636, var_size_64663, joker_64669_2, joker_64669_1, var_firstProtection_64679, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1850)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inFirstSaveRegister, GGS_Bool (true), var_firstProtection_64679, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1851)) ;
  GGS_U_33__32_ var_bankAccessibility_64796 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_64833 (var_registerAddressList_64636) ;
  while (enumerator_64833.hasCurrentObject ()) {
    var_bankAccessibility_64796 = var_bankAccessibility_64796.operator_or (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_64833.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1854)) ;
    enumerator_64833.gotoNextObject () ;
  }
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_bankAccessibility_64796.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1856)).objectCompare (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (constinArgument_inTotalBankCount, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1856)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1856)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1857)).add_operation (GGS_String ("' variable cannot be accessed from any bank"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1857)), fixItArray1  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1857)) ;
    }
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_size_64663.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)).add_operation (var_size_64663.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)).add_operation (GGS_String (" (it should be 1)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)), fixItArray3  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1860)) ;
    }
  }
  GGS_registerProtection var_secondProtection_65448 ;
  GGS_bitSliceTable joker_65438_2 ; // Joker input parameter
  GGS_String joker_65438_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inSecondSaveRegister, var_registerAddressList_64636, var_size_64663, joker_65438_2, joker_65438_1, var_secondProtection_65448, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1863)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inSecondSaveRegister, GGS_Bool (true), var_secondProtection_65448, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1864)) ;
  var_bankAccessibility_64796 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_65597 (var_registerAddressList_64636) ;
  while (enumerator_65597.hasCurrentObject ()) {
    var_bankAccessibility_64796 = var_bankAccessibility_64796.operator_or (GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_65597.current (HERE).right_shift_operation (GGS_BigInt::bigintFromU64 (7UL), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1867)) ;
    enumerator_65597.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::equal, var_bankAccessibility_64796.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1869)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1870)).add_operation (GGS_String ("' variable cannot be accessed from bank 0"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1870)), fixItArray5  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1870)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = constinArgument_inNeedsToSavePCLATH.operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_64663.objectCompare (GGS_U_33__32_ (uint32_t (2U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1872)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)).add_operation (var_size_64663.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)).add_operation (GGS_String (" (it should be 2)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)), fixItArray7  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1873)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = constinArgument_inNeedsToSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1874)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_64663.objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1874)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)).add_operation (var_size_64663.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)).add_operation (GGS_String (" (it should be 1)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)), fixItArray9  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1875)) ;
      }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1878)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      GGS_registerExpression var_first_5F_register_66281 = GGS_registerExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1881)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1882)), inCompiler COMMA_HERE) ;
      GGS_midrange_5F_intermediate_5F_registerExpression var_first_5F_IPICregisterDescription_66534 ;
      GGS_bitSliceTable joker_66571 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_first_5F_register_66281.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_IPICregisterDescription_66534, joker_66571, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1884)) ;
      GGS_registerExpression var_second_5F_register_66613 = GGS_registerExpression::init_21__21__21_ (constinArgument_inSecondSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1895)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1896)), inCompiler COMMA_HERE) ;
      GGS_midrange_5F_intermediate_5F_registerExpression var_second_5F_IPICregisterDescription_66901 ;
      GGS_bitSliceTable joker_66939 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_second_5F_register_66613.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_second_5F_IPICregisterDescription_66901, joker_66939, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1898)) ;
      GGS_registerExpression var_status_5F_register_67020 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1909)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1910)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1911)), inCompiler COMMA_HERE) ;
      GGS_midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_67296 ;
      GGS_bitSliceTable joker_67334 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_status_5F_register_67020.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1915)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_67296, joker_67334, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1913)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1922)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1922)), var_first_5F_IPICregisterDescription_66534, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1922)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1923)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1923)), var_status_5F_ipicregisterdescription_67296, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1923)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1924)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1924)), var_status_5F_ipicregisterdescription_67296, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1924)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1925)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1925)), var_second_5F_IPICregisterDescription_66901, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1925)) ;
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          GGS_registerExpression var_reg_68072 = GGS_registerExpression::init_21__21__21_ (constinArgument_inSecondSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1929)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1930)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_register_5F_for_5F_saving_5F_PCLATH_5F_description_68366 ;
          GGS_bitSliceTable joker_68414 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_reg_68072.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_register_5F_for_5F_saving_5F_PCLATH_5F_description_68366, joker_68414, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1932)) ;
          GGS_registerExpression var_pclath_5F_register_68503 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1943)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1944)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1945)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_68810 ;
          GGS_bitSliceTable joker_68850 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_pclath_5F_register_68503.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1949)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_68810, joker_68850, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1947)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1956)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1956)), var_pclath_5F_ipicregisterdescription_68810, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1956)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1957)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1957)), var_register_5F_for_5F_saving_5F_PCLATH_5F_description_68366, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1957)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1958)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1958)), var_pclath_5F_ipicregisterdescription_68810, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1958)) ;
        }
      }
      GGS_U_33__32_ var_currentBank_69452 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_Bool var_continuesInSequence_69838 ;
      {
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (constinArgument_inInterruptRoutineInstructionList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioGenerationOptimizationMessages, constinArgument_inTotalBankCount, var_currentBank_69452, GGS_Bool (false), var_continuesInSequence_69838, GGS_routineKind::class_func_interruptRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1974)), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1962)) ;
      }
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = var_continuesInSequence_69838.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1977)).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (constinArgument_inEndOfInterruptLocation, GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray13  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1978)) ;
        }
      }
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          GGS_registerExpression var_reg_70108 = GGS_registerExpression::init_21__21__21_ (constinArgument_inSecondSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1983)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1984)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_register_5F_for_5F_saving_5F_PCLATH_5F_description_70403 ;
          GGS_bitSliceTable joker_70451 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_reg_70108.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_register_5F_for_5F_saving_5F_PCLATH_5F_description_70403, joker_70451, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1986)) ;
          GGS_registerExpression var_pclath_5F_register_70540 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1997)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1998)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 1999)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_70846 ;
          GGS_bitSliceTable joker_70886 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_pclath_5F_register_70540.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2003)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_70846, joker_70886, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2001)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2010)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2010)), var_register_5F_for_5F_saving_5F_PCLATH_5F_description_70403, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2010)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2011)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2011)), var_pclath_5F_ipicregisterdescription_70846, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2011)) ;
        }
      }
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2014)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2014)), var_second_5F_IPICregisterDescription_66901, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2014)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2015)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2015)), var_status_5F_ipicregisterdescription_67296, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2015)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2016)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2016)), var_first_5F_IPICregisterDescription_66534, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2016)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2017)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2017)), var_first_5F_IPICregisterDescription_66534, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2017)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2019)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2019)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine generateInterruptRoutineForControllerWithoutSharedRAM?????????&&&&
//--------------------------------------------------------------------------------------------------

void routine_generateInterruptRoutineForControllerWithoutSharedRAM_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__26__26__26_ (const GGS_U_33__32_ constinArgument_inTotalBankCount,
                                                                                                                        const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                        const GGS_LocatedString constinArgument_inFirstSaveRegister,
                                                                                                                        const GGS_LocatedString constinArgument_inSecondSaveRegister,
                                                                                                                        const GGS_Bool constinArgument_inNeedsToSavePCLATH,
                                                                                                                        const GGS__5B_midrange_5F_instruction_5D_ constinArgument_inInterruptRoutineInstructionList,
                                                                                                                        const GGS_routineMap constinArgument_inRoutineMap,
                                                                                                                        const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                        const GGS_Location constinArgument_inEndOfInterruptLocation,
                                                                                                                        GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                        GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                        GGS_String & ioArgument_ioGenerationOptimizationMessages,
                                                                                                                        GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                        Compiler * inCompiler
                                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (constinArgument_inFirstSaveRegister.readProperty_string ()  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2041)) ;
  GGS__5B_U_33__32__5D_ var_registerAddressList_72991 ;
  GGS_U_33__32_ var_size_73018 ;
  GGS_registerProtection var_firstProtection_73034 ;
  GGS_bitSliceTable joker_73024_2 ; // Joker input parameter
  GGS_String joker_73024_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inFirstSaveRegister, var_registerAddressList_72991, var_size_73018, joker_73024_2, joker_73024_1, var_firstProtection_73034, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2042)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inFirstSaveRegister, GGS_Bool (true), var_firstProtection_73034, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2043)) ;
  GGS_Bool var_accessibleFromBank_30__73152 = GGS_Bool (false) ;
  GGS_U_33__32_ var_offset_73191 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_73231 (var_registerAddressList_72991) ;
  bool bool_0 = var_accessibleFromBank_30__73152.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2046)).isValidAndTrue () ;
  if (enumerator_73231.hasCurrentObject () && bool_0) {
    while (enumerator_73231.hasCurrentObject () && bool_0) {
      var_offset_73191 = enumerator_73231.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2047)) ;
      var_accessibleFromBank_30__73152 = GGS_Bool (ComparisonKind::equal, enumerator_73231.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (3968U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2048)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      enumerator_73231.gotoNextObject () ;
      if (enumerator_73231.hasCurrentObject ()) {
        bool_0 = var_accessibleFromBank_30__73152.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2046)).isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_accessibleFromBank_30__73152.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2050)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2051)).add_operation (GGS_String ("' variable cannot be accessed from bank 0"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2051)), fixItArray2  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2051)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = constinArgument_inNeedsToSavePCLATH.operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_73018.objectCompare (GGS_U_33__32_ (uint32_t (3U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2053)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)).add_operation (var_size_73018.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)).add_operation (GGS_String (" (it should be 3)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)), fixItArray4  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2054)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = constinArgument_inNeedsToSavePCLATH.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2055)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_size_73018.objectCompare (GGS_U_33__32_ (uint32_t (2U)))) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2055)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (constinArgument_inFirstSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)).add_operation (var_size_73018.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)).add_operation (GGS_String (" (it should be 2)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)), fixItArray6  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2056)) ;
      }
    }
  }
  GGS__5B_U_33__32__5D_ var_saveStatusRegisterAddressList_73974 = var_registerAddressList_72991 ;
  ioArgument_ioUsedRegisters.plusPlusAssignOperation (constinArgument_inSecondSaveRegister.readProperty_string ()  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2060)) ;
  GGS_registerProtection var_secondProtection_74166 ;
  GGS_bitSliceTable joker_74156_2 ; // Joker input parameter
  GGS_String joker_74156_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (constinArgument_inSecondSaveRegister, var_registerAddressList_72991, var_size_73018, joker_74156_2, joker_74156_1, var_secondProtection_74166, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2061)) ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, constinArgument_inSecondSaveRegister, GGS_Bool (true), var_secondProtection_74166, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2062)) ;
  var_saveStatusRegisterAddressList_73974 = var_saveStatusRegisterAddressList_73974.add_operation (var_registerAddressList_72991, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2063)) ;
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, var_size_73018.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)).add_operation (GGS_String ("' variable size is "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)).add_operation (var_size_73018.getter_string (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)).add_operation (GGS_String (" (it should be 1)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)), fixItArray8  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2065)) ;
    }
  }
  GGS_Bool var_accessibleFromBank_31__74572 = GGS_Bool (false) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_74615 (var_registerAddressList_72991) ;
  bool bool_9 = var_accessibleFromBank_31__74572.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2069)).isValidAndTrue () ;
  if (enumerator_74615.hasCurrentObject () && bool_9) {
    while (enumerator_74615.hasCurrentObject () && bool_9) {
      var_accessibleFromBank_31__74572 = GGS_Bool (ComparisonKind::equal, enumerator_74615.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (3968U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2070)).objectCompare (GGS_U_33__32_ (uint32_t (128U)))) ;
      enumerator_74615.gotoNextObject () ;
      if (enumerator_74615.hasCurrentObject ()) {
        bool_9 = var_accessibleFromBank_31__74572.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2069)).isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = var_accessibleFromBank_31__74572.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2072)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2073)).add_operation (GGS_String ("' variable cannot be accessed from bank 1"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2073)), fixItArray11  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2073)) ;
    }
  }
  GGS_Bool var_offsetOk_74981 = GGS_Bool (true) ;
  UpEnumerator__5B_U_33__32__5D_ enumerator_75013 (var_registerAddressList_72991) ;
  bool bool_12 = var_offsetOk_74981.isValidAndTrue () ;
  if (enumerator_75013.hasCurrentObject () && bool_12) {
    while (enumerator_75013.hasCurrentObject () && bool_12) {
      var_offsetOk_74981 = GGS_Bool (ComparisonKind::equal, var_offset_73191.objectCompare (enumerator_75013.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2078)))) ;
      GalgasBool test_13 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_13) {
        test_13 = var_offsetOk_74981.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2079)).boolEnum () ;
        if (GalgasBool::boolTrue == test_13) {
          GenericArray <FixItDescription> fixItArray14 ;
          inCompiler->emitSemanticError (constinArgument_inSecondSaveRegister.readProperty_location (), GGS_String ("the '").add_operation (constinArgument_inSecondSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)).add_operation (GGS_String ("' variable has an offset equal to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)).add_operation (enumerator_75013.current (HERE).operator_and (GGS_U_33__32_ (uint32_t (127U)) COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).getter_hexString (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)).add_operation (GGS_String (", while '"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (constinArgument_inFirstSaveRegister.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (GGS_String ("' has an offset equal to "), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (var_offset_73191.getter_hexString (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2082)), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2081)).add_operation (GGS_String (" (tthe two offsets should be equal)"), inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2082)), fixItArray14  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2080)) ;
        }
      }
      enumerator_75013.gotoNextObject () ;
      if (enumerator_75013.hasCurrentObject ()) {
        bool_12 = var_offsetOk_74981.isValidAndTrue () ;
      }
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2086)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      GGS_registerExpression var_first_5F_register_75486 = GGS_registerExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2089)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2090)), inCompiler COMMA_HERE) ;
      GGS_midrange_5F_intermediate_5F_registerExpression var_first_5F_IPICregisterDescription_75739 ;
      GGS_bitSliceTable joker_75776 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_first_5F_register_75486.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_IPICregisterDescription_75739, joker_75776, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2092)) ;
      GGS_registerExpression var_first_5F_register_5F_second_5F_byte_75818 = GGS_registerExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (1U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2103)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2104)), inCompiler COMMA_HERE) ;
      GGS_midrange_5F_intermediate_5F_registerExpression var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76104 ;
      GGS_bitSliceTable joker_76157 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_first_5F_register_5F_second_5F_byte_75818.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76104, joker_76157, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2106)) ;
      GGS_registerExpression var_status_5F_register_76238 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("STATUS"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2117)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2118)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2119)), inCompiler COMMA_HERE) ;
      GGS_midrange_5F_intermediate_5F_registerExpression var_status_5F_ipicregisterdescription_76533 ;
      GGS_bitSliceTable joker_76571 ; // Joker input parameter
      callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_status_5F_register_76238.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2123)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_status_5F_ipicregisterdescription_76533, joker_76571, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2121)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2130)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2130)), var_first_5F_IPICregisterDescription_75739, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2130)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2131)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2131)), var_status_5F_ipicregisterdescription_76533, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2131)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2132)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2132)), var_status_5F_ipicregisterdescription_76533, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2132)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2133)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2133)), var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76104, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2133)) ;
      GalgasBool test_16 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_16) {
        test_16 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_16) {
          GGS_registerExpression var_first_5F_register_5F_third_5F_byte_77326 = GGS_registerExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2137)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2138)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_first_5F_var_5F_third_5F_byte_5F_IPICregisterDescription_77630 ;
          GGS_bitSliceTable joker_77684 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_first_5F_register_5F_third_5F_byte_77326.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_var_5F_third_5F_byte_5F_IPICregisterDescription_77630, joker_77684, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2140)) ;
          GGS_registerExpression var_pclath_5F_register_77773 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2151)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2152)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2153)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_78087 ;
          GGS_bitSliceTable joker_78127 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_pclath_5F_register_77773.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2157)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_78087, joker_78127, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2155)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2164)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2164)), var_pclath_5F_ipicregisterdescription_78087, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2164)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2165)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2165)), var_first_5F_var_5F_third_5F_byte_5F_IPICregisterDescription_77630, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2165)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2166)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2166)), var_pclath_5F_ipicregisterdescription_78087, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2166)) ;
        }
      }
      GGS_U_33__32_ var_currentBank_78602 = GGS_U_33__32_ (uint32_t (0U)) ;
      GGS_Bool var_continuesInSequence_78971 ;
      {
      routine_handleMidrangeInstructionList_3F__3F__3F__3F__26__26__26__3F__26__3F__21__3F__26_ (constinArgument_inInterruptRoutineInstructionList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioGenerationOptimizationMessages, constinArgument_inTotalBankCount, var_currentBank_78602, GGS_Bool (true), var_continuesInSequence_78971, GGS_routineKind::class_func_interruptRoutine (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2182)), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2170)) ;
      }
      GalgasBool test_17 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_17) {
        test_17 = var_continuesInSequence_78971.operator_not (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2185)).boolEnum () ;
        if (GalgasBool::boolTrue == test_17) {
          GenericArray <FixItDescription> fixItArray18 ;
          inCompiler->emitSemanticError (constinArgument_inEndOfInterruptLocation, GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray18  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2186)) ;
        }
      }
      GalgasBool test_19 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_19) {
        test_19 = constinArgument_inNeedsToSavePCLATH.boolEnum () ;
        if (GalgasBool::boolTrue == test_19) {
          GGS_registerExpression var_first_5F_register_5F_third_5F_byte_79241 = GGS_registerExpression::init_21__21__21_ (constinArgument_inFirstSaveRegister, GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (2U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2191)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2192)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_first_5F_var_5F_second_5F_byte_5F_IPICregisterDescription_79587 ;
          GGS_bitSliceTable joker_79642 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_first_5F_register_5F_third_5F_byte_79241.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_first_5F_var_5F_second_5F_byte_5F_IPICregisterDescription_79587, joker_79642, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2194)) ;
          GGS_registerExpression var_pclath_5F_register_79731 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("PCLATH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2205)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2206)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2207)), inCompiler COMMA_HERE) ;
          GGS_midrange_5F_intermediate_5F_registerExpression var_pclath_5F_ipicregisterdescription_79946 ;
          GGS_bitSliceTable joker_80164 ; // Joker input parameter
          callExtensionMethod_resolveMidrangeAccess ((cPtr_registerExpression *) var_pclath_5F_register_79731.ptr (), constinArgument_inTotalBankCount, GGS_U_33__32_::class_func_max (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2212)), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_pclath_5F_ipicregisterdescription_79946, joker_80164, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2210)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2219)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_movf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2219)), var_first_5F_var_5F_second_5F_byte_5F_IPICregisterDescription_79587, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2219)) ;
          ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2220)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2220)), var_pclath_5F_ipicregisterdescription_79946, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2220)) ;
        }
      }
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2223)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2223)), var_first_5F_reg_5F_second_5F_byte_5F_IPICregisterDescription_76104, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2223)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2224)), GGS_midrange_5F_F_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2224)), var_status_5F_ipicregisterdescription_76533, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2224)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2225)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2225)), var_first_5F_IPICregisterDescription_75739, GGS_Bool (false), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2225)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2226)), GGS_midrange_5F_instruction_5F_FD_5F_base_5F_code::class_func_swapf (SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2226)), var_first_5F_IPICregisterDescription_75739, GGS_Bool (true), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2226)) ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_midrange_5F_intermediate_5F_instruction_5F_RETFIE::init_21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2228)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("midrange_checkingAndBuildIPIC.galgas4", 2228)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine midrange_analyze??
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_analyze_3F__3F_ (const GGS_midrange_5F_model constinArgument_inPiccoloModel,
                                          const GGS_String constinArgument_inSourceFileName,
                                          Compiler * inCompiler
                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceFileBaseName_780 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("midrange_semantics.galgas4", 15)).getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 15)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_780.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_String ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 17)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 17)).add_operation (var_sourceFileBaseName_780, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 18)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 18)), fixItArray1  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 17)) ;
    }
  }
  GGS_String var_listFileContents_1118 = GGS_String::makeEmptyString () ;
  GGS_piccoloDeviceModel var_piccoloDeviceModel_1248 ;
  {
  routine_parseDeviceDefinition_3F__21_ (constinArgument_inPiccoloModel.readProperty_mDeviceName (), var_piccoloDeviceModel_1248, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 22)) ;
  }
  switch (var_piccoloDeviceModel_1248.readProperty_mProcessorType ().enumValue ()) {
  case GGS_processorType::Enumeration::invalid:
    break ;
  case GGS_processorType::Enumeration::enum_midrange:
    break ;
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_String ("a pic18 device is not accepted here : only a mid-range device"), fixItArray2  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 25)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_baseline:
    {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceName ().readProperty_location (), GGS_String ("a baseline device is not accepted here : only a mid-range device"), fixItArray3  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 26)) ;
    }
    break ;
  }
  GGS_Bool var_hasInterrupt_1646 = GGS_Bool (false) ;
  UpEnumerator__5B_midrange_5F_interruptDefinition_5D_ enumerator_1694 (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList ()) ;
  while (enumerator_1694.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_hasInterrupt_1646.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_1694.current (HERE).readProperty_mInterruptLocation (), GGS_String ("only one interrupt routine can be defined"), fixItArray5  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 32)) ;
      }
    }
    var_hasInterrupt_1646 = GGS_Bool (true) ;
    enumerator_1694.gotoNextObject () ;
  }
  GGS_actualConfigurationMap var_actualConfigurationMap_2049 ;
  {
  routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_1248.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_1118, var_actualConfigurationMap_2049, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 37)) ;
  }
  GGS_constantMap var_constantMap_2149 = GGS_constantMap::init (HERE) ;
  GGS_StringSet var_usedRegisters_2184 = GGS_StringSet::init (HERE) ;
  GGS_registerTable var_registerTable_2225 = var_piccoloDeviceModel_1248.readProperty_mRegisterTable () ;
  GGS_LocatedString var_romSizeString_2311 = GGS_LocatedString::init_21__21_ (GGS_String ("ROM_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 48)), inCompiler COMMA_HERE) ;
  {
  var_constantMap_2149.setter_insertKey (var_romSizeString_2311, var_piccoloDeviceModel_1248.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("midrange_semantics.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 49)) ;
  }
  UpEnumerator__5B_constantDefinition_5D_ enumerator_2496 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_2496.hasCurrentObject ()) {
    GGS_S_36__34_ var_result_2585 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_2496.current (HERE).readProperty_mExpression ().ptr (), var_registerTable_2225, var_constantMap_2149, var_result_2585, var_usedRegisters_2184, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 52)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = var_registerTable_2225.getter_contains (enumerator_2496.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 53)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_2496.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_String ("'").add_operation (enumerator_2496.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 54)).add_operation (GGS_String ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 54)), fixItArray7  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 54)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      {
      var_constantMap_2149.setter_insertKey (enumerator_2496.current (HERE).readProperty_mConstantName (), var_result_2585, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 56)) ;
      }
    }
    enumerator_2496.gotoNextObject () ;
  }
  GGS_ramBankTable var_ramBank_2932 = var_piccoloDeviceModel_1248.readProperty_mRamBankTable () ;
  GGS_declaredByteMap var_declaredByteMap_3228 ;
  {
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_2149, var_usedRegisters_2184, var_ramBank_2932, var_piccoloDeviceModel_1248.readProperty_mRegisterTable (), var_listFileContents_1118, var_registerTable_2225, var_declaredByteMap_3228, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 61)) ;
  }
  GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ var_generatedInstructionList_3617 ;
  {
  routine_build_5F_midrange_5F_assembly_5F_instruction_5F_list_3F__3F__3F__3F__3F__3F__3F__21__26__26_ (var_piccoloDeviceModel_1248.readProperty_mRomSize ().readProperty_u_33__32_ ().add_operation (GGS_U_33__32_ (uint32_t (2047U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 74)).divide_operation (GGS_U_33__32_ (uint32_t (2048U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 74)), var_piccoloDeviceModel_1248.readProperty_mBankCount ().readProperty_u_33__32_ (), var_constantMap_2149, var_piccoloDeviceModel_1248.readProperty_mSharedBankName (), var_registerTable_2225, constinArgument_inPiccoloModel, var_hasInterrupt_1646, var_generatedInstructionList_3617, var_listFileContents_1118, var_usedRegisters_2184, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 73)) ;
  }
  GGS_StringSet var_usedRoutineSet_3768 = function_midrange_5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList (), constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 86)) ;
  GGS_midrange_5F_declaredRoutineMap var_declaredRoutineMap_3913 = GGS_midrange_5F_declaredRoutineMap::init (HERE) ;
  UpEnumerator__5B_midrange_5F_routineDefinition_5D_ enumerator_3992 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_3992.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_3913.setter_insertKey (enumerator_3992.current (HERE).readProperty_mRoutineName (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 92)) ;
    }
    enumerator_3992.gotoNextObject () ;
  }
  GGS_StringSet var_unusedRoutineDeclarationUnicity_4137 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4210 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_4210.hasCurrentObject ()) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_declaredRoutineMap_3913.getter_contains (enumerator_4210.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 97)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 97)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_4210.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4210.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 98)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 98)), fixItArray9  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 98)) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = var_unusedRoutineDeclarationUnicity_4137.getter_contains (enumerator_4210.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 99)).boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticWarning (enumerator_4210.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4210.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 100)).add_operation (GGS_String ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 100)), fixItArray11  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 100)) ;
        }
      }
      if (GalgasBool::boolFalse == test_10) {
        GalgasBool test_12 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_12) {
          test_12 = var_usedRoutineSet_3768.getter_contains (enumerator_4210.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 101)).boolEnum () ;
          if (GalgasBool::boolTrue == test_12) {
            GenericArray <FixItDescription> fixItArray13 ;
            inCompiler->emitSemanticWarning (enumerator_4210.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_4210.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 102)).add_operation (GGS_String ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 102)), fixItArray13  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 102)) ;
          }
        }
      }
    }
    var_unusedRoutineDeclarationUnicity_4137.plusPlusAssignOperation (enumerator_4210.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 104)) ;
    enumerator_4210.gotoNextObject () ;
  }
  UpEnumerator_midrange_5F_declaredRoutineMap enumerator_4689 (var_declaredRoutineMap_3913) ;
  while (enumerator_4689.hasCurrentObject ()) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = var_usedRoutineSet_3768.getter_contains (enumerator_4689.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 107)).operator_and (var_unusedRoutineDeclarationUnicity_4137.getter_contains (enumerator_4689.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 107)) COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 107)).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticWarning (enumerator_4689.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_4689.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 108)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 108)), fixItArray15  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 108)) ;
      }
    }
    enumerator_4689.gotoNextObject () ;
  }
  GGS_StringSet var_unusedByteDeclarationUnicity_5010 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5080 (constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList ()) ;
  while (enumerator_5080.hasCurrentObject ()) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = var_registerTable_2225.getter_contains (enumerator_5080.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 114)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 114)).boolEnum () ;
      if (GalgasBool::boolTrue == test_16) {
        GenericArray <FixItDescription> fixItArray17 ;
        inCompiler->emitSemanticError (enumerator_5080.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5080.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 115)).add_operation (GGS_String ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 115)), fixItArray17  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 115)) ;
      }
    }
    if (GalgasBool::boolFalse == test_16) {
      GalgasBool test_18 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_18) {
        test_18 = var_unusedByteDeclarationUnicity_5010.getter_contains (enumerator_5080.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 116)).boolEnum () ;
        if (GalgasBool::boolTrue == test_18) {
          GenericArray <FixItDescription> fixItArray19 ;
          inCompiler->emitSemanticWarning (enumerator_5080.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5080.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 117)).add_operation (GGS_String ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 117)), fixItArray19  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 117)) ;
        }
      }
      if (GalgasBool::boolFalse == test_18) {
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = var_usedRegisters_2184.getter_contains (enumerator_5080.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 118)).boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            GenericArray <FixItDescription> fixItArray21 ;
            inCompiler->emitSemanticWarning (enumerator_5080.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5080.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 119)).add_operation (GGS_String ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 119)), fixItArray21  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 119)) ;
          }
        }
      }
    }
    var_unusedByteDeclarationUnicity_5010.plusPlusAssignOperation (enumerator_5080.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 121)) ;
    enumerator_5080.gotoNextObject () ;
  }
  UpEnumerator_declaredByteMap enumerator_5539 (var_declaredByteMap_3228) ;
  while (enumerator_5539.hasCurrentObject ()) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      test_22 = var_usedRegisters_2184.getter_contains (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 124)).operator_and (var_unusedByteDeclarationUnicity_5010.getter_contains (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("midrange_semantics.galgas4", 124)) COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 124)).boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        GenericArray <FixItDescription> fixItArray23 ;
        inCompiler->emitSemanticWarning (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_5539.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 125)).add_operation (GGS_String ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 125)), fixItArray23  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 125)) ;
      }
    }
    enumerator_5539.gotoNextObject () ;
  }
  GalgasBool test_24 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_24) {
    test_24 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_semantics.galgas4", 129)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("midrange_semantics.galgas4", 129)) COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 129)).boolEnum () ;
    if (GalgasBool::boolTrue == test_24) {
      {
      routine_perform_5F_midrange_5F_optimizations_26__26_ (var_generatedInstructionList_3617, var_listFileContents_1118, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 130)) ;
      }
    }
  }
  GalgasBool test_25 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_25) {
    test_25 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_semantics.galgas4", 133)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_25) {
      {
      routine_midrange_5F_compute_5F_JSR_5F_JUMP_26__26_ (var_generatedInstructionList_3617, var_listFileContents_1118, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 134)) ;
      }
    }
  }
  GalgasBool test_26 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_26) {
    test_26 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("midrange_semantics.galgas4", 138)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_26) {
      GGS_U_33__32_ var_usedROMsize_6589 ;
      {
      routine_build_5F_midrange_5F_ipic_5F_binary_5F_code_3F__3F__3F__3F__3F__3F__26__21_ (var_registerTable_2225, GGS_constantMap::init (HERE), var_piccoloDeviceModel_1248.readProperty_mBankCount ().readProperty_u_33__32_ (), var_generatedInstructionList_3617, var_piccoloDeviceModel_1248.readProperty_mRomSize ().readProperty_u_33__32_ (), var_actualConfigurationMap_2049, var_listFileContents_1118, var_usedROMsize_6589, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 140)) ;
      }
      GGS_String var_contents_6623 ;
      {
      routine_getGeneratedContents_21_ (var_contents_6623, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 151)) ;
      }
      GGS_String var_destinationFile_6687 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 152)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 152)) ;
      GGS_Bool joker_6817 ; // Joker input parameter
      var_contents_6623.method_writeToFileWhenDifferentContents (var_destinationFile_6687, joker_6817, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 153)) ;
      GalgasBool test_27 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_27) {
        test_27 = GGS_buildOptionValue::class_func_output_5F_C_5F_Array (SOURCE_FILE ("midrange_semantics.galgas4", 154)).boolEnum () ;
        if (GalgasBool::boolTrue == test_27) {
          GGS_String var_baseName_6884 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("midrange_semantics.galgas4", 155)).getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 155)) ;
          {
          routine_get_5F_C_5F_ArrayImplementation_3F__21_ (var_baseName_6884, var_contents_6623, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 156)) ;
          }
          var_destinationFile_6687 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 157)).add_operation (GGS_String (".c"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 157)) ;
          GGS_Bool joker_7144 ; // Joker input parameter
          var_contents_6623.method_writeToFileWhenDifferentContents (var_destinationFile_6687, joker_7144, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 158)) ;
          {
          routine_get_5F_C_5F_ArrayHeader_3F__21_ (var_baseName_6884, var_contents_6623, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 159)) ;
          }
          var_destinationFile_6687 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 160)).add_operation (GGS_String (".h"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 160)) ;
          GGS_Bool joker_7332 ; // Joker input parameter
          var_contents_6623.method_writeToFileWhenDifferentContents (var_destinationFile_6687, joker_7332, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 161)) ;
        }
      }
      GGS_String var_verboseMessage_7398 = GGS_String ("  ROM size: ").add_operation (var_piccoloDeviceModel_1248.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 164)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 164)).add_operation (GGS_String (" words;"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 164)) ;
      var_verboseMessage_7398.plusAssignOperation(GGS_String (" used: ").add_operation (var_usedROMsize_6589.getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 165)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 165)).add_operation (GGS_String (" words ("), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 165)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 165)) ;
      var_verboseMessage_7398.plusAssignOperation(var_usedROMsize_6589.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)).divide_operation (var_piccoloDeviceModel_1248.readProperty_mRomSize ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)).getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 166)).add_operation (GGS_String ("%).\n"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 166)) ;
      UpEnumerator_ramBankTable enumerator_7657 (var_ramBank_2932) ;
      while (enumerator_7657.hasCurrentObject ()) {
        GGS_U_33__32_ var_bankSize_7683 = enumerator_7657.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (enumerator_7657.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 168)) ;
        GGS_U_33__32_ var_usedSize_7749 = enumerator_7657.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_7657.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 169)) ;
        var_verboseMessage_7398.plusAssignOperation(GGS_String ("  Bank '").add_operation (enumerator_7657.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 170)).add_operation (GGS_String ("': used "), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 170)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 170)) ;
        var_verboseMessage_7398.plusAssignOperation(var_usedSize_7749.getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 171)).add_operation (GGS_String (" / "), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 171)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 171)) ;
        var_verboseMessage_7398.plusAssignOperation(var_bankSize_7683.getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 172)).add_operation (GGS_String (" bytes ("), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 172)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 172)) ;
        var_verboseMessage_7398.plusAssignOperation(var_usedSize_7749.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)).divide_operation (var_bankSize_7683, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)).getter_string (SOURCE_FILE ("midrange_semantics.galgas4", 173)).add_operation (GGS_String ("%).\n"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)), inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 173)) ;
        enumerator_7657.gotoNextObject () ;
      }
      {
      routine_print_3F_ (var_verboseMessage_7398, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 175)) ;
      }
      GalgasBool test_28 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_28) {
        test_28 = GGS_buildOptionValue::class_func_generateAssembly (SOURCE_FILE ("midrange_semantics.galgas4", 177)).boolEnum () ;
        if (GalgasBool::boolTrue == test_28) {
          GGS_String var_assemblyCode_8186 ;
          {
          routine_midrange_5F_build_5F_assembly_5F_code_3F__3F__3F__3F__3F__21_ (var_piccoloDeviceModel_1248.readProperty_mDeviceName ().readProperty_string (), var_piccoloDeviceModel_1248.readProperty_mRegisterTable (), var_registerTable_2225, var_generatedInstructionList_3617, var_actualConfigurationMap_2049, var_assemblyCode_8186, inCompiler  COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 179)) ;
          }
          GGS_String var_asmDestinationFile_8463 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 187)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 187)) ;
          GGS_Bool joker_8605 ; // Joker input parameter
          var_assemblyCode_8186.method_writeToFileWhenDifferentContents (var_asmDestinationFile_8463, joker_8605, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 188)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_26) {
    GGS_String var_hexDestinationFile_8687 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 191)).add_operation (GGS_String (".hex"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 191)) ;
    GalgasBool test_29 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_29) {
      test_29 = var_hexDestinationFile_8687.getter_fileExists (SOURCE_FILE ("midrange_semantics.galgas4", 192)).boolEnum () ;
      if (GalgasBool::boolTrue == test_29) {
        {
        GGS_String::class_method_deleteFile (var_hexDestinationFile_8687, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 193)) ;
        }
      }
    }
    GGS_String var_asmDestinationFile_8868 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 195)).add_operation (GGS_String (".asm"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 195)) ;
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = var_asmDestinationFile_8868.getter_fileExists (SOURCE_FILE ("midrange_semantics.galgas4", 196)).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
        {
        GGS_String::class_method_deleteFile (var_asmDestinationFile_8868, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 197)) ;
        }
      }
    }
  }
  GalgasBool test_31 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_31) {
    test_31 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("midrange_semantics.galgas4", 201)).boolEnum () ;
    if (GalgasBool::boolTrue == test_31) {
      GGS_String var_listFile_9148 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("midrange_semantics.galgas4", 202)).add_operation (GGS_String (".list"), inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 202)) ;
      GGS_Bool joker_9273 ; // Joker input parameter
      var_listFileContents_1118.method_writeToFileWhenDifferentContents (var_listFile_9148, joker_9273, inCompiler COMMA_SOURCE_FILE ("midrange_semantics.galgas4", 203)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_NULL.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_NULL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 5)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("ORG ").add_operation (temp_0.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 12)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 12)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 12)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_0.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":"), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 19)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 19)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_FD.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_FD::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction_5F_FD_5F_base_5F_code (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 26)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 28)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_F.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_F::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mFinstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 36)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_FB.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_FB::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_BitTestSkip.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 51)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 53)) ;
  }
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 55)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JUMP.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JUMP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 62)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_GOTO.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_GOTO::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("GOTO ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_CALL.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_CALL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CALL ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 76)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 76)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JSR.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JSR::method_print (GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 83)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 83)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_CLRWDT.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CLRWDT"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 90)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_CLRW.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CLRW"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 97)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_NOP.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("NOP"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 105)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_RETURN.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("RETURN"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 112)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_RETFIE.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("RETFIE"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 119)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_SLEEP.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("SLEEP"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 126)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_literalOperation.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 133)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_MNOP.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 140)), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 140)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 140)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_incDecRegisterInCondition.print
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP "), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 147)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("INCF "), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 149)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("DECF "), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 151)) ;
  }
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 153)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 155)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
    test_5 = temp_6.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" Z"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 158)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" NZ"), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 160)) ;
  }
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_7.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 162)), inCompiler  COMMA_SOURCE_FILE ("midrange_display_intermediate_instruction.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_NULL.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_NULL::method_buildAssemblyCode (GGS_String & /* ioArgument__5F_ioString */,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * /* inCompiler */
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_ORG.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ORG ").add_operation (temp_0.readProperty_mOrigin ().getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 15)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(temp_0.readProperty_mLabel ().readProperty_string ().add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 23)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 23)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_FD.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_FD::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mInstruction_5F_FD_5F_base_5F_code (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 31)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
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
//   Overriding extension proc @midrange_intermediate_instruction_FB.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_FB::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 45)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 45)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 45)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 46)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 46)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String (", ").add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 47)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 47)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 47)) ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 48)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_BitTestSkip.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  "), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 56)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioString.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 58)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioString.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 60)) ;
  }
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 62)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 62)) ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String (", ").add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 63)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 63)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 63)) ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 64)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_F.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_F::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mFinstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 72)) ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 73)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_incDecRegisterInCondition.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                           GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (GGS_String ("INCFSZ "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 82)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (GGS_String ("DECFSZ "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 84)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 84)) ;
  }
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 86)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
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
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
    test_5 = temp_6.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_String var_localLabel_2749 = GGS_String (".LL").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 94)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 94)) ;
      ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO ").add_operation (var_localLabel_2749, inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 95)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 95)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 95)) ;
      const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
      ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO ").add_operation (temp_7.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 96)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 96)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 96)) ;
      ioArgument_ioString.plusAssignOperation(var_localLabel_2749.add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 97)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 97)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_8 = this ;
    ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO ").add_operation (temp_8.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 99)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 99)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 99)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JUMP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JUMP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  switch (temp_0.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 109)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 110)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JUMP temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 114)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 115)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JUMP temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO   ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 118)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 118)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 118)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_GOTO.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_GOTO::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  GOTO   ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 126)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 126)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 126)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JSR.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JSR::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 135)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 136)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 140)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 141)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JSR temp_2 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CALL  ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 144)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 144)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 144)) ;
  const GGS_midrange_5F_intermediate_5F_JSR temp_3 = this ;
  switch (temp_3.readProperty_mBit_31__31_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 146)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 3\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 147)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
  const GGS_midrange_5F_intermediate_5F_JSR temp_4 = this ;
  switch (temp_4.readProperty_mBit_31__32_ ().enumValue ()) {
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::invalid:
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_set:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BCF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 151)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_clear:
    {
      ioArgument_ioString.plusAssignOperation(GGS_String ("  BSF PCLATH, 4\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 152)) ;
    }
    break ;
  case GGS_midrange_5F_call_5F_goto_5F_bit::Enumeration::enum_noChange:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_CALL.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_CALL::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CALL  ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 162)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 162)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_CLRWDT.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRWDT::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CLRWDT\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 170)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_CLRW.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_CLRW::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  CLRW\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 178)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_NOP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_NOP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  NOP\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 186)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_RETURN.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  RETURN\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 194)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_RETFIE.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  RETFIE\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 202)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_SLEEP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_SLEEP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioString.plusAssignOperation(GGS_String ("  SLEEP\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 210)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_literalOperation.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioString.plusAssignOperation(GGS_String ("  ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 218)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_instruction_MNOP.buildAssemblyCode
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_instruction_5F_MNOP::method_buildAssemblyCode (GGS_String & ioArgument_ioString,
                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("No generated code"), fixItArray3  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 227)) ;
    }
  }
  GGS_U_33__32_ var_idx_6677 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_6687 = true ;
  while (loop_6687) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_midrange_5F_intermediate_5F_instruction_5F_MNOP temp_5 = this ;
      test_4 = GGS_Bool (ComparisonKind::lowerThan, var_idx_6677.objectCompare (temp_5.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_6687 = test_4 == GalgasBool::boolTrue ;
      if (loop_6687) {
        ioArgument_ioString.plusAssignOperation(GGS_String ("  NOP\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 232)) ;
        var_idx_6677.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 233)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine midrange_build_assembly_code?????!
//--------------------------------------------------------------------------------------------------

void routine_midrange_5F_build_5F_assembly_5F_code_3F__3F__3F__3F__3F__21_ (const GGS_String constinArgument_inProcessorName,
                                                                            const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                            const GGS_registerTable constinArgument_inAllRegisters,
                                                                            const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                            const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                            GGS_String & outArgument_outAssemblyCode,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outAssemblyCode.drop () ; // Release 'out' argument
  outArgument_outAssemblyCode = GGS_String ("  errorlevel -302 ; No Warning on registers not in bank 0\n") ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  errorlevel -306 ; No Warning on crossing page boundary\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 247)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  PROCESSOR ").add_operation (constinArgument_inProcessorName, inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 248)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 248)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 248)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Code\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 250)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  ORG 0\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 251)) ;
  GGS_U_33__32_ var_bccLabelIndex_7456 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_7485 (constinArgument_inInstructionList) ;
  while (enumerator_7485.hasCurrentObject ()) {
    callExtensionMethod_buildAssemblyCode ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_7485.current (HERE).ptr (), outArgument_outAssemblyCode, var_bccLabelIndex_7456, inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 254)) ;
    enumerator_7485.gotoNextObject () ;
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 256)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Prefefined registers\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 258)) ;
  UpEnumerator_registerTable enumerator_7686 (constinArgument_inPredefinedRegisters) ;
  while (enumerator_7686.hasCurrentObject ()) {
    GGS_U_33__32_ var_firstRegister_7724 = enumerator_7686.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 260)) ;
    outArgument_outAssemblyCode.plusAssignOperation(enumerator_7686.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)).add_operation (var_firstRegister_7724.getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 261)) ;
    enumerator_7686.gotoNextObject () ;
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 263)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- User defined registers (in RAM)\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 265)) ;
  UpEnumerator_registerTable enumerator_7990 (constinArgument_inAllRegisters) ;
  while (enumerator_7990.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = constinArgument_inPredefinedRegisters.getter_contains (enumerator_7990.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 267)).operator_not (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 267)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GGS_U_33__32_ var_firstRegister_8086 = enumerator_7990.current (HERE).readProperty_mRegisterAddressList ().getter_first (inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 268)) ;
        outArgument_outAssemblyCode.plusAssignOperation(enumerator_7990.current (HERE).readProperty_lkey ().readProperty_string ().add_operation (GGS_String (" EQU "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)).add_operation (var_firstRegister_8086.getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 269)) ;
      }
    }
    enumerator_7990.gotoNextObject () ;
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 272)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Piccolo defined symbol\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 274)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("W EQU 1\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 275)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, constinArgument_inActualConfigurationMap.getter_count (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 277)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";--- Configuration\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 278)) ;
      UpEnumerator_actualConfigurationMap enumerator_8530 (constinArgument_inActualConfigurationMap) ;
      while (enumerator_8530.hasCurrentObject ()) {
        outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  __config ").add_operation (enumerator_8530.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).add_operation (enumerator_8530.current (HERE).readProperty_mRegisterValue ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).getter_hexString (SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 280)) ;
        enumerator_8530.gotoNextObject () ;
      }
    }
  }
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String (";---\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 284)) ;
  outArgument_outAssemblyCode.plusAssignOperation(GGS_String ("  END\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_ipic_build_assembly_code.galgas4", 285)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_pseudo_ORG.isLABELorORG
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG::getter_isLABELorORG (Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_pseudo_LABEL.isLABELorORG
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::getter_isLABELorORG (Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_NULL.isNULL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_NULL::getter_isNULL (Compiler */* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JUMP.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JUMP::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 51)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_GOTO.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_GOTO::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 57)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_CALL.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_CALL::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 63)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_JSR.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_JSR::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 69)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_incDecRegisterInCondition.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 75)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_instruction_BitTestSkip.isSkippingInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip::getter_isSkippingInstruction (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_JUMP.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_JUMP::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_GOTO.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_GOTO::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_instruction_RETURN.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_instruction_5F_RETURN::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_instruction_RETFIE.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_instruction_5F_RETFIE::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @midrange_intermediate_instruction_literalOperation.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  result = GGS_Bool (ComparisonKind::notEqual, temp_0.readProperty_mLiteralInstruction ().objectCompare (GGS_midrange_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("midrange_optimizations.galgas4", 133)))) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @midrange_intermediate_pseudo_LABEL.defineLabel
//--------------------------------------------------------------------------------------------------

void cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL::method_defineLabel (GGS_symbolTableForOptimizations & ioArgument_ioRoutineSymbolTable,
                                                                           const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  const GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL temp_1 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), constinArgument_inLineIndex, temp_1.readProperty_mIsDeletable (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine findMidRangeFirstInstructionFromAddress??!
//--------------------------------------------------------------------------------------------------

void routine_findMidRangeFirstInstructionFromAddress_3F__3F__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                  const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                  GGS_midrange_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  GGS_U_33__32_ var_currentAddress_6590 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_6756 = GGS_Bool (false) ;
  bool loop_6772 = true ;
  while (loop_6772) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_6590.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_optimizations.galgas4", 167)))).operator_and (var_found_6756.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 167)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 167)).boolEnum () ;
      loop_6772 = test_0 == GalgasBool::boolTrue ;
      if (loop_6772) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_midrange_5F_intermediate_5F_actualInstruction var_instr_6863 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_actualInstruction *> (constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_6590, inCompiler COMMA_HERE).ptr ())) ;
          if (nullptr == var_instr_6863.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_6863 ;
            var_found_6756 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_currentAddress_6590.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 173)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine findMidRangeFirstInstructionOrLabelFromAddress??!!
//--------------------------------------------------------------------------------------------------

void routine_findMidRangeFirstInstructionOrLabelFromAddress_3F__3F__21__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                             const GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                             GGS_midrange_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                             GGS_StringSet & outArgument_outReachedLabelSet,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_currentAddress_7460 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_7626 = GGS_Bool (false) ;
  bool loop_7642 = true ;
  while (loop_7642) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_7460.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_optimizations.galgas4", 191)))).operator_and (var_found_7626.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 191)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 191)).boolEnum () ;
      loop_7642 = test_0 == GalgasBool::boolTrue ;
      if (loop_7642) {
        GGS_midrange_5F_intermediate_5F_instruction var_instruction_7728 = constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_7460, inCompiler COMMA_HERE) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_midrange_5F_intermediate_5F_actualInstruction var_instr_7797 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_actualInstruction *> (var_instruction_7728.ptr ())) ;
          if (nullptr == var_instr_7797.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_7797 ;
            var_found_7626 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_midrange_5F_intermediate_5F_pseudo_5F_ORG var_instr_7934 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_pseudo_5F_ORG *> (var_instruction_7728.ptr ())) ;
            if (nullptr == var_instr_7934.ptr ()) {
              test_2 = GalgasBool::boolFalse ;
            }
            if (GalgasBool::boolTrue == test_2) {
              outArgument_outFirstInstruction = var_instr_7934 ;
              var_found_7626 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              GGS_midrange_5F_intermediate_5F_pseudo_5F_LABEL var_instr_8064 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_pseudo_5F_LABEL *> (var_instruction_7728.ptr ())) ;
              if (nullptr == var_instr_8064.ptr ()) {
                test_3 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_3) {
                outArgument_outFirstInstruction = var_instr_8064 ;
                outArgument_outReachedLabelSet.plusPlusAssignOperation (var_instr_8064.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 201)) ;
                var_currentAddress_7460.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 202)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              var_currentAddress_7460.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 204)) ;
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

void routine_perform_5F_midrange_5F_optimizations_26__26_ (GGS__5B_midrange_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 471)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 471)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 471)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CODE OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 472)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 473)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 473)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 473)) ;
  GGS_symbolTableForOptimizations var_symbolTable_21123 = GGS_symbolTableForOptimizations::init (HERE) ;
  UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_21179 (ioArgument_ioGeneratedInstructionList) ;
  GGS_U_33__32_ index_21170 (uint32_t (0)) ;
  while (enumerator_21179.hasCurrentObject ()) {
    callExtensionMethod_defineLabel ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_21179.current (HERE).ptr (), var_symbolTable_21123, index_21170, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 477)) ;
    enumerator_21179.gotoNextObject () ;
    index_21170.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 476)) ;
  }
  GGS_Bool var_optimizationsDone_21342 = GGS_Bool (true) ;
  GGS_U_33__32_ var_iteration_21378 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_21394 = true ;
  while (loop_21394) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationsDone_21342.boolEnum () ;
      loop_21394 = test_0 == GalgasBool::boolTrue ;
      if (loop_21394) {
        var_optimizationsDone_21342 = GGS_Bool (false) ;
        var_iteration_21378.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 484)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_iteration_21378.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 485)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 485)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 485)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 485)) ;
        GGS_U_33__32_ var_idx_21575 = GGS_U_33__32_ (uint32_t (0U)) ;
        bool loop_21587 = true ;
        while (loop_21587) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::lowerThan, var_idx_21575.objectCompare (ioArgument_ioGeneratedInstructionList.getter_count (SOURCE_FILE ("midrange_optimizations.galgas4", 488)))).boolEnum () ;
            loop_21587 = test_1 == GalgasBool::boolTrue ;
            if (loop_21587) {
              GGS_midrange_5F_intermediate_5F_instruction var_instruction_21650 = ioArgument_ioGeneratedInstructionList.readSubscript__3F_ (var_idx_21575, inCompiler COMMA_HERE) ;
              GalgasBool test_2 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_2) {
                GGS_midrange_5F_intermediate_5F_GOTO var_ipic_5F_GOTO_21710 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_GOTO *> (var_instruction_21650.ptr ())) ;
                if (nullptr == var_ipic_5F_GOTO_21710.ptr ()) {
                  test_2 = GalgasBool::boolFalse ;
                }
                if (GalgasBool::boolTrue == test_2) {
                  callExtensionMethod_optimizeGOTO ((cPtr_midrange_5F_intermediate_5F_GOTO *) var_ipic_5F_GOTO_21710.ptr (), var_symbolTable_21123, var_idx_21575, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21342, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 491)) ;
                }
              }
              if (GalgasBool::boolFalse == test_2) {
                GalgasBool test_3 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_3) {
                  GGS_midrange_5F_intermediate_5F_JUMP var_ipic_5F_JUMP_21910 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_JUMP *> (var_instruction_21650.ptr ())) ;
                  if (nullptr == var_ipic_5F_JUMP_21910.ptr ()) {
                    test_3 = GalgasBool::boolFalse ;
                  }
                  if (GalgasBool::boolTrue == test_3) {
                    callExtensionMethod_optimizeJUMP ((cPtr_midrange_5F_intermediate_5F_JUMP *) var_ipic_5F_JUMP_21910.ptr (), var_symbolTable_21123, var_idx_21575, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21342, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 493)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_3) {
                  GalgasBool test_4 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_4) {
                    GGS_midrange_5F_intermediate_5F_instruction_5F_literalOperation var_ipic_5F_literal_22110 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation *> (var_instruction_21650.ptr ())) ;
                    if (nullptr == var_ipic_5F_literal_22110.ptr ()) {
                      test_4 = GalgasBool::boolFalse ;
                    }
                    if (GalgasBool::boolTrue == test_4) {
                      callExtensionMethod_optimizeMOVLW ((cPtr_midrange_5F_intermediate_5F_instruction_5F_literalOperation *) var_ipic_5F_literal_22110.ptr (), var_idx_21575, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21342, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 495)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_4) {
                    GalgasBool test_5 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_5) {
                      GGS_midrange_5F_intermediate_5F_incDecRegisterInCondition var_ipic_5F_decInc_22328 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition *> (var_instruction_21650.ptr ())) ;
                      if (nullptr == var_ipic_5F_decInc_22328.ptr ()) {
                        test_5 = GalgasBool::boolFalse ;
                      }
                      if (GalgasBool::boolTrue == test_5) {
                        callExtensionMethod_optimizeTestDecInc ((cPtr_midrange_5F_intermediate_5F_incDecRegisterInCondition *) var_ipic_5F_decInc_22328.ptr (), var_symbolTable_21123, var_idx_21575, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21342, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 497)) ;
                      }
                    }
                    if (GalgasBool::boolFalse == test_5) {
                      GalgasBool test_6 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_6) {
                        GGS_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip var_ipic_5F_bitTestSkip_22559 (dynamic_cast <const cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip *> (var_instruction_21650.ptr ())) ;
                        if (nullptr == var_ipic_5F_bitTestSkip_22559.ptr ()) {
                          test_6 = GalgasBool::boolFalse ;
                        }
                        if (GalgasBool::boolTrue == test_6) {
                          callExtensionMethod_optimizeBitTestSkip ((cPtr_midrange_5F_intermediate_5F_instruction_5F_BitTestSkip *) var_ipic_5F_bitTestSkip_22559.ptr (), var_idx_21575, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_21342, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 499)) ;
                        }
                      }
                    }
                  }
                }
              }
              var_idx_21575 = var_idx_21575.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 501)) ;
            }
          }
        }
        GGS_StringSet var_referencedLabels_22853 = GGS_StringSet::init (HERE) ;
        UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_22898 (ioArgument_ioGeneratedInstructionList) ;
        while (enumerator_22898.hasCurrentObject ()) {
          callExtensionMethod_enterReferencedLabel ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_22898.current (HERE).ptr (), var_referencedLabels_22853, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 506)) ;
          enumerator_22898.gotoNextObject () ;
        }
        UpEnumerator_symbolTableForOptimizations enumerator_22999 (var_symbolTable_21123) ;
        while (enumerator_22999.hasCurrentObject ()) {
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = var_referencedLabels_22853.getter_contains (enumerator_22999.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 509)).operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 509)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GGS_U_33__32_ var_definitionLine_23123 ;
              GGS_Bool joker_23139 ; // Joker input parameter
              var_symbolTable_21123.method_searchKey (enumerator_22999.current (HERE).readProperty_lkey (), var_definitionLine_23123, joker_23139, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 510)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (var_definitionLine_23123.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 511)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)).add_operation (GGS_String (": unreferenced label '"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)).add_operation (enumerator_22999.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)).add_operation (GGS_String ("' is deleted\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 511)) ;
              ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (var_definitionLine_23123, GGS_midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              {
              GGS_U_33__32_ joker_23388 ; // Joker input parameter
              GGS_Bool joker_23392 ; // Joker input parameter
              var_symbolTable_21123.setter_removeKey (enumerator_22999.current (HERE).readProperty_lkey (), joker_23388, joker_23392, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 513)) ;
              }
            }
          }
          enumerator_22999.gotoNextObject () ;
        }
        GGS_Bool var_reachable_23458 = GGS_Bool (true) ;
        GGS_Bool var_skippingInstruction_23489 = GGS_Bool (false) ;
        GGS_Bool var_previousWasSkippingInstruction_23531 = GGS_Bool (false) ;
        UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_23583 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_23574 (uint32_t (0)) ;
        while (enumerator_23583.hasCurrentObject ()) {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_reachable_23458.operator_or (var_previousWasSkippingInstruction_23531 COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 521)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              var_reachable_23458 = callExtensionGetter_nextInstructionIsReachable ((const cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_23583.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 522)) ;
              var_previousWasSkippingInstruction_23531 = var_skippingInstruction_23489 ;
              var_skippingInstruction_23489 = callExtensionGetter_isSkippingInstruction ((const cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_23583.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 524)) ;
            }
          }
          if (GalgasBool::boolFalse == test_8) {
            GGS_Bool var_isLABELorORG_23874 = callExtensionGetter_isLABELorORG ((const cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_23583.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 526)) ;
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = var_isLABELorORG_23874.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 527)).operator_and (callExtensionGetter_isNULL ((const cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_23583.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 527)).operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 527)) COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 527)).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (index_23574.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 528)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 528)).add_operation (GGS_String (": unreachable instruction is deleted\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 528)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 528)) ;
                ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (index_23574, GGS_midrange_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              }
            }
            if (GalgasBool::boolFalse == test_9) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = var_isLABELorORG_23874.boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  var_reachable_23458 = GGS_Bool (true) ;
                  var_previousWasSkippingInstruction_23531 = GGS_Bool (false) ;
                  var_skippingInstruction_23489 = GGS_Bool (false) ;
                }
              }
            }
          }
          enumerator_23583.gotoNextObject () ;
          index_23574.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 520)) ;
        }
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = var_optimizationsDone_21342.operator_not (SOURCE_FILE ("midrange_optimizations.galgas4", 537)).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No optimization\n\n"), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 538)) ;
            GGS_U_33__32_ var_currentAddress_24444 = GGS_U_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_midrange_5F_intermediate_5F_instruction_5D_ enumerator_24478 (ioArgument_ioGeneratedInstructionList) ;
            while (enumerator_24478.hasCurrentObject ()) {
              callExtensionMethod_setCurrentAddress ((cPtr_midrange_5F_intermediate_5F_instruction *) enumerator_24478.current (HERE).ptr (), var_currentAddress_24444, inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 542)) ;
              enumerator_24478.gotoNextObject () ;
            }
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Minimum code size: ").add_operation (var_currentAddress_24444.getter_string (SOURCE_FILE ("midrange_optimizations.galgas4", 544)), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 544)).add_operation (GGS_String (" instructions\n\n"), inCompiler COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 544)), inCompiler  COMMA_SOURCE_FILE ("midrange_optimizations.galgas4", 544)) ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine actualBuildConfig??&!
//--------------------------------------------------------------------------------------------------

void routine_actualBuildConfig_3F__3F__26__21_ (const GGS_configRegisterMap constinArgument_inConfigRegisterMap,
                                                const GGS__5B_configDefinition_5D_ constinArgument_inConfigDefinitionList,
                                                GGS_String & ioArgument_ioListFileContents,
                                                GGS_actualConfigurationMap & outArgument_outActualConfigurationMap,
                                                Compiler * inCompiler
                                                COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outActualConfigurationMap.drop () ; // Release 'out' argument
  outArgument_outActualConfigurationMap = GGS_actualConfigurationMap::init (HERE) ;
  GGS_configFieldMap var_configFieldMap_987 = GGS_configFieldMap::init (HERE) ;
  UpEnumerator_configRegisterMap enumerator_1033 (constinArgument_inConfigRegisterMap) ;
  while (enumerator_1033.hasCurrentObject ()) {
    GGS_U_33__32_ var_defaultValue_1069 = GGS_BigInt::bigintFromU64 (1UL).left_shift_operation (enumerator_1033.current (HERE).readProperty_mRegisterWidth ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 25)).subtract_operation (GGS_BigInt::bigintFromU64 (1UL), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 25)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 25)) ;
    {
    outArgument_outActualConfigurationMap.setter_insertKey (enumerator_1033.current (HERE).readProperty_lkey (), enumerator_1033.current (HERE).readProperty_mRegisterAddress ().readProperty_u_33__32_ (), var_defaultValue_1069, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 26)) ;
    }
    GGS_LocatedString var_registerName_1229 = enumerator_1033.current (HERE).readProperty_lkey () ;
    UpEnumerator_configRegisterMaskMap enumerator_1270 (enumerator_1033.current (HERE).readProperty_mConfigRegisterMaskMap ()) ;
    while (enumerator_1270.hasCurrentObject ()) {
      {
      var_configFieldMap_987.setter_insertKey (enumerator_1270.current (HERE).readProperty_lkey (), var_registerName_1229, enumerator_1270.current (HERE).readProperty_mMaskValue (), enumerator_1270.current (HERE).readProperty_mDescription (), enumerator_1270.current (HERE).readProperty_mFieldSettingMap (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 29)) ;
      }
      enumerator_1270.gotoNextObject () ;
    }
    enumerator_1033.gotoNextObject () ;
  }
  GGS_StringSet var_actualSettingNameSet_1465 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_configDefinition_5D_ enumerator_1512 (constinArgument_inConfigDefinitionList) ;
  while (enumerator_1512.hasCurrentObject ()) {
    UpEnumerator__5B_configSetting_5D_ enumerator_1553 (enumerator_1512.current (HERE).readProperty_mSettingList ()) ;
    while (enumerator_1553.hasCurrentObject ()) {
      GalgasBool test_0 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_0) {
        test_0 = var_actualSettingNameSet_1465.getter_contains (enumerator_1553.current (HERE).readProperty_mSettingName ().readProperty_string () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 36)).boolEnum () ;
        if (GalgasBool::boolTrue == test_0) {
          GenericArray <FixItDescription> fixItArray1 ;
          inCompiler->emitSemanticError (enumerator_1553.current (HERE).readProperty_mSettingName ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_1553.current (HERE).readProperty_mSettingName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 37)).add_operation (GGS_String ("' setting is already defined"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 37)), fixItArray1  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 37)) ;
        }
      }
      var_actualSettingNameSet_1465.plusPlusAssignOperation (enumerator_1553.current (HERE).readProperty_mSettingName ().readProperty_string ()  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 39)) ;
      GGS_LocatedString var_registerName_1841 ;
      GGS_fieldSettingMap var_fieldSettingMap_1865 ;
      GGS_LocatedU_33__32_ joker_1855_2 ; // Joker input parameter
      GGS_LocatedString joker_1855_1 ; // Joker input parameter
      var_configFieldMap_987.method_searchKey (enumerator_1553.current (HERE).readProperty_mSettingName (), var_registerName_1841, joker_1855_2, joker_1855_1, var_fieldSettingMap_1865, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 40)) ;
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        test_2 = var_fieldSettingMap_1865.getter_contains (enumerator_1553.current (HERE).readProperty_mSettingValue ().readProperty_string () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 41)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          GGS_U_33__32_ var_settingValue_2003 ;
          GGS_U_33__32_ var_settingMask_2022 ;
          var_fieldSettingMap_1865.method_searchKey (enumerator_1553.current (HERE).readProperty_mSettingValue (), var_settingValue_2003, var_settingMask_2022, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 42)) ;
          GGS_U_33__32_ var_registerValue_2052 ;
          GGS_U_33__32_ joker_2125 ; // Joker input parameter
          outArgument_outActualConfigurationMap.method_searchKey (var_registerName_1841, joker_2125, var_registerValue_2052, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 44)) ;
          var_registerValue_2052 = var_registerValue_2052.operator_and (var_settingMask_2022.operator_tilde (SOURCE_FILE ("piccolo_config.galgas4", 45)) COMMA_SOURCE_FILE ("piccolo_config.galgas4", 45)).operator_or (var_settingValue_2003 COMMA_SOURCE_FILE ("piccolo_config.galgas4", 45)) ;
          {
          outArgument_outActualConfigurationMap.setter_setMRegisterValueForKey (var_registerValue_2052, var_registerName_1841.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 46)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_2) {
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (ComparisonKind::greaterThan, var_fieldSettingMap_1865.getter_count (SOURCE_FILE ("piccolo_config.galgas4", 47)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GGS_String var_errorMessage_2368 = GGS_String ("the '").add_operation (enumerator_1553.current (HERE).readProperty_mSettingValue ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 48)).add_operation (GGS_String ("' value is not defined for configuration setting '"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 48)).add_operation (enumerator_1553.current (HERE).readProperty_mSettingName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 48)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 49)) ;
            GGS__5B_String_5D_ var_replacementSuggestions_2517 = GGS__5B_String_5D_::init (HERE) ;
            UpEnumerator_fieldSettingMap enumerator_2568 (var_fieldSettingMap_1865) ;
            while (enumerator_2568.hasCurrentObject ()) {
              var_replacementSuggestions_2517.plusPlusAssignOperation (GGS_String ("\"").add_operation (enumerator_2568.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 52)).add_operation (GGS_String ("\""), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 52))  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 52)) ;
              enumerator_2568.gotoNextObject () ;
            }
            GenericArray <FixItDescription> fixItArray4 ;
            appendFixItActions (fixItArray4, EnumFixItKind::fixItReplace, var_replacementSuggestions_2517) ;
            inCompiler->emitSemanticError (enumerator_1553.current (HERE).readProperty_mSettingValue ().readProperty_location (), var_errorMessage_2368, fixItArray4  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 54)) ;
          }
        }
      }
      enumerator_1553.gotoNextObject () ;
    }
    enumerator_1512.gotoNextObject () ;
  }
  GGS_StringSet var_notDefinedSetting_2835 = var_configFieldMap_987.getter_keySet (inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 59)).subtract_operation (var_actualSettingNameSet_1465, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 59)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::greaterThan, var_notDefinedSetting_2835.getter_count (SOURCE_FILE ("piccolo_config.galgas4", 60)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GGS_String var_errorMessage_2954 = GGS_String ("the following configuration settings are not defined:") ;
      UpEnumerator_StringSet enumerator_3040 (var_notDefinedSetting_2835) ;
      while (enumerator_3040.hasCurrentObject ()) {
        var_errorMessage_2954.plusAssignOperation(GGS_String ("\n-  ").add_operation (enumerator_3040.current (HERE), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 63)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 63)) ;
        enumerator_3040.gotoNextObject () ;
      }
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 65)), var_errorMessage_2954, fixItArray6  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 65)) ;
    }
  }
  UpEnumerator_actualConfigurationMap enumerator_3212 (outArgument_outActualConfigurationMap) ;
  while (enumerator_3212.hasCurrentObject ()) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Register '").add_operation (enumerator_3212.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (GGS_String ("' at "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (enumerator_3212.current (HERE).readProperty_mRegisterAddress ().getter_hexString (SOURCE_FILE ("piccolo_config.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (GGS_String (" set to "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (enumerator_3212.current (HERE).readProperty_mRegisterValue ().getter_hexString (SOURCE_FILE ("piccolo_config.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 69)) ;
    GGS_configRegisterMaskMap var_configRegisterMaskMap_3435 ;
    GGS_LocatedU_33__32_ joker_3422 ; // Joker input parameter
    GGS_LocatedU_33__32_ joker_3426 ; // Joker input parameter
    GGS__5B_illegalMask_5D_ joker_3458 ; // Joker input parameter
    constinArgument_inConfigRegisterMap.method_searchKey (enumerator_3212.current (HERE).readProperty_lkey (), joker_3422, joker_3426, var_configRegisterMaskMap_3435, joker_3458, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 70)) ;
    UpEnumerator_configRegisterMaskMap enumerator_3480 (var_configRegisterMaskMap_3435) ;
    while (enumerator_3480.hasCurrentObject ()) {
      GGS_LocatedString var_settingName_3530 = enumerator_3480.current (HERE).readProperty_lkey () ;
      UpEnumerator_fieldSettingMap enumerator_3583 (enumerator_3480.current (HERE).readProperty_mFieldSettingMap ()) ;
      while (enumerator_3583.hasCurrentObject ()) {
        GalgasBool test_7 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_7) {
          test_7 = GGS_Bool (ComparisonKind::equal, enumerator_3212.current (HERE).readProperty_mRegisterValue ().operator_and (enumerator_3480.current (HERE).readProperty_mMaskValue ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 74)).objectCompare (enumerator_3583.current (HERE).readProperty_mValue ())).boolEnum () ;
          if (GalgasBool::boolTrue == test_7) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  setting '").add_operation (var_settingName_3530.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (GGS_String ("' set to "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (enumerator_3583.current (HERE).readProperty_mValue ().getter_hexString (SOURCE_FILE ("piccolo_config.galgas4", 75)), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (GGS_String (" (\""), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (enumerator_3583.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)).add_operation (GGS_String ("\")\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 75)) ;
          }
        }
        enumerator_3583.gotoNextObject () ;
      }
      enumerator_3480.gotoNextObject () ;
    }
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 79)) ;
    enumerator_3212.gotoNextObject () ;
  }
  UpEnumerator_actualConfigurationMap enumerator_3926 (outArgument_outActualConfigurationMap) ;
  while (enumerator_3926.hasCurrentObject ()) {
    GGS__5B_illegalMask_5D_ var_illegalMaskList_4015 ;
    GGS_LocatedU_33__32_ joker_3998 ; // Joker input parameter
    GGS_LocatedU_33__32_ joker_4002 ; // Joker input parameter
    GGS_configRegisterMaskMap joker_4006 ; // Joker input parameter
    constinArgument_inConfigRegisterMap.method_searchKey (enumerator_3926.current (HERE).readProperty_lkey (), joker_3998, joker_4002, joker_4006, var_illegalMaskList_4015, inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 83)) ;
    UpEnumerator__5B_illegalMask_5D_ enumerator_4046 (var_illegalMaskList_4015) ;
    while (enumerator_4046.hasCurrentObject ()) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = GGS_Bool (ComparisonKind::equal, enumerator_3926.current (HERE).readProperty_mRegisterValue ().operator_and (enumerator_4046.current (HERE).readProperty_mIllegalMask ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("piccolo_config.galgas4", 85)).objectCompare (enumerator_4046.current (HERE).readProperty_mIllegalValue ().readProperty_u_33__32_ ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GenericArray <FixItDescription> fixItArray9 ;
          inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)), GGS_String ("illegal setting for '").add_operation (enumerator_3926.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)).add_operation (GGS_String ("' register: "), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)).add_operation (enumerator_4046.current (HERE).readProperty_mDescription ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)), fixItArray9  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 86)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*** ILLEGAL SETTING for register '").add_operation (enumerator_3926.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 87)).add_operation (GGS_String ("' ***\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 87)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 87)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  message: ").add_operation (enumerator_4046.current (HERE).readProperty_mDescription ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 88)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("piccolo_config.galgas4", 88)), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 88)) ;
        }
      }
      enumerator_4046.gotoNextObject () ;
    }
    enumerator_3926.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine buildConfig??&!
//--------------------------------------------------------------------------------------------------

void routine_buildConfig_3F__3F__26__21_ (const GGS_configRegisterMap constinArgument_inConfigRegisterMap,
                                          const GGS__5B_configDefinition_5D_ constinArgument_inConfigDefinitionList,
                                          GGS_String & ioArgument_ioListFileContents,
                                          GGS_actualConfigurationMap & outArgument_outActualConfigurationMap,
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
    outArgument_outActualConfigurationMap = GGS_actualConfigurationMap::init (HERE) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("No configuration.\n\n"), inCompiler  COMMA_SOURCE_FILE ("piccolo_config.galgas4", 114)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_assembly_pseudo_ORG.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_assembly_5F_pseudo_5F_ORG::getter_length (Compiler */* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_assembly_pseudo_BEGINOFROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::getter_length (Compiler */* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_assembly_pseudo_ENDOFROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE::getter_length (Compiler */* inCompiler */
                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_assembly_pseudo_LABEL.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_assembly_5F_pseudo_5F_LABEL::getter_length (Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_assembly_actualInstruction.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_assembly_5F_actualInstruction::getter_length (Compiler */* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_PAGE.setCurrentAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE::method_setCurrentAddress (GGS_U_33__32_ & ioArgument_ioCurrentWordAdress,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_PAGE temp_0 = this ;
  ioArgument_ioCurrentWordAdress = temp_0.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_LABEL.isLABEL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL::getter_isLABEL (Compiler */* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_PAGE.isLABEL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE::getter_isLABEL (Compiler */* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_END_ROUTINE.isLABEL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_isLABEL (Compiler */* inCompiler */
                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_NULL.isNULL
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_NULL::getter_isNULL (Compiler */* inCompiler */
                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_instruction_BitTestSkip.isSkippingInstruction
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::getter_isSkippingInstruction (Compiler */* inCompiler */
                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (true) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_GOTO.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_GOTO::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_JUMP.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_JUMP::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_END_ROUTINE.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  result = GGS_Bool (false) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_instruction_literalOperation.nextInstructionIsReachable
//--------------------------------------------------------------------------------------------------

GGS_Bool cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation::getter_nextInstructionIsReachable (Compiler */* inCompiler */
                                                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_Bool result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  result = GGS_Bool (ComparisonKind::notEqual, temp_0.readProperty_mInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_optimizations.galgas4", 124)))) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_GOTO.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_GOTO::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 141)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_JUMP.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JUMP::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 148)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_CALL.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_CALL::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 155)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_JSR.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JSR::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                        Compiler * /* inCompiler */
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 162)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_incDecRegisterInCondition.enterReferencedLabel
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition::method_enterReferencedLabel (GGS_StringSet & ioArgument_ioReferencedLabelSet,
                                                                                              Compiler * /* inCompiler */
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_0 = this ;
  ioArgument_ioReferencedLabelSet.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 169)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_LABEL.defineLabel
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL::method_defineLabel (GGS_baselineSymbolTableForOptimizations & ioArgument_ioRoutineSymbolTable,
                                                                           const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioRoutineSymbolTable.setter_insertKey (temp_0.readProperty_mLabel (), constinArgument_inLineIndex, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 189)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine findBaselineFirstInstructionFromAddress??!
//--------------------------------------------------------------------------------------------------

void routine_findBaselineFirstInstructionFromAddress_3F__3F__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                  const GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                  GGS_baseline_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  GGS_U_33__32_ var_currentAddress_7742 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_7908 = GGS_Bool (false) ;
  bool loop_7924 = true ;
  while (loop_7924) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_7742.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("baseline_optimizations.galgas4", 203)))).operator_and (var_found_7908.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 203)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 203)).boolEnum () ;
      loop_7924 = test_0 == GalgasBool::boolTrue ;
      if (loop_7924) {
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_baseline_5F_intermediate_5F_actualInstruction var_instr_8015 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_actualInstruction *> (constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_7742, inCompiler COMMA_HERE).ptr ())) ;
          if (nullptr == var_instr_8015.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_8015 ;
            var_found_7908 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          var_currentAddress_7742.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 209)) ;
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine findBaselineFirstInstructionOrLabelFromAddress??!!
//--------------------------------------------------------------------------------------------------

void routine_findBaselineFirstInstructionOrLabelFromAddress_3F__3F__21__21_ (const GGS_U_33__32_ constinArgument_inLineIndex,
                                                                             const GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ constinArgument_inGeneratedInstructionList,
                                                                             GGS_baseline_5F_intermediate_5F_instruction & outArgument_outFirstInstruction,
                                                                             GGS_StringSet & outArgument_outReachedLabelSet,
                                                                             Compiler * inCompiler
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outFirstInstruction.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet.drop () ; // Release 'out' argument
  outArgument_outReachedLabelSet = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_currentAddress_8612 = constinArgument_inLineIndex ;
  outArgument_outFirstInstruction = GGS_baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE) ;
  GGS_Bool var_found_8778 = GGS_Bool (false) ;
  bool loop_8794 = true ;
  while (loop_8794) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_currentAddress_8612.objectCompare (constinArgument_inGeneratedInstructionList.getter_count (SOURCE_FILE ("baseline_optimizations.galgas4", 227)))).operator_and (var_found_8778.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 227)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 227)).boolEnum () ;
      loop_8794 = test_0 == GalgasBool::boolTrue ;
      if (loop_8794) {
        GGS_baseline_5F_intermediate_5F_instruction var_instruction_8880 = constinArgument_inGeneratedInstructionList.readSubscript__3F_ (var_currentAddress_8612, inCompiler COMMA_HERE) ;
        GalgasBool test_1 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_1) {
          GGS_baseline_5F_intermediate_5F_actualInstruction var_instr_8949 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_actualInstruction *> (var_instruction_8880.ptr ())) ;
          if (nullptr == var_instr_8949.ptr ()) {
            test_1 = GalgasBool::boolFalse ;
          }
          if (GalgasBool::boolTrue == test_1) {
            outArgument_outFirstInstruction = var_instr_8949 ;
            var_found_8778 = GGS_Bool (true) ;
          }
        }
        if (GalgasBool::boolFalse == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            GGS_baseline_5F_intermediate_5F_pseudo_5F_PAGE var_instr_9086 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE *> (var_instruction_8880.ptr ())) ;
            if (nullptr == var_instr_9086.ptr ()) {
              test_2 = GalgasBool::boolFalse ;
            }
            if (GalgasBool::boolTrue == test_2) {
              outArgument_outFirstInstruction = var_instr_9086 ;
              var_found_8778 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            GalgasBool test_3 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_3) {
              GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL var_instr_9217 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL *> (var_instruction_8880.ptr ())) ;
              if (nullptr == var_instr_9217.ptr ()) {
                test_3 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_3) {
                outArgument_outFirstInstruction = var_instr_9217 ;
                outArgument_outReachedLabelSet.plusPlusAssignOperation (var_instr_9217.readProperty_mLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 237)) ;
                var_currentAddress_8612.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 238)) ;
              }
            }
            if (GalgasBool::boolFalse == test_3) {
              var_currentAddress_8612.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 240)) ;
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

void routine_perform_5F_baseline_5F_optimizations_26__26_ (GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                           GGS_String & ioArgument_ioListFileContents,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 498)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 498)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 498)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CODE OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 499)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 500)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 500)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 500)) ;
  GGS_baselineSymbolTableForOptimizations var_symbolTable_20683 = GGS_baselineSymbolTableForOptimizations::init (HERE) ;
  UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_20749 (ioArgument_ioGeneratedInstructionList) ;
  GGS_U_33__32_ index_20739 (uint32_t (0)) ;
  while (enumerator_20749.hasCurrentObject ()) {
    callExtensionMethod_defineLabel ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_20749.current (HERE).ptr (), var_symbolTable_20683, index_20739, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 504)) ;
    enumerator_20749.gotoNextObject () ;
    index_20739.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 503)) ;
  }
  GGS_Bool var_optimizationsDone_20912 = GGS_Bool (true) ;
  GGS_U_33__32_ var_iteration_20948 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_20964 = true ;
  while (loop_20964) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationsDone_20912.boolEnum () ;
      loop_20964 = test_0 == GalgasBool::boolTrue ;
      if (loop_20964) {
        var_optimizationsDone_20912 = GGS_Bool (false) ;
        var_iteration_20948.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 511)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_iteration_20948.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 512)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 512)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 512)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 512)) ;
        UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_21156 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_21136 (uint32_t (0)) ;
        while (enumerator_21156.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            GGS_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE var_inst_21205 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE *> (enumerator_21156.current (HERE).ptr ())) ;
            if (nullptr == var_inst_21205.ptr ()) {
              test_1 = GalgasBool::boolFalse ;
            }
            if (GalgasBool::boolTrue == test_1) {
              callExtensionMethod_optimizeBEGIN_5F_ROUTINE ((cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE *) var_inst_21205.ptr (), index_21136, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20912, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 516)) ;
            }
          }
          if (GalgasBool::boolFalse == test_1) {
            GalgasBool test_2 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_2) {
              GGS_baseline_5F_intermediate_5F_GOTO var_inst_21407 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_GOTO *> (enumerator_21156.current (HERE).ptr ())) ;
              if (nullptr == var_inst_21407.ptr ()) {
                test_2 = GalgasBool::boolFalse ;
              }
              if (GalgasBool::boolTrue == test_2) {
                callExtensionMethod_optimizeGOTO ((cPtr_baseline_5F_intermediate_5F_GOTO *) var_inst_21407.ptr (), var_symbolTable_20683, index_21136, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20912, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 518)) ;
              }
            }
            if (GalgasBool::boolFalse == test_2) {
              GalgasBool test_3 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_3) {
                GGS_baseline_5F_intermediate_5F_JUMP var_inst_21597 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_JUMP *> (enumerator_21156.current (HERE).ptr ())) ;
                if (nullptr == var_inst_21597.ptr ()) {
                  test_3 = GalgasBool::boolFalse ;
                }
                if (GalgasBool::boolTrue == test_3) {
                  callExtensionMethod_optimizeJUMP ((cPtr_baseline_5F_intermediate_5F_JUMP *) var_inst_21597.ptr (), var_symbolTable_20683, index_21136, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20912, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 520)) ;
                }
              }
              if (GalgasBool::boolFalse == test_3) {
                GalgasBool test_4 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_4) {
                  GGS_baseline_5F_intermediate_5F_CALL var_inst_21787 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_CALL *> (enumerator_21156.current (HERE).ptr ())) ;
                  if (nullptr == var_inst_21787.ptr ()) {
                    test_4 = GalgasBool::boolFalse ;
                  }
                  if (GalgasBool::boolTrue == test_4) {
                    callExtensionMethod_optimizeCALL ((cPtr_baseline_5F_intermediate_5F_CALL *) var_inst_21787.ptr (), var_symbolTable_20683, index_21136, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20912, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 522)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_4) {
                  GalgasBool test_5 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_5) {
                    GGS_baseline_5F_intermediate_5F_JSR var_inst_21977 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_JSR *> (enumerator_21156.current (HERE).ptr ())) ;
                    if (nullptr == var_inst_21977.ptr ()) {
                      test_5 = GalgasBool::boolFalse ;
                    }
                    if (GalgasBool::boolTrue == test_5) {
                      callExtensionMethod_optimizeJSR ((cPtr_baseline_5F_intermediate_5F_JSR *) var_inst_21977.ptr (), var_symbolTable_20683, index_21136, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20912, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 524)) ;
                    }
                  }
                  if (GalgasBool::boolFalse == test_5) {
                    GalgasBool test_6 = GalgasBool::boolTrue ;
                    if (GalgasBool::boolTrue == test_6) {
                      GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition var_inst_22165 (dynamic_cast <const cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition *> (enumerator_21156.current (HERE).ptr ())) ;
                      if (nullptr == var_inst_22165.ptr ()) {
                        test_6 = GalgasBool::boolFalse ;
                      }
                      if (GalgasBool::boolTrue == test_6) {
                        callExtensionMethod_optimizeTestDecInc ((cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition *) var_inst_22165.ptr (), var_symbolTable_20683, index_21136, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_optimizationsDone_20912, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 526)) ;
                      }
                    }
                  }
                }
              }
            }
          }
          enumerator_21156.gotoNextObject () ;
          index_21136.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 514)) ;
        }
        GGS_StringSet var_referencedLabels_22429 = GGS_StringSet::init (HERE) ;
        UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_22474 (ioArgument_ioGeneratedInstructionList) ;
        while (enumerator_22474.hasCurrentObject ()) {
          callExtensionMethod_enterReferencedLabel ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_22474.current (HERE).ptr (), var_referencedLabels_22429, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 532)) ;
          enumerator_22474.gotoNextObject () ;
        }
        UpEnumerator_baselineSymbolTableForOptimizations enumerator_22580 (var_symbolTable_20683) ;
        while (enumerator_22580.hasCurrentObject ()) {
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = var_referencedLabels_22429.getter_contains (enumerator_22580.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 535)).operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 535)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              GGS_U_33__32_ var_definitionLine_22714 ;
              var_symbolTable_20683.method_searchKey (enumerator_22580.current (HERE).readProperty_lkey (), var_definitionLine_22714, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 536)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (var_definitionLine_22714.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 537)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)).add_operation (GGS_String (": unreferenced label '"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)).add_operation (enumerator_22580.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)).add_operation (GGS_String ("' is deleted\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 537)) ;
              ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (var_definitionLine_22714, GGS_baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              {
              GGS_U_33__32_ joker_22985 ; // Joker input parameter
              var_symbolTable_20683.setter_removeKey (enumerator_22580.current (HERE).readProperty_lkey (), joker_22985, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 539)) ;
              }
            }
          }
          enumerator_22580.gotoNextObject () ;
        }
        GGS_Bool var_reachable_23051 = GGS_Bool (true) ;
        GGS_Bool var_skippingInstruction_23082 = GGS_Bool (false) ;
        GGS_Bool var_previousWasSkippingInstruction_23124 = GGS_Bool (false) ;
        UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_23176 (ioArgument_ioGeneratedInstructionList) ;
        GGS_U_33__32_ index_23167 (uint32_t (0)) ;
        while (enumerator_23176.hasCurrentObject ()) {
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = var_reachable_23051.operator_or (var_previousWasSkippingInstruction_23124 COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 547)).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              var_reachable_23051 = callExtensionGetter_nextInstructionIsReachable ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_23176.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 548)) ;
              var_previousWasSkippingInstruction_23124 = var_skippingInstruction_23082 ;
              var_skippingInstruction_23082 = callExtensionGetter_isSkippingInstruction ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_23176.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 550)) ;
            }
          }
          if (GalgasBool::boolFalse == test_8) {
            GGS_Bool var_isLABEL_23467 = callExtensionGetter_isLABEL ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_23176.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 552)) ;
            GalgasBool test_9 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_9) {
              test_9 = var_isLABEL_23467.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 553)).operator_and (callExtensionGetter_isNULL ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_23176.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 553)).operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 553)) COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 553)).boolEnum () ;
              if (GalgasBool::boolTrue == test_9) {
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  line ").add_operation (index_23167.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 554)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 554)).add_operation (GGS_String (": dead code is deleted\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 554)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 554)) ;
                ioArgument_ioGeneratedInstructionList.writeSubscript__3F_ (index_23167, GGS_baseline_5F_intermediate_5F_NULL::init (inCompiler COMMA_HERE), inCompiler COMMA_HERE) ; 
              }
            }
            if (GalgasBool::boolFalse == test_9) {
              GalgasBool test_10 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_10) {
                test_10 = var_isLABEL_23467.boolEnum () ;
                if (GalgasBool::boolTrue == test_10) {
                  var_reachable_23051 = callExtensionGetter_nextInstructionIsReachable ((const cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_23176.current (HERE).ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 557)) ;
                  var_previousWasSkippingInstruction_23124 = GGS_Bool (false) ;
                  var_skippingInstruction_23082 = GGS_Bool (false) ;
                }
              }
            }
          }
          enumerator_23176.gotoNextObject () ;
          index_23167.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 546)) ;
        }
        GalgasBool test_11 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_11) {
          test_11 = var_optimizationsDone_20912.operator_not (SOURCE_FILE ("baseline_optimizations.galgas4", 563)).boolEnum () ;
          if (GalgasBool::boolTrue == test_11) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No optimization\n\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 564)) ;
            GGS_U_33__32_ var_currentAddress_24020 = GGS_U_33__32_ (uint32_t (0U)) ;
            UpEnumerator__5B_baseline_5F_intermediate_5F_instruction_5D_ enumerator_24054 (ioArgument_ioGeneratedInstructionList) ;
            while (enumerator_24054.hasCurrentObject ()) {
              callExtensionMethod_setCurrentAddress ((cPtr_baseline_5F_intermediate_5F_instruction *) enumerator_24054.current (HERE).ptr (), var_currentAddress_24020, inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 568)) ;
              enumerator_24054.gotoNextObject () ;
            }
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Minimum code size: ").add_operation (var_currentAddress_24020.getter_string (SOURCE_FILE ("baseline_optimizations.galgas4", 570)), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 570)).add_operation (GGS_String (" words\n\n"), inCompiler COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 570)), inCompiler  COMMA_SOURCE_FILE ("baseline_optimizations.galgas4", 570)) ;
          }
        }
      }
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_NULL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_NULL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("-"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 4)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_PAGE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_PAGE temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("ORG ").add_operation (temp_0.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)).getter_hexString (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 10)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_BEGIN_ROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BEGIN OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 16)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_END_ROUTINE.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("END OF ROUTINE ").add_operation (temp_0.readProperty_mRoutineName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)).add_operation (GGS_String (" IN PAGE "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)).add_operation (temp_1.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 22)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_pseudo_LABEL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("LABEL ").add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 28)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 28)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_FD.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_FD::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 34)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_baseline_5F_intermediate_5F_instruction_5F_FD temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 36)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_F.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_F::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_F temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_F temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_FB.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_FB::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_1 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_FB temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 49)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_BitTestSkip.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 56)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 58)) ;
  }
  const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip temp_3 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 60)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_GOTO.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_GOTO::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_GOTO temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("GOTO ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 66)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 66)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_JUMP.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JUMP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 72)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 72)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_CALL.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_CALL::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_CALL temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("CALL ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 79)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 79)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_JSR.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_JSR::method_print (GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_JSR temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (temp_0.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 86)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 86)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_literalOperation.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_literalOperation::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 92)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_instruction_MNOP.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_instruction_5F_MNOP::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 98)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_incDecRegisterInCondition.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JUMP "), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 104)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("INCF "), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 106)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("DECF "), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 108)) ;
  }
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_2 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 110)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 112)) ;
    }
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_6 = this ;
    test_5 = temp_6.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" Z"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 115)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" NZ"), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 117)) ;
  }
  const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_7 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (temp_7.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 119)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 119)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_WO_OPERAND.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_WO_5F_OPERAND::method_print (GGS_String & ioArgument_ioListFileContents,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_WO_5F_OPERAND temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(extensionGetter_mnemonic (temp_0.readProperty_mInstruction (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 125)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 125)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_intermediate_TRIS.print
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_intermediate_5F_TRIS::method_print (GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_intermediate_5F_TRIS temp_0 = this ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("TRIS ").add_operation (temp_0.readProperty_mOperand ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 131)), inCompiler  COMMA_SOURCE_FILE ("baseline_intermediate_instruction_print.galgas4", 131)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine handleBaselineInstructionList?????&&&!??&
//--------------------------------------------------------------------------------------------------

void routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                            const GGS__5B_baseline_5F_instruction_5D_ constinArgument_inInstructionList,
                                                                                            const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                            GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                                            GGS_Bool & outArgument_outContinuesInSequence,
                                                                                            const GGS_routineKind constinArgument_inRoutineKind,
                                                                                            const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                            Compiler * inCompiler
                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outContinuesInSequence.drop () ; // Release 'out' argument
  outArgument_outContinuesInSequence = GGS_Bool (true) ;
  UpEnumerator__5B_baseline_5F_instruction_5D_ enumerator_2485 (constinArgument_inInstructionList) ;
  GGS_U_33__32_ index_2476 (uint32_t (0)) ;
  while (enumerator_2485.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = outArgument_outContinuesInSequence.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 72)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_2485.current (HERE).readProperty_mInstructionLocation (), GGS_String ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 73)) ;
        outArgument_outContinuesInSequence = GGS_Bool (true) ;
      }
    }
    GGS_Bool temp_2 ;
    const GalgasBool test_3 = GGS_Bool (ComparisonKind::equal, index_2476.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 86)).objectCompare (constinArgument_inInstructionList.getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 86)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      temp_2 = constinArgument_inLastInstructionShouldReturn ;
    }else if (GalgasBool::boolFalse == test_3) {
      temp_2 = GGS_Bool (false) ;
    }
    callExtensionMethod_build_5F_baseline_5F_intermediate_5F_instructionList ((cPtr_baseline_5F_instruction *) enumerator_2485.current (HERE).ptr (), constinArgument_inCurrentPage, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, outArgument_outContinuesInSequence, constinArgument_inRoutineKind, temp_2, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 76)) ;
    enumerator_2485.gotoNextObject () ;
    index_2476.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 71)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_WO_OPERAND.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_WO_5F_OPERAND::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                 const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                                 const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                 const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                                 const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_WO_5F_OPERAND temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("the last routine instruction should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 107)) ;
    }
  }
  const GGS_baseline_5F_instruction_5F_WO_5F_OPERAND temp_3 = this ;
  const GGS_baseline_5F_instruction_5F_WO_5F_OPERAND temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_WO_5F_OPERAND::init_21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 109)) ;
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
//   Overriding extension proc @baseline_instruction_TRIS.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_TRIS::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                        const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                        const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_TRIS temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction but should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 141)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_baseline_5F_instruction_5F_TRIS temp_4 = this ;
    test_3 = function_gAcceptableTRISoperand (inCompiler COMMA_HERE).getter_contains (temp_4.readProperty_mOperand ().readProperty_string () COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 144)).operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 144)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      GGS_String var_s_5203 = GGS_String::makeEmptyString () ;
      UpEnumerator_StringSet enumerator_5225 (function_gAcceptableTRISoperand (inCompiler COMMA_HERE)) ;
      while (enumerator_5225.hasCurrentObject ()) {
        var_s_5203.plusAssignOperation(enumerator_5225.current (HERE), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 147)) ;
        enumerator_5225.gotoNextObject () ;
        if (enumerator_5225.hasCurrentObject ()) {
          var_s_5203.plusAssignOperation(GGS_String (", "), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 148)) ;
        }
      }
      const GGS_baseline_5F_instruction_5F_TRIS temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("invalid TRIS operand; accepted operand are: ").add_operation (var_s_5203, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 150)), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 150)) ;
    }
  }
  GGS__5B_U_33__32__5D_ var_registerAddressList_5451 ;
  GGS_registerProtection var_protection_5482 ;
  const GGS_baseline_5F_instruction_5F_TRIS temp_7 = this ;
  GGS_U_33__32_ joker_5472_3 ; // Joker input parameter
  GGS_bitSliceTable joker_5472_2 ; // Joker input parameter
  GGS_String joker_5472_1 ; // Joker input parameter
  constinArgument_inRegisterTable.method_searchKey (temp_7.readProperty_mOperand (), var_registerAddressList_5451, joker_5472_3, joker_5472_2, joker_5472_1, var_protection_5482, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 153)) ;
  const GGS_baseline_5F_instruction_5F_TRIS temp_8 = this ;
  extensionMethod_checkPrivateAccess (constinArgument_inRegisterTable, temp_8.readProperty_mOperand (), GGS_Bool (true), var_protection_5482, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 154)) ;
  GGS_U_33__32_ var_opcode_5583 = var_registerAddressList_5451.getter_first (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 155)) ;
  const GGS_baseline_5F_instruction_5F_TRIS temp_9 = this ;
  const GGS_baseline_5F_instruction_5F_TRIS temp_10 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_TRIS::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mOperand (), var_opcode_5583, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 157)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_MNOP.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_MNOP::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                        const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                        const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_MNOP temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 175)) ;
    }
  }
  const GGS_baseline_5F_instruction_5F_MNOP temp_3 = this ;
  const GGS_baseline_5F_instruction_5F_MNOP temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_3.readProperty_mInstructionLocation (), temp_4.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 177)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_literalOperation.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_literalOperation::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                    const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                                    const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                    const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                    GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                    GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                                    GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                    const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                                    const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_instruction_5F_literalOperation temp_1 = this ;
    test_0 = constinArgument_inLastInstructionShouldReturn.operator_and (GGS_Bool (ComparisonKind::notEqual, temp_1.readProperty_mLiteralInstruction ().objectCompare (GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 194)))) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 194)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 195)) ;
    }
  }
  GGS_S_36__34_ var_immediatValue_7558 ;
  const GGS_baseline_5F_instruction_5F_literalOperation temp_4 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_4.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_immediatValue_7558, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 197)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::greaterThan, var_immediatValue_7558.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_immediatValue_7558.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 199)).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_baseline_5F_instruction_5F_literalOperation temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_immediatValue_7558.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)).add_operation (GGS_String (" (should be betwween -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)), fixItArray7  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 200)) ;
    }
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_baseline_5F_instruction_5F_literalOperation temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_baseline_5F_literal_5F_instruction_5F_opcode::class_func_retlw (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 206)), var_immediatValue_7558.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 207)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 207)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 204)) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    const GGS_baseline_5F_instruction_5F_literalOperation temp_10 = this ;
    const GGS_baseline_5F_instruction_5F_literalOperation temp_11 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mLiteralInstruction (), var_immediatValue_7558.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 213)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 213)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 210)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FD.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FD::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                      const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                      const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                      const GGS_constantMap constinArgument_inConstantMap,
                                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                      GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                      GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                      const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                      const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_FD temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 234)) ;
    }
  }
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_9171 ;
  GGS_bitSliceTable var__5F_bitSliceTable_9228 ;
  const GGS_baseline_5F_instruction_5F_FD temp_3 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_9171, var__5F_bitSliceTable_9228, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 236)) ;
  const GGS_baseline_5F_instruction_5F_FD temp_4 = this ;
  const GGS_baseline_5F_instruction_5F_FD temp_5 = this ;
  const GGS_baseline_5F_instruction_5F_FD temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mInstruction_5F_FD_5F_base_5F_code (), var_intermediateRegisterDescription_9171, temp_6.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 243)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_CALL.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_CALL::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                        const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                        const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_10169 ;
  GGS_LocatedU_33__32_ var_targetPage_10198 ;
  const GGS_baseline_5F_instruction_5F_CALL temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_10169, var_targetPage_10198, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 266)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isNoReturn_10169.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_baseline_5F_instruction_5F_CALL temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or a JUMP instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 268)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inCurrentPage.objectCompare (var_targetPage_10198.readProperty_u_33__32_ ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_instruction_5F_CALL temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("for an inter-page regular routine call, use a JSR instruction"), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 271)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_baseline_5F_instruction_5F_CALL temp_8 = this ;
      const GGS_baseline_5F_instruction_5F_CALL temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 275)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    const GGS_baseline_5F_instruction_5F_CALL temp_10 = this ;
    const GGS_baseline_5F_instruction_5F_CALL temp_11 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_CALL::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 280)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JSR.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JSR::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                       const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                       const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                       const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                       GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                       GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                       const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                       const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                       GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                       Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_11486 ;
  GGS_LocatedU_33__32_ var_targetPage_11515 ;
  const GGS_baseline_5F_instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_11486, var_targetPage_11515, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 302)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isNoReturn_11486.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_baseline_5F_instruction_5F_JSR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a GOTO or a JUMP instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 304)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_instruction_5F_JSR temp_5 = this ;
      const GGS_baseline_5F_instruction_5F_JSR temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), temp_6.readProperty_mTargetLabel (), constinArgument_inCurrentPage, var_targetPage_11515.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 308)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    const GGS_baseline_5F_instruction_5F_JSR temp_7 = this ;
    const GGS_baseline_5F_instruction_5F_JSR temp_8 = this ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_JSR::init_21__21__21__21_ (temp_7.readProperty_mInstructionLocation (), temp_8.readProperty_mTargetLabel (), constinArgument_inCurrentPage, var_targetPage_11515.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 315)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_F.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_F::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                     const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                     GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                     GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                     const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                     const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_F temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 339)) ;
    }
  }
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_12962 ;
  const GGS_baseline_5F_instruction_5F_F temp_3 = this ;
  GGS_bitSliceTable joker_12999 ; // Joker input parameter
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_12962, joker_12999, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 341)) ;
  const GGS_baseline_5F_instruction_5F_F temp_4 = this ;
  const GGS_baseline_5F_instruction_5F_F temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_F::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mFAinstruction (), var_intermediateRegisterDescription_12962, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 348)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FB.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FB::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                      const GGS_baselineRoutineMap /* constinArgument__5F_inRoutineMap */,
                                                                                                      const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                      const GGS_constantMap constinArgument_inConstantMap,
                                                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                      GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                      GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                      const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                      const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_FB temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 370)) ;
    }
  }
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_14101 ;
  GGS_bitSliceTable var_bitSliceTable_14158 ;
  const GGS_baseline_5F_instruction_5F_FB temp_3 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_14101, var_bitSliceTable_14158, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 372)) ;
  GGS_U_33__32_ var_bitNumber_14327 ;
  const GGS_baseline_5F_instruction_5F_FB temp_4 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_4.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_14158, var_bitNumber_14327, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 379)) ;
  const GGS_baseline_5F_instruction_5F_FB temp_5 = this ;
  const GGS_baseline_5F_instruction_5F_FB temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_FB::init_21__21__21__21_ (temp_5.readProperty_mInstructionLocation (), temp_6.readProperty_mBitOrientedOp (), var_intermediateRegisterDescription_14101, var_bitNumber_14327, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 386)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_GOTO.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_GOTO::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                        const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                        const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_GOTO temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 409)) ;
    }
  }
  GGS_Bool var_isNoReturn_15346 ;
  GGS_LocatedU_33__32_ var_targetPage_15375 ;
  const GGS_baseline_5F_instruction_5F_GOTO temp_3 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_3.readProperty_mTargetLabel (), var_isNoReturn_15346, var_targetPage_15375, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 411)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_isNoReturn_15346.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 412)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_instruction_5F_GOTO temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or a JSR instruction"), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 413)) ;
    }
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inCurrentPage.objectCompare (var_targetPage_15375.readProperty_u_33__32_ ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_baseline_5F_instruction_5F_GOTO temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("for an inter-page noreturn routine call, use a JUMP instruction"), fixItArray9  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 416)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_baseline_5F_instruction_5F_GOTO temp_10 = this ;
  const GGS_baseline_5F_instruction_5F_GOTO temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mTargetLabel (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 420)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_JUMP.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_JUMP::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                        const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                        const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                        GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                        GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                                                        GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                        const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                                                        const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inLastInstructionShouldReturn.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_instruction_5F_JUMP temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("this instruction is the last routine instruction and should be MOVLW"), fixItArray2  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 441)) ;
    }
  }
  GGS_Bool var_isNoReturn_16637 ;
  GGS_LocatedU_33__32_ var_targetPage_16666 ;
  const GGS_baseline_5F_instruction_5F_JUMP temp_3 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_3.readProperty_mTargetLabel (), var_isNoReturn_16637, var_targetPage_16666, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 443)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = var_isNoReturn_16637.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 444)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_baseline_5F_instruction_5F_JUMP temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a CALL or a JSR instruction"), fixItArray6  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 445)) ;
    }
  }
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
  const GGS_baseline_5F_instruction_5F_JUMP temp_7 = this ;
  const GGS_baseline_5F_instruction_5F_JUMP temp_8 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_JUMP::init_21__21__21__21_ (temp_7.readProperty_mInstructionLocation (), temp_8.readProperty_mTargetLabel (), constinArgument_inCurrentPage, var_targetPage_16666.readProperty_u_33__32_ (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 449)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_BitTest.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_BitTest::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                 const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                 const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                 const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                 GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                                 GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                 const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                                 const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                 GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_17756 ;
  GGS_bitSliceTable var_bitSliceTable_17813 ;
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_17756, var_bitSliceTable_17813, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 471)) ;
  GGS_U_33__32_ var_bitNumber_17977 ;
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_17813, var_bitNumber_17977, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 478)) ;
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_2 = this ;
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mSkipIfSet (), var_intermediateRegisterDescription_17756, var_bitNumber_17977, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 485)) ;
  GGS_Bool var_unusedContinuesInSequence_18218 = GGS_Bool (true) ;
  const GGS_baseline_5F_instruction_5F_IF_5F_BitTest temp_4 = this ;
  callExtensionMethod_build_5F_baseline_5F_intermediate_5F_instructionList ((cPtr_baseline_5F_instruction *) temp_4.readProperty_mInstruction ().ptr (), constinArgument_inCurrentPage, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_unusedContinuesInSequence_18218, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 493)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_IF_IncDec.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_IF_5F_IncDec::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                                GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                                                                const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                                const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                Compiler * inCompiler
                                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code var_baseCode_19248 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_19248 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_incfsz (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 525)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_baseCode_19248 = GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::class_func_decfsz (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 527)) ;
  }
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_19559 ;
  GGS_bitSliceTable var__5F_bitSliceTable_19616 ;
  const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_2 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_2.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_19559, var__5F_bitSliceTable_19616, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 530)) ;
  const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_3 = this ;
  const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_FD::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_baseCode_19248, var_intermediateRegisterDescription_19559, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 538)) ;
  GGS_Bool var_unusedContinuesInSequence_19868 = GGS_Bool (true) ;
  const GGS_baseline_5F_instruction_5F_IF_5F_IncDec temp_5 = this ;
  callExtensionMethod_build_5F_baseline_5F_intermediate_5F_instructionList ((cPtr_baseline_5F_instruction *) temp_5.readProperty_mInstruction ().ptr (), constinArgument_inCurrentPage, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_unusedContinuesInSequence_19868, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 546)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_FOREVER.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_FOREVER::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                           const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                                                           GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                           GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                                                           GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                           const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                           const GGS_Bool /* constinArgument__5F_inLastInstructionShouldReturn */,
                                                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                           Compiler * inCompiler
                                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_baseline_5F_instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 577)) ;
    }
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_baseline_5F_instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 580)) ;
    }
    break ;
  }
  GGS_String var_label_30__21227 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 583)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 583)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 584)) ;
  const GGS_baseline_5F_instruction_5F_FOREVER temp_4 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_30__21227, temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 585)) ;
  {
  const GGS_baseline_5F_instruction_5F_FOREVER temp_5 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_5.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, GGS_Bool (false), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 586)) ;
  }
  const GGS_baseline_5F_instruction_5F_FOREVER temp_6 = this ;
  const GGS_baseline_5F_instruction_5F_FOREVER temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_30__21227, temp_7.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 601)) ;
  ioArgument_ioContinuesInSequence = GGS_Bool (false) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_STATIC_REPEAT.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_STATIC_5F_REPEAT::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                    const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                    const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                    const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                    GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                    GGS_String & ioArgument_ioListFileContents,
                                                                                                                    GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                                    const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                                    const GGS_Bool /* constinArgument__5F_inLastInstructionShouldReturn */,
                                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_lowerBound_22710 ;
  const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_22710, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 625)) ;
  GGS_S_36__34_ var_upperBound_22818 ;
  const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_22818, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 626)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lowerBound_22710.objectCompare (var_upperBound_22818)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("lower bound (").add_operation (var_lowerBound_22710.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)).add_operation (GGS_String (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)).add_operation (var_upperBound_22818.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)), fixItArray4  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 629)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_upperBound_22818.subtract_operation (var_lowerBound_22710, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 630)).objectCompare (GGS_S_36__34_ (int64_t (65535LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("repeat count (").add_operation (var_upperBound_22818.subtract_operation (var_lowerBound_22710, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)).getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)).add_operation (GGS_String (") too large (should be <= 0xFFFF)"), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)), fixItArray7  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 631)) ;
      }
    }
  }
  GGS_constantMap var_tempConstantMap_23203 = constinArgument_inConstantMap ;
  {
  const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_8 = this ;
  var_tempConstantMap_23203.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_22710, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 635)) ;
  }
  {
  const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_9 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_9.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_tempConstantMap_23203, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, GGS_Bool (false), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 636)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = ioArgument_ioContinuesInSequence.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 650)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list contains an endless loop"), fixItArray12  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 651)) ;
    }
  }
  GGS_S_36__34_ var_idx_23812 = var_lowerBound_22710.add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 654)) ;
  bool loop_23835 = true ;
  while (loop_23835) {
    GalgasBool test_13 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_13) {
      GGS_Bool test_14 = GGS_Bool (ComparisonKind::lowerOrEqual, var_idx_23812.objectCompare (var_upperBound_22818)) ;
      if (GalgasBool::boolTrue == test_14.boolEnum ()) {
        test_14 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 655)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      }
      test_13 = test_14.boolEnum () ;
      loop_23835 = test_13 == GalgasBool::boolTrue ;
      if (loop_23835) {
        GGS_constantMap var_constantMap_23911 = constinArgument_inConstantMap ;
        {
        const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_15 = this ;
        var_constantMap_23911.setter_insertKey (temp_15.readProperty_mConstantName (), var_idx_23812, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 657)) ;
        }
        {
        const GGS_baseline_5F_instruction_5F_STATIC_5F_REPEAT temp_16 = this ;
        routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_16.readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, var_constantMap_23911, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, GGS_Bool (false), ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 658)) ;
        }
        var_idx_23812.plusAssignOperation(GGS_S_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 672)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_do_while.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_do_5F_while::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                               const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                                               GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                               GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                               GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                               const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                               const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                               Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_labelInstructionBegin_25040 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 691)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 691)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 691)) ;
  const GGS_baseline_5F_instruction_5F_do_5F_while temp_0 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_25040, temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 693)) ;
  {
  const GGS_baseline_5F_instruction_5F_do_5F_while temp_1 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_1.readProperty_mRepeatedInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 695)) ;
  }
  const GGS_baseline_5F_instruction_5F_do_5F_while temp_2 = this ;
  UpEnumerator__5B_baseline_5F_part_5D_ enumerator_25665 (temp_2.readProperty_mWhilePartList ()) ;
  while (enumerator_25665.hasCurrentObject ()) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      test_3 = GGS_Bool (ComparisonKind::equal, enumerator_25665.current (HERE).readProperty_mInstructionList ().getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 711)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        const GGS_baseline_5F_instruction_5F_do_5F_while temp_4 = this ;
        callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) enumerator_25665.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), temp_4.readProperty_mInstructionLocation (), var_labelInstructionBegin_25040, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 712)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GGS_String var_nextBranchLabel_26067 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 724)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 724)) ;
      ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 724)) ;
      const GGS_baseline_5F_instruction_5F_do_5F_while temp_5 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) enumerator_25665.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_5.readProperty_mInstructionLocation (), var_nextBranchLabel_26067, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 725)) ;
      {
      routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, enumerator_25665.current (HERE).readProperty_mInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, ioArgument_ioContinuesInSequence, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 736)) ;
      }
      const GGS_baseline_5F_instruction_5F_do_5F_while temp_6 = this ;
      const GGS_baseline_5F_instruction_5F_do_5F_while temp_7 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_labelInstructionBegin_25040, temp_7.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 750)) ;
      const GGS_baseline_5F_instruction_5F_do_5F_while temp_8 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_nextBranchLabel_26067, temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 754)) ;
    }
    enumerator_25665.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_instruction_structured_if.build_baseline_intermediate_instructionList
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_instruction_5F_structured_5F_if::method_build_5F_baseline_5F_intermediate_5F_instructionList (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                                    const GGS_baselineRoutineMap constinArgument_inRoutineMap,
                                                                                                                    const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                    const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                                    GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                    GGS_String & ioArgument_ioListFileContents,
                                                                                                                    GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                                                                    const GGS_routineKind constinArgument_inRoutineKind,
                                                                                                                    const GGS_Bool constinArgument_inLastInstructionShouldReturn,
                                                                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                    Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_label_5F_nextCondition_27772 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 774)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 774)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 774)) ;
  GGS_String var_label_5F_endOfIfinstruction_27865 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 775)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 775)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 775)) ;
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_0 = this ;
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_1 = this ;
  callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_0.readProperty_mIfCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), temp_1.readProperty_mInstructionLocation (), var_label_5F_nextCondition_27772, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 777)) ;
  GGS_Bool var_thenContinuesInSequence_28516 ;
  {
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_2 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_2.readProperty_mThenInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_thenContinuesInSequence_28516, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 789)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 804)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (constinArgument_inLastInstructionShouldReturn.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 804)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 804)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_5 = this ;
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (temp_5.readProperty_mInstructionLocation (), GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_27865, temp_6.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 805)) ;
    }
  }
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_5F_nextCondition_27772, temp_7.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 810)) ;
  GGS_Bool var_elseContinuesInSequence_29265 ;
  {
  const GGS_baseline_5F_instruction_5F_structured_5F_if temp_8 = this ;
  routine_handleBaselineInstructionList_3F__3F__3F__3F__3F__26__26__26__21__3F__3F__26_ (constinArgument_inCurrentPage, temp_8.readProperty_mElseInstructionList (), constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioListFileContents, var_elseContinuesInSequence_29265, constinArgument_inRoutineKind, constinArgument_inLastInstructionShouldReturn, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 811)) ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_baseline_5F_instruction_5F_structured_5F_if temp_10 = this ;
    test_9 = GGS_Bool (ComparisonKind::greaterThan, temp_10.readProperty_mElseInstructionList ().getter_count (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 825)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (constinArgument_inLastInstructionShouldReturn.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 825)) COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 825)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_baseline_5F_instruction_5F_structured_5F_if temp_11 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_5F_endOfIfinstruction_27865, temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 826)) ;
    }
  }
  ioArgument_ioContinuesInSequence = var_thenContinuesInSequence_28516.operator_or (var_elseContinuesInSequence_29265 COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 829)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_incDecRegisterInCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_incDecRegisterInCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                            const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                            const GGS_Location constinArgument_inInstructionLocation,
                                                                                                            const GGS_String constinArgument_inTargetLabel,
                                                                                                            GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                            Compiler * inCompiler
                                                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_30346 ;
  GGS_bitSliceTable var__5F_bitSliceTable_30403 ;
  const GGS_baseline_5F_incDecRegisterInCondition temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_30346, var__5F_bitSliceTable_30403, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 845)) ;
  const GGS_baseline_5F_incDecRegisterInCondition temp_1 = this ;
  const GGS_baseline_5F_incDecRegisterInCondition temp_2 = this ;
  const GGS_baseline_5F_incDecRegisterInCondition temp_3 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition::init_21__21__21__21__21__21_ (constinArgument_inInstructionLocation, var_intermediateRegisterDescription_30346, constinArgument_inTargetLabel, temp_1.readProperty_mIncrement (), temp_2.readProperty_m_5F_W_5F_isDestination (), temp_3.readProperty_mBranchIfZero ().operator_xor (constinArgument_inComplementaryBranch COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 859)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 853)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_negateCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_negateCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                                  const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                  const GGS_constantMap constinArgument_inConstantMap,
                                                                                                  GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                                  const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                  const GGS_Location constinArgument_inInstructionLocation,
                                                                                                  const GGS_String constinArgument_inTargetLabel,
                                                                                                  GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                  GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_negateCondition temp_0 = this ;
  callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, constinArgument_inComplementaryBranch.operator_not (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 879)), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 875)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_andCondition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_andCondition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ constinArgument_inCurrentPage,
                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                               GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                                               const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                               const GGS_Location constinArgument_inInstructionLocation,
                                                                                               const GGS_String constinArgument_inTargetLabel,
                                                                                               GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                               Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inComplementaryBranch.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_andCondition temp_1 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_1.readProperty_mLeftExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 901)) ;
      const GGS_baseline_5F_andCondition temp_2 = this ;
      callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_2.readProperty_mRightExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 912)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_String var_label_30__32673 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)), inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 924)) ;
    const GGS_baseline_5F_andCondition temp_3 = this ;
    callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_3.readProperty_mLeftExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (true), constinArgument_inInstructionLocation, var_label_30__32673, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 925)) ;
    const GGS_baseline_5F_andCondition temp_4 = this ;
    callExtensionMethod_build_5F_intermediate_5F_condition_5F_instructions ((cPtr_baseline_5F_conditionExpression *) temp_4.readProperty_mRightExpression ().ptr (), constinArgument_inCurrentPage, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, GGS_Bool (false), constinArgument_inInstructionLocation, constinArgument_inTargetLabel, ioArgument_ioGeneratedInstructionList, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 936)) ;
    ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_pseudo_5F_LABEL::init_21_ (GGS_LocatedString::init_21__21_ (var_label_30__32673, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 947)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_bitTest_in_structured_if_condition.build_intermediate_condition_instructions
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition::method_build_5F_intermediate_5F_condition_5F_instructions (const GGS_U_33__32_ /* constinArgument__5F_inCurrentPage */,
                                                                                                                                 const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                                 const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                                                                                 const GGS_Bool constinArgument_inComplementaryBranch,
                                                                                                                                 const GGS_Location constinArgument_inInstructionLocation,
                                                                                                                                 const GGS_String constinArgument_inTargetLabel,
                                                                                                                                 GGS__5B_baseline_5F_intermediate_5F_instruction_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                                                                                 GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                                                                 Compiler * inCompiler
                                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_baseline_5F_intermediate_5F_registerExpression var_intermediateRegisterDescription_34106 ;
  GGS_bitSliceTable var_bitSliceTable_34163 ;
  const GGS_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_0 = this ;
  callExtensionMethod_resolveBaselineAccess ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_intermediateRegisterDescription_34106, var_bitSliceTable_34163, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 964)) ;
  GGS_U_33__32_ var_bitNumber_34327 ;
  const GGS_baseline_5F_bitTest_5F_in_5F_structured_5F_if_5F_condition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_34163, var_bitNumber_34327, inCompiler COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 971)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_instruction_5F_BitTestSkip::init_21__21__21__21_ (constinArgument_inInstructionLocation, constinArgument_inComplementaryBranch, var_intermediateRegisterDescription_34106, var_bitNumber_34327, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 978)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_baseline_5F_intermediate_5F_GOTO::init_21__21_ (constinArgument_inInstructionLocation, GGS_LocatedString::init_21__21_ (constinArgument_inTargetLabel, constinArgument_inInstructionLocation, inCompiler COMMA_HERE), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("baseline_semantic_analysis.galgas4", 984)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_NULL.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_NULL::getter_length (Compiler */* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_PAGE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_PAGE::getter_length (Compiler */* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_BEGIN_ROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_BEGIN_5F_ROUTINE::getter_length (Compiler */* inCompiler */
                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_END_ROUTINE.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_END_5F_ROUTINE::getter_length (Compiler */* inCompiler */
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_pseudo_LABEL.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_pseudo_5F_LABEL::getter_length (Compiler */* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (0U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_actualInstruction.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_actualInstruction::getter_length (Compiler */* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (1U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_JUMP.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_JUMP::getter_length (Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_JUMP temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_JUMP temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (1U)).add_operation (temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)).getter_oneBitCount (SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 40)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_JSR.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_JSR::getter_length (Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_JSR temp_0 = this ;
  const GGS_baseline_5F_intermediate_5F_JSR temp_1 = this ;
  result = GGS_U_33__32_ (uint32_t (1U)).add_operation (GGS_U_33__32_ (uint32_t (2U)).multiply_operation (temp_0.readProperty_mCurrentPage ().operator_xor (temp_1.readProperty_mTargetPage () COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)).getter_oneBitCount (SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)), inCompiler COMMA_SOURCE_FILE ("baseline_intermediate_instruction_length.galgas4", 46)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_instruction_MNOP.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_instruction_5F_MNOP::getter_length (Compiler */* inCompiler */
                                                                                   COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_baseline_5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ () ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @baseline_intermediate_incDecRegisterInCondition.length
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_baseline_5F_intermediate_5F_incDecRegisterInCondition::getter_length (Compiler */* inCompiler */
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_intermediate_5F_incDecRegisterInCondition temp_1 = this ;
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
                                                            const GGS_baseline_5F_assembly_5F_instruction constinArgument_inInstruction,
                                                            GGS_String & ioArgument_ioListFileContents,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (ioArgument_ioWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 8)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String (" ").add_operation (extensionGetter_x_34_String (constinArgument_inCode, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 9)) ;
  callExtensionMethod_print ((cPtr_baseline_5F_assembly_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 10)) ;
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
                                                          const GGS_baseline_5F_assembly_5F_instruction constinArgument_inInstruction,
                                                          GGS_String & ioArgument_ioListFileContents,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("   ").add_operation (extensionGetter_x_34_String (constinArgument_inWordAddress.multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 22)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("      "), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 23)) ;
  callExtensionMethod_print ((cPtr_baseline_5F_assembly_5F_instruction *) constinArgument_inInstruction.ptr (), ioArgument_ioListFileContents, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 24)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 25)) ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_LABEL.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_LABEL::method_enterLabelAtAddress (GGS_baseline_5F_symbolTable & ioArgument_ioRoutineSymbolTable,
                                                                               GGS_U_33__32_ & ioArgument_ioWordAddress,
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
                                                                             GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioWordAddress = temp_0.readProperty_mOrigin () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_actualInstruction.enterLabelAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_actualInstruction::method_enterLabelAtAddress (GGS_baseline_5F_symbolTable & /* ioArgument__5F_ioRoutineSymbolTable */,
                                                                                 GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                 Compiler * inCompiler
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_actualInstruction temp_0 = this ;
  ioArgument_ioWordAddress = ioArgument_ioWordAddress.add_operation (callExtensionGetter_length ((const cPtr_baseline_5F_assembly_5F_actualInstruction *) temp_0.ptr (), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 68)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 68)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_pseudo_BEGINOFROUTINE.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                GGS_String & ioArgument_ioListFileContents,
                                                                                                GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_1 = this ;
    test_0 = temp_1.readProperty_mIsRegular ().operator_and (GGS_Bool (ComparisonKind::notEqual, ioArgument_ioWordAddress.operator_and (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 81)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 81)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_assembly_5F_pseudo_5F_BEGINOFROUTINE temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mRoutineName ().readProperty_location (), GGS_String ("the 8th bit of the routine address is not 0; a regular routine should be begin in the first half of a page"), fixItArray3  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 82)) ;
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
                                                                                              GGS_String & ioArgument_ioListFileContents,
                                                                                              GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                              Compiler * inCompiler
                                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, ioArgument_ioWordAddress.objectCompare (temp_1.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 93)).add_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 93)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_2 = this ;
      const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_3 = this ;
      const GGS_baseline_5F_assembly_5F_pseudo_5F_ENDOFROUTINE temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mRoutineName ().readProperty_location (), GGS_String ("the routine is too large, it does not lie in page ").add_operation (temp_3.readProperty_mPage ().getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (ioArgument_ioWordAddress.subtract_operation (temp_4.readProperty_mPage ().multiply_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_U_33__32_ (uint32_t (512U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).getter_string (SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)).add_operation (GGS_String (" word(s) in excess)"), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)), fixItArray5  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 94)) ;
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
                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                     GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_0 = this ;
  ioArgument_ioWordAddress = temp_0.readProperty_mOrigin () ;
  {
  const GGS_baseline_5F_assembly_5F_pseudo_5F_ORG temp_1 = this ;
  routine_setEmitAddress_3F_ (temp_1.readProperty_mOrigin ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 106)) ;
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
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_4742 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_addwf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (448U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_andwf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (320U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_comf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (576U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_decf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (192U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (704U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_incf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (640U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_iorwf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (256U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_movf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_rlf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (832U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_rrf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (768U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_subwf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (128U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_swapf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (896U)) ;
    }
    break ;
  case GGS_baseline_5F_instruction_5F_FD_5F_base_5F_code::Enumeration::enum_xorwf:
    {
      var_code_4742 = GGS_U_33__32_ (uint32_t (384U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_2 = this ;
    test_1 = temp_2.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("baseline_build_binary_code.galgas4", 134)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_4742 = var_code_4742.operator_or (GGS_U_33__32_ (uint32_t (32U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 135)) ;
    }
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_3 = this ;
  var_code_4742 = var_code_4742.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 137)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 137)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FD temp_4 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_4742, ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 138)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_F.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_F::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                        GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_5701 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_code_5701 = GGS_U_33__32_ (uint32_t (96U)) ;
    }
    break ;
  case GGS_baseline_5F_F_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_code_5701 = GGS_U_33__32_ (uint32_t (32U)) ;
    }
    break ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_1 = this ;
  var_code_5701 = var_code_5701.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 152)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 152)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_F temp_2 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_5701, ioArgument_ioWordAddress, temp_2, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 153)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_FB.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_FB::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                         GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_6239 ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_0 = this ;
  switch (temp_0.readProperty_mInstruction ().enumValue ()) {
  case GGS_baseline_5F_bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_baseline_5F_bit_5F_oriented_5F_op::Enumeration::enum_bcf:
    {
      var_code_6239 = GGS_U_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_baseline_5F_bit_5F_oriented_5F_op::Enumeration::enum_bsf:
    {
      var_code_6239 = GGS_U_33__32_ (uint32_t (1280U)) ;
    }
    break ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_1 = this ;
  var_code_6239 = var_code_6239.operator_or (temp_1.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 167)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 167)) ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_2 = this ;
  var_code_6239 = var_code_6239.operator_or (temp_2.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (5UL), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 168)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_FB temp_3 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_6239, ioArgument_ioWordAddress, temp_3, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 169)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_instruction_BitTestSkip.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_instruction_5F_BitTestSkip::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_6835 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_6835 = GGS_U_33__32_ (uint32_t (1792U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_6835 = GGS_U_33__32_ (uint32_t (1536U)) ;
  }
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_2 = this ;
  var_code_6835 = var_code_6835.operator_or (temp_2.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 185)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 185)) ;
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_code_6835 = var_code_6835.operator_or (temp_3.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (5UL), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 186)) ;
  {
  const GGS_baseline_5F_assembly_5F_instruction_5F_BitTestSkip temp_4 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_6835, ioArgument_ioWordAddress, temp_4, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 187)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_GOTO.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_GOTO::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_7457 ;
  const GGS_baseline_5F_assembly_5F_GOTO temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_7457, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 197)) ;
  {
  const GGS_baseline_5F_assembly_5F_GOTO temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (2560U)).operator_or (var_targetAddress_7457.operator_and (GGS_U_33__32_ (uint32_t (511U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 199)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_SKIP.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_SKIP::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_baseline_5F_assembly_5F_SKIP temp_0 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (2560U)).operator_or (ioArgument_ioWordAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)).operator_and (GGS_U_33__32_ (uint32_t (511U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)), ioArgument_ioWordAddress, temp_0, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 208)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_CALL.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_CALL::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable constinArgument_inRoutineSymbolTable,
                                                                            GGS_String & ioArgument_ioListFileContents,
                                                                            GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_8297 ;
  const GGS_baseline_5F_assembly_5F_CALL temp_0 = this ;
  constinArgument_inRoutineSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_8297, inCompiler COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 218)) ;
  {
  const GGS_baseline_5F_assembly_5F_CALL temp_1 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (GGS_U_33__32_ (uint32_t (2304U)).operator_or (var_targetAddress_8297.operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)), ioArgument_ioWordAddress, temp_1, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 220)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @baseline_assembly_incDecRegisterInCondition.generateBinaryCodeAtAddress
//--------------------------------------------------------------------------------------------------

void cPtr_baseline_5F_assembly_5F_incDecRegisterInCondition::method_generateBinaryCodeAtAddress (const GGS_baseline_5F_symbolTable /* constinArgument__5F_inRoutineSymbolTable */,
                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                 GGS_U_33__32_ & ioArgument_ioWordAddress,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_8700 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_1 = this ;
    test_0 = temp_1.readProperty_mIncrement ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_8700 = GGS_U_33__32_ (uint32_t (960U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_8700 = GGS_U_33__32_ (uint32_t (704U)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("baseline_build_binary_code.galgas4", 235)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_8700 = var_code_8700.operator_or (GGS_U_33__32_ (uint32_t (32U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 236)) ;
    }
  }
  const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_4 = this ;
  var_code_8700 = var_code_8700.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (31U)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 238)) COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 238)) ;
  {
  const GGS_baseline_5F_assembly_5F_incDecRegisterInCondition temp_5 = this ;
  routine_emitBaselineCodeAtWordAddress_3F__26__3F__26_ (var_code_8700, ioArgument_ioWordAddress, temp_5, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("baseline_build_binary_code.galgas4", 239)) ;
  }
}

