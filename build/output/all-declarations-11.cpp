#include "all-declarations-11.h"
//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18ConditionalJumpTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_ConditionalJumpTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                         const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                         GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mTargetLabelWhenTrue ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 531)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 531)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabelWhenTrue ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 532)) ;
      GGS_U_33__32_ var_blockIndex_20017 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mTargetLabelWhenTrue (), var_blockIndex_20017, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 533)) ;
      GGS_ipic_31__38_Block var_b_20050 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_20017, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_20050, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 535)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_ipic_31__38_ConditionalJumpTerminator temp_5 = this ;
    test_4 = ioArgument_ioReferencedBlockSet.getter_contains (temp_5.readProperty_mTargetLabelWhenFalse ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 541)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 541)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_6 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_6.readProperty_mTargetLabelWhenFalse ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 542)) ;
      GGS_U_33__32_ var_blockIndex_20399 ;
      const GGS_ipic_31__38_ConditionalJumpTerminator temp_7 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_7.readProperty_mTargetLabelWhenFalse (), var_blockIndex_20399, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 543)) ;
      GGS_ipic_31__38_Block var_b_20432 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_20399, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_20432, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 545)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18SingleInstructionTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_SingleInstructionTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization /* constinArgument__5F_inSymbolTable */,
                                                                                           const GGS__5B_ipic_31__38_Block_5D_ /* constinArgument__5F_inBlockList */,
                                                                                           GGS_StringSet & /* ioArgument__5F_ioReferencedBlockSet */,
                                                                                           Compiler * /* inCompiler */
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18AbstractConditionTerminator.enterTerminatorReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_AbstractConditionTerminator::method_enterTerminatorReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                           GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38_AbstractConditionTerminator temp_0 = this ;
  callExtensionMethod_enterTerminatorReferencedLabels ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_0.readProperty_mSingleInstructionTerminatorIfConditionTrue ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 567)) ;
  const GGS_ipic_31__38_AbstractConditionTerminator temp_1 = this ;
  callExtensionMethod_enterTerminatorReferencedLabels ((cPtr_ipic_31__38_SingleInstructionTerminator *) temp_1.readProperty_mSingleInstructionTerminatorIfConditionFalse ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 568)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_enterInstructionReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                        const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                        GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                        Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
    test_0 = ioArgument_ioReferencedBlockSet.getter_contains (temp_1.readProperty_mTargetLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 589)).operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 589)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      ioArgument_ioReferencedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 590)) ;
      GGS_U_33__32_ var_blockIndex_22316 ;
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      constinArgument_inSymbolTable.method_searchKey (temp_3.readProperty_mTargetLabel (), var_blockIndex_22316, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 591)) ;
      GGS_ipic_31__38_Block var_b_22349 = constinArgument_inBlockList.readSubscript__3F_ (var_blockIndex_22316, inCompiler COMMA_HERE) ;
      extensionMethod_enterReferencedLabels (var_b_22349, constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 593)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_enterInstructionReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                                     const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                                     GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                                                     Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  routine_enterGoto_34_block_3F__3F__26_ (constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 607)) ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_22900 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_22900.hasCurrentObject ()) {
    callExtensionMethod_enterInstructionReferencedLabels ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_22900.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 613)) ;
    enumerator_22900.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.enterInstructionReferencedLabels
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_enterInstructionReferencedLabels (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                     const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                     GGS_StringSet & ioArgument_ioReferencedBlockSet,
                                                                                                     Compiler * inCompiler
                                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_enterInstructionReferencedLabels ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inBlockList, ioArgument_ioReferencedBlockSet, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 627)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_optimizeInstruction (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                           const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                           const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                           const GGS_LocatedString constinArgument_inBlockLabel,
                                                                           GGS_Bool & outArgument_outOptimizationDone,
                                                                           GGS_String & ioArgument_ioListFileContents,
                                                                           GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                           GGS_Bool & outArgument_outNOPsubstitution,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  outArgument_outOptimizedInstruction = temp_0 ;
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_U_33__32_ var_targetBlockIndex_24769 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_1.readProperty_mTargetLabel (), var_targetBlockIndex_24769, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 670)) ;
  GGS_ipic_31__38_Block var_targetBloc_24806 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_24769, inCompiler COMMA_HERE) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = constinArgument_inOptimizeFlagStruct.readProperty_mRemoveEmptyRoutine ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24806.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 674)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 673)).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24806.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 675)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 674)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (var_targetBloc_24806.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 675)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outOptimizationDone = GGS_Bool (true) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [E] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 678)) ;
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("call to empty ").add_operation (temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)).add_operation (GGS_String (" routine deleted"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 679)) ;
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 680)) ;
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_4 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38_InstructionWithNoOperand::init_21__21_ (temp_4.readProperty_mInstructionLocation (), GGS_pic_31__38_InstructionWithNoOperandKind::class_func_nop (SOURCE_FILE ("ipic18_optimize_block.galgas4", 681)), inCompiler COMMA_HERE) ;
      outArgument_outNOPsubstitution = GGS_Bool (true) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoRETLWreplacedByMOVLW ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24806.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 685)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 684)).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24806.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 686)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 685)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_RetlwTerminator *> (var_targetBloc_24806.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 686)).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        GGS_ipic_31__38_RetlwTerminator temp_6 ;
        if (var_targetBloc_24806.readProperty_mTerminator ().isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_ipic_31__38_RetlwTerminator *> (var_targetBloc_24806.readProperty_mTerminator ().ptr ())) {
            temp_6 = (cPtr_ipic_31__38_RetlwTerminator *) var_targetBloc_24806.readProperty_mTerminator ().ptr () ;
          }else{
            inCompiler->castError ("@ipic_31__38_RetlwTerminator", var_targetBloc_24806.readProperty_mTerminator ().ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 688)) ;
          }
        }
        GGS_ipic_31__38_RetlwTerminator var_t_25850 = temp_6 ;
        outArgument_outOptimizationDone = GGS_Bool (true) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [R] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 690)) ;
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_7 = this ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("call to RETLW ").add_operation (temp_7.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)).add_operation (GGS_String (" routine transformed to MOVLW"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 691)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 692)) ;
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_8 = this ;
        outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_optimize_block.galgas4", 695)), var_t_25850.readProperty_mLiteralValue (), inCompiler COMMA_HERE) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_9 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_9) {
        test_9 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24806.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 699)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 698)).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_24806.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 700)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 699)).operator_and (GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (var_targetBloc_24806.readProperty_mTerminator ().ptr ())) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 700)).boolEnum () ;
        if (GalgasBool::boolTrue == test_9) {
          outArgument_outOptimizedInstruction = var_targetBloc_24806.readProperty_mInstructionList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mInstruction () ;
          outArgument_outOptimizationDone = GGS_Bool (true) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [I] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 704)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_10 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("call to single instruction routine ").add_operation (temp_10.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)).add_operation (GGS_String (" replaced by this single instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 705)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 706)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_optimizeInstruction (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                        const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                                        const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                        const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                                        GGS_Bool & outArgument_outOptimizationDone,
                                                                                                        GGS_String & ioArgument_ioListFileContents,
                                                                                                        GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                                        GGS_Bool & outArgument_outNOPsubstitution,
                                                                                                        Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_optimizedInstructionList_27600 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_27647 (temp_0.readProperty_mTargetInstructions ()) ;
  while (enumerator_27647.hasCurrentObject ()) {
    GGS_Bool var_opt_27684 = GGS_Bool (false) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38__5F_intermediate_5F_JSR *> (enumerator_27647.current (HERE).readProperty_mInstruction ().ptr ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 ;
        if (enumerator_27647.current (HERE).readProperty_mInstruction ().isValid ()) {
          if (nullptr != dynamic_cast <const cPtr_ipic_31__38__5F_intermediate_5F_JSR *> (enumerator_27647.current (HERE).readProperty_mInstruction ().ptr ())) {
            temp_2 = (cPtr_ipic_31__38__5F_intermediate_5F_JSR *) enumerator_27647.current (HERE).readProperty_mInstruction ().ptr () ;
          }else{
            inCompiler->castError ("@ipic_31__38__5F_intermediate_5F_JSR", enumerator_27647.current (HERE).readProperty_mInstruction ().ptr ()->internalDescription () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 729)) ;
          }
        }
        GGS_ipic_31__38__5F_intermediate_5F_JSR var_jsr_27788 = temp_2 ;
        GGS_U_33__32_ var_targetBlockIndex_27897 ;
        constinArgument_inSymbolTable.method_searchKey (var_jsr_27788.readProperty_mTargetLabel (), var_targetBlockIndex_27897, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 730)) ;
        GGS_ipic_31__38_Block var_targetBloc_27938 = constinArgument_inBlockList.readSubscript__3F_ (var_targetBlockIndex_27897, inCompiler COMMA_HERE) ;
        GalgasBool test_3 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_3) {
          test_3 = GGS_Bool (nullptr != dynamic_cast <const cPtr_ipic_31__38_ReturnTerminator *> (var_targetBloc_27938.readProperty_mTerminator ().ptr ())).operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_27938.readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 733)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 732)).boolEnum () ;
          if (GalgasBool::boolTrue == test_3) {
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_27938.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 735)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 734)).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                var_opt_27684 = GGS_Bool (true) ;
                outArgument_outOptimizationDone = GGS_Bool (true) ;
                var_optimizedInstructionList_27600.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::init_21__21_ (var_jsr_27788.readProperty_mInstructionLocation (), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 738)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 738)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [e] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 739)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (var_jsr_27788.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)).add_operation (GGS_String (" to empty routine replaced by BLANK 0"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 740)) ;
                ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 741)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = constinArgument_inOptimizeFlagStruct.readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction ().operator_and (GGS_Bool (ComparisonKind::equal, var_targetBloc_27938.readProperty_mInstructionList ().getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 743)).objectCompare (GGS_U_33__32_ (uint32_t (1U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 742)).boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  GGS_ipic_31__38_SequentialInstruction var_inst_28910 = var_targetBloc_27938.readProperty_mInstructionList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mInstruction () ;
                  GalgasBool test_6 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_6) {
                    test_6 = GGS_Bool (ComparisonKind::equal, callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) var_inst_28910.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 745)).objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_6) {
                      var_opt_27684 = GGS_Bool (true) ;
                      outArgument_outOptimizationDone = GGS_Bool (true) ;
                      var_optimizedInstructionList_27600.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_inst_28910, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 748)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 748)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [i] ").add_operation (constinArgument_inBlockLabel.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 749)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("JSR ").add_operation (var_jsr_27788.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)).add_operation (GGS_String (" to one instruction routine replaced by routine instruction"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 750)) ;
                      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 751)) ;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = var_opt_27684.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 756)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        var_optimizedInstructionList_27600.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (enumerator_27647.current (HERE).readProperty_mInstruction (), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 757)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 757)) ;
      }
    }
    enumerator_27647.gotoNextObject () ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_9 = this ;
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_10 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), var_optimizedInstructionList_27600, temp_10.readProperty_mUsesRCALL (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_8) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_11 = this ;
    outArgument_outOptimizedInstruction = temp_11 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_BitTestSkip.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_optimizeInstruction (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                          const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                          const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                          const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                          GGS_Bool & outArgument_outOptimizationDone,
                                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                          GGS_Bool & outArgument_outNOPsubstitution,
                                                                                          Compiler * inCompiler
                                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_30526 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_0 = this ;
  GGS_Bool joker_30560 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_30526, joker_30560, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 783)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_2 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_30526, temp_3.readProperty_mSkipIfSet (), temp_4.readProperty_mRegisterDescription (), temp_5.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_6 = this ;
    outArgument_outOptimizedInstruction = temp_6 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_compare_register.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_optimizeInstruction (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                                  const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                                  const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                                  const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                                  GGS_Bool & outArgument_outOptimizationDone,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                                  GGS_Bool & outArgument_outNOPsubstitution,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_31599 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  GGS_Bool joker_31633 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_31599, joker_31633, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 818)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_31599, temp_3.readProperty_mCompareInstruction (), temp_4.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
    outArgument_outOptimizedInstruction = temp_5 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_FDA.optimizeInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_optimizeInstruction (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                                  const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                                  const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                                  const GGS_LocatedString constinArgument_inBlockLabel,
                                                                                  GGS_Bool & outArgument_outOptimizationDone,
                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                  GGS_ipic_31__38_SequentialInstruction & outArgument_outOptimizedInstruction,
                                                                                  GGS_Bool & outArgument_outNOPsubstitution,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outNOPsubstitution = GGS_Bool (false) ;
  GGS_ipic_31__38_SequentialInstruction var_optimizedEmbeddedInstruction_32650 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  GGS_Bool joker_32684 ; // Joker input parameter
  callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, outArgument_outOptimizationDone, ioArgument_ioListFileContents, var_optimizedEmbeddedInstruction_32650, joker_32684, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 852)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = outArgument_outOptimizationDone.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_2 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
      outArgument_outOptimizedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_optimizedEmbeddedInstruction_32650, temp_3.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), temp_4.readProperty_mRegisterDescription (), temp_5.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_6 = this ;
    outArgument_outOptimizedInstruction = temp_6 ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine instructionListOptimization?????!&!
//--------------------------------------------------------------------------------------------------

void routine_instructionListOptimization_3F__3F__3F__3F__3F__21__26__21_ (const GGS_symbolTableForBlockOptimization constinArgument_inSymbolTable,
                                                                          const GGS_optimizeFlagStruct constinArgument_inOptimizeFlagStruct,
                                                                          const GGS__5B_ipic_31__38_Block_5D_ constinArgument_inBlockList,
                                                                          const GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ constinArgument_inInstructionList,
                                                                          const GGS_LocatedString constinArgument_inBlockLabel,
                                                                          GGS_Bool & outArgument_outOptimizationDone,
                                                                          GGS_String & ioArgument_ioListFileContents,
                                                                          GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & outArgument_outOptimizedInstructionList,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outOptimizationDone.drop () ; // Release 'out' argument
  outArgument_outOptimizedInstructionList.drop () ; // Release 'out' argument
  outArgument_outOptimizationDone = GGS_Bool (false) ;
  outArgument_outOptimizedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_33726 (constinArgument_inInstructionList) ;
  while (enumerator_33726.hasCurrentObject ()) {
    GGS_Bool var_optimizationDone_33892 ;
    GGS_ipic_31__38_SequentialInstruction var_optimizedInstruction_33978 ;
    GGS_Bool var_nopsubstitution_34017 ;
    callExtensionMethod_optimizeInstruction ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_33726.current (HERE).readProperty_mInstruction ().ptr (), constinArgument_inSymbolTable, constinArgument_inOptimizeFlagStruct, constinArgument_inBlockList, constinArgument_inBlockLabel, var_optimizationDone_33892, ioArgument_ioListFileContents, var_optimizedInstruction_33978, var_nopsubstitution_34017, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 892)) ;
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationDone_33892.boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        outArgument_outOptimizationDone = GGS_Bool (true) ;
      }
    }
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = var_nopsubstitution_34017.operator_not (SOURCE_FILE ("ipic18_optimize_block.galgas4", 905)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        outArgument_outOptimizedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_optimizedInstruction_33978, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 906)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 906)) ;
      }
    }
    enumerator_33726.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine ipic18OptimizeBlocks&&
//--------------------------------------------------------------------------------------------------

void routine_ipic_31__38_OptimizeBlocks_26__26_ (GGS_String & ioArgument_ioListFileContents,
                                                 GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                 Compiler * inCompiler
                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GGS_optimizeFlagStruct var_optimizeFlagStruct_39742 = GGS_optimizeFlagStruct::init_21__21__21__21__21__21__21_ (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)).getter_containsCharacter (GGS_Char (utf32 (69)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1062)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)).getter_containsCharacter (GGS_Char (utf32 (82)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1063)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)).getter_containsCharacter (GGS_Char (utf32 (74)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1064)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)).getter_containsCharacter (GGS_Char (utf32 (77)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1065)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)).getter_containsCharacter (GGS_Char (utf32 (73)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1066)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)).getter_containsCharacter (GGS_Char (utf32 (105)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1067)), GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)).getter_containsCharacter (GGS_Char (utf32 (101)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1068)), inCompiler COMMA_HERE) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1071)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("BLOCK REPRESENTATION OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1072)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1073)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Optimization flags:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1074)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [D] Dead code elimination: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1076)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [E] Empty routine elimination: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mRemoveEmptyRoutine (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1077)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [e] In Computed RCALL, empty routine call replaced by BLANK: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mJSRtoEmptyRoutineInComputedRCALLreplacedByBlank (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1078)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [I] Call to one instruction routine replaced by instruction: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mJSRtoOneInstructionRoutineReplacedByInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1079)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [i] In Computed RCALL, rcall to one instruction routine replaced by instruction: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mJSRtoOneInstructionRoutineInComputedRCALLreplacedByInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1080)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [J] JSR followed by RETURN replaced by JUMP: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mJSRfollowedByRETreplacedByJUMP (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1081)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [M] MOVLW followed by RETURN replaced by RETLW: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mMOVLWfollowedByRETreplacedByRETLW (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1082)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [P] JUMP propagation: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1083)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [R] Call to RETLW replaced by MOVLW: ").add_operation (extensionGetter_flagValue (var_optimizeFlagStruct_39742.readProperty_mJSRtoRETLWreplacedByMOVLW (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1084)) ;
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [U] Useless test elimination: always enabled\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1085)) ;
  {
  routine_print_3F_ (GGS_String ("Optimizations:\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1086)) ;
  }
  GGS_Bool var_optimizationDone_42446 = GGS_Bool (true) ;
  GGS_U_33__32_ var_optimizationPass_42481 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_42504 = true ;
  while (loop_42504) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = var_optimizationDone_42446.operator_and (GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1090)).boolEnum () ;
      loop_42504 = test_0 == GalgasBool::boolTrue ;
      if (loop_42504) {
        var_optimizationDone_42446 = GGS_Bool (false) ;
        var_optimizationPass_42481 = var_optimizationPass_42481.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1092)) ;
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n--- Pass ").add_operation (var_optimizationPass_42481.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).add_operation (GGS_String (" ("), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).add_operation (ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)).add_operation (GGS_String (" blocks)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1093)) ;
        GGS_U_33__32_ var_blockCountBeforeOptimization_42764 = ioArgument_ioGeneratedBlockList.getter_count (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1094)) ;
        {
        routine_print_3F_ (GGS_String ("  Pass ").add_operation (var_optimizationPass_42481.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)).add_operation (GGS_String (" : "), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)).add_operation (var_blockCountBeforeOptimization_42764.getter_string (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)).add_operation (GGS_String (" blocks.\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1095)) ;
        }
        GGS_symbolTableForBlockOptimization var_symbolTable_42978 = GGS_symbolTableForBlockOptimization::init (HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_43040 (ioArgument_ioGeneratedBlockList) ;
        GGS_U_33__32_ index_43031 (uint32_t (0)) ;
        while (enumerator_43040.hasCurrentObject ()) {
          {
          var_symbolTable_42978.setter_insertKey (enumerator_43040.current (HERE).readProperty_mLabel (), index_43031, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1099)) ;
          }
          enumerator_43040.gotoNextObject () ;
          index_43031.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1098)) ;
        }
        GGS_StringSet var_referencedBlockSet_43209 = GGS_StringSet::init (HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_43256 (ioArgument_ioGeneratedBlockList) ;
        while (enumerator_43256.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = GGS_Bool (ComparisonKind::notEqual, enumerator_43256.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1104)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              extensionMethod_enterReferencedLabels (enumerator_43256.current (HERE), var_symbolTable_42978, ioArgument_ioGeneratedBlockList, var_referencedBlockSet_43209, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1105)) ;
            }
          }
          enumerator_43256.gotoNextObject () ;
        }
        GGS__5B_ipic_31__38_Block_5D_ var_optimizedBlockList_43551 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
        UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_43602 (ioArgument_ioGeneratedBlockList) ;
        while (enumerator_43602.hasCurrentObject ()) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = var_referencedBlockSet_43209.getter_contains (enumerator_43602.current (HERE).readProperty_mLabel ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1115)).operator_or (GGS_Bool (ComparisonKind::notEqual, enumerator_43602.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_optimize_block.galgas4", 1115)))) COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1115)).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GGS_ipic_31__38_Block var_optimizedBlock_43910 ;
              extensionMethod_optimize (enumerator_43602.current (HERE), var_symbolTable_42978, var_optimizeFlagStruct_39742, ioArgument_ioGeneratedBlockList, var_optimizationDone_42446, ioArgument_ioListFileContents, var_optimizedBlock_43910, inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1116)) ;
              var_optimizedBlockList_43551.plusPlusAssignOperation (var_optimizedBlock_43910  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1124)) ;
            }
          }
          if (GalgasBool::boolFalse == test_2) {
            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  [D] ").add_operation (enumerator_43602.current (HERE).readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1126)).add_operation (GGS_String (": not referenced, deleted\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1126)), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1126)) ;
            var_optimizationDone_42446 = GGS_Bool (true) ;
          }
          enumerator_43602.gotoNextObject () ;
        }
        ioArgument_ioGeneratedBlockList = var_optimizedBlockList_43551 ;
      }
    }
  }
  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  No optimization.\n\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1132)) ;
  {
  routine_print_3F_ (GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_optimize_block.galgas4", 1133)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_withNoOperand.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_withNoOperand::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                                    const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                    const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                                    const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                                    const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                    const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                                    GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_withNoOperand temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_withNoOperand temp_1 = this ;
  outArgument_outInstruction = GGS_ipic_31__38_InstructionWithNoOperand::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mKind (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FDA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FDA::method_analyzeSimpleInstruction (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                          const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                          const GGS_registerTable constinArgument_inRegisterTable,
                                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_constantMap constinArgument_inConstantMap,
                                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_5911 ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_1 = this ;
  GGS_bitSliceTable joker_5940 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, temp_1.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 160)), var_ipicregisterdescription_5911, joker_5940, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 155)) ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_3 = this ;
  const GGS_pic_31__38_Instruction_5F_FDA temp_4 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), var_ipicregisterdescription_5911, temp_4.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FA::method_analyzeSimpleInstruction (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                         const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                         const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                         GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                         const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                         GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_6830 ;
  const GGS_pic_31__38_Instruction_5F_FA temp_0 = this ;
  GGS_bitSliceTable joker_6859 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_6830, joker_6859, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 185)) ;
  GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code var_code_6932 ;
  const GGS_pic_31__38_Instruction_5F_FA temp_1 = this ;
  switch (temp_1.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 197)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 198)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_mulwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 199)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_negf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 200)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      var_code_6932 = GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 201)) ;
    }
    break ;
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
  case GGS_FA_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 203)), GGS_String ("*** INTERNAL ERROR ***"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 203)) ;
      var_code_6932.drop () ; // Release error dropped variable
    }
    break ;
  }
  const GGS_pic_31__38_Instruction_5F_FA temp_3 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_code_6932, var_ipicregisterdescription_6830, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MOVFF.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MOVFF::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                            GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_sourceIPICregisterDescription_8201 ;
  const GGS_pic_31__38_Instruction_5F_MOVFF temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) temp_0.readProperty_mSourceRegisterName ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_sourceIPICregisterDescription_8201, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 223)) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_destinationIPICregisterDescription_8468 ;
  const GGS_pic_31__38_Instruction_5F_MOVFF temp_1 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) temp_1.readProperty_mDestinationRegisterName ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_destinationIPICregisterDescription_8468, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 230)) ;
  const GGS_pic_31__38_Instruction_5F_MOVFF temp_2 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_2.readProperty_mInstructionLocation (), var_sourceIPICregisterDescription_8201, var_destinationIPICregisterDescription_8468, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FBA.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FBA::method_analyzeSimpleInstruction (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                          const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                          const GGS_registerTable constinArgument_inRegisterTable,
                                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_constantMap constinArgument_inConstantMap,
                                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                          GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_9347 ;
  GGS_bitSliceTable var_bitSliceTable_9396 ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_9347, var_bitSliceTable_9396, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 255)) ;
  GGS_U_33__32_ var_bitNumber_9565 ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_9396, var_bitNumber_9565, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 265)) ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_FBA temp_3 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::init_21__21__21__21_ (temp_2.readProperty_mInstructionLocation (), temp_3.readProperty_mBitOrientedOp (), var_ipicregisterdescription_9347, var_bitNumber_9565, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_literalOperation.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_literalOperation::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                                       const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                                       const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                                       const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                       GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_10264 ;
  const GGS_pic_31__38_Instruction_5F_literalOperation temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_10264, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 291)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_10264.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_10264.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 293)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_literalOperation temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_10264.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)).add_operation (GGS_String (" (should be between -128 and 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 294)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_literalOperation temp_4 = this ;
  const GGS_pic_31__38_Instruction_5F_literalOperation temp_5 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mLiteralInstruction (), var_result_10264.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 300)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 300)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_fnop.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_fnop::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                           const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                           const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                           const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                           GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_11158 ;
  const GGS_pic_31__38_Instruction_5F_fnop temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_11158, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 315)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_11158.objectCompare (GGS_S_36__34_ (int64_t (4095LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_11158.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 317)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_fnop temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_11158.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)).add_operation (GGS_String (" (should be between 0 and 4095)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 318)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_fnop temp_4 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), var_result_11158.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 323)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LFSR.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LFSR::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                           const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                           const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                           const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                           GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_LFSR temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mFSRindex ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (2U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_LFSR temp_2 = this ;
      const GGS_pic_31__38_Instruction_5F_LFSR temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mFSRindex ().readProperty_location (), GGS_String ("the LFSR register idx (").add_operation (temp_3.readProperty_mFSRindex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)).add_operation (GGS_String (") should be lower or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 339)) ;
    }
  }
  GGS_S_36__34_ var_result_12152 ;
  const GGS_pic_31__38_Instruction_5F_LFSR temp_5 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_5.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_12152, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 342)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = GGS_Bool (ComparisonKind::greaterThan, var_result_12152.objectCompare (GGS_S_36__34_ (int64_t (4095LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_12152.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 344)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_LFSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_12152.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)).add_operation (GGS_String (" (should be between 0 and 4095)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 345)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LFSR temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_LFSR temp_10 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mFSRindex (), var_result_12152.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 350)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JSR.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JSR::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                          const GGS_routineMap constinArgument_inRoutineMap,
                                                                          const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                          const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                          const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                          GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_13001 ;
  GGS_U_33__32_ var_requiredBank_13023 ;
  GGS_U_33__32_ var_returnedBank_13047 ;
  GGS_Bool var_preservesBank_13072 ;
  const GGS_pic_31__38_Instruction_5F_JSR temp_0 = this ;
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_13001, var_requiredBank_13023, var_returnedBank_13047, var_preservesBank_13072, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 366)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_13023.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 367)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_13023.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 367)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_JSR temp_2 = this ;
      GGS_String var_errorMessage_13174 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)).add_operation (var_requiredBank_13023.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 368)) ;
      var_errorMessage_13174.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 369)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 370)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_13174.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 371)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_13174.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 373)) ;
      }
      const GGS_pic_31__38_Instruction_5F_JSR temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_13174, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 375)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_13001.boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_JSR temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a \"noreturn\" routine should be called with a BRA, GOTO, Bcc or JUMP instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 378)) ;
    }
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_preservesBank_13072.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 380)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBank_13047 ;
      GalgasBool test_10 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_10) {
        test_10 = constinArgument_inShouldPreserveBSR.boolEnum () ;
        if (GalgasBool::boolTrue == test_10) {
          const GGS_pic_31__38_Instruction_5F_JSR temp_11 = this ;
          GenericArray <FixItDescription> fixItArray12 ;
          inCompiler->emitSemanticError (temp_11.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("the routine call should preserve bank selection"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 383)) ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_JSR temp_13 = this ;
  const GGS_pic_31__38_Instruction_5F_JSR temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_JSR temp_15 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (temp_13.readProperty_mInstructionLocation (), temp_14.readProperty_mTargetLabel (), temp_15.readProperty_mKind (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_checkbank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_checkbank::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                               const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                               const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_checkbank temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::greaterThan, temp_1.readProperty_mBankIndex ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_checkbank temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("Bank index should be <= 15"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 414)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 415)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_pic_31__38_Instruction_5F_checkbank temp_5 = this ;
        GenericArray <FixItDescription> fixItArray6 ;
        inCompiler->emitSemanticError (temp_5.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: there is no selected bank"), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 416)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_checkbank temp_8 = this ;
        test_7 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (temp_8.readProperty_mBankIndex ())).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          const GGS_pic_31__38_Instruction_5F_checkbank temp_9 = this ;
          const GGS_pic_31__38_Instruction_5F_checkbank temp_10 = this ;
          GenericArray <FixItDescription> fixItArray11 ;
          inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("checkbank fail: the selected bank is ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)).add_operation (GGS_String (", required bank is "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)).add_operation (temp_10.readProperty_mBankIndex ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 418)) ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_checkbank temp_12 = this ;
  ioArgument_ioCurrentBank = temp_12.readProperty_mBankIndex () ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_checknobank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_checknobank::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                 GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                 const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                 const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                 const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                 const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                 const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                 GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                                 GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                 GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                 GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                 const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                 const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                 Compiler * inCompiler
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 442)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_checknobank temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("checknobank fail: the ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)).add_operation (GGS_String (" bank is selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 443)) ;
      ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 444)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18PiccoloSimpleInstruction.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_PiccoloSimpleInstruction::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_routineMap constinArgument_inRoutineMap,
                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                               const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38_SequentialInstruction var_instruction_16912 ;
  const GGS_pic_31__38_PiccoloSimpleInstruction temp_0 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_instruction_16912, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 466)) ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_instruction_16912, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 477)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 477)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FOREVER.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FOREVER::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a regular routine does not accept the \"forever\" instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 500)) ;
    }
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept the \"forever\" instruction"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 503)) ;
    }
    break ;
  }
  GGS_U_33__32_ var_finalBank_17960 = ioArgument_ioCurrentBank ;
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_4 = this ;
  GGS_LocatedString var_loopLabel_18013 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 507)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 507)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 508)) ;
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_5 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 511)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_5.readProperty_mInstructionLocation (), var_loopLabel_18013, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 514)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 515)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 510)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_loopLabel_18013 ;
  {
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_6 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_6.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 521)) ;
  }
  GalgasBool test_7 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_7) {
    test_7 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_8 = this ;
      GenericArray <FixItDescription> fixItArray9 ;
      inCompiler->emitSemanticError (temp_8.readProperty_mEndOfInstructionList (), GGS_String ("\"forever\" instruction list execution is endless"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 541)) ;
    }
  }
  if (GalgasBool::boolFalse == test_7) {
    const GGS_pic_31__38_Instruction_5F_FOREVER temp_10 = this ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 544)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), var_loopLabel_18013, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 547)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 548)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 543)) ;
  }
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_finalBank_17960)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_pic_31__38_Instruction_5F_FOREVER temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEndOfInstructionList (), GGS_String ("\"forever\" instruction list does not leave bank selection unchanged"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 554)) ;
    }
  }
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 557)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_nobanksel.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_nobanksel::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                               const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                               const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                               const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                               const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & /* ioArgument__5F_ioGeneratedInstructionList */,
                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                               const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_nobanksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"nobank\" here: bank selection should be preserved (use it in a \"banksave\" construct)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 579)) ;
    }
  }
  ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 581)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_savebank.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_savebank::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
                                                              const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                              const GGS_routineKind constinArgument_inRoutineKind,
                                                              GGS_StringSet & ioArgument_ioUsedRegisters,
                                                              Compiler * inCompiler
                                                              COMMA_UNUSED_LOCATION_ARGS) {
  GGS_registerExpression var_bsrregister_21223 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("BSR"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 606)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 607)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 608)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_bsr_5F_ipicregisterdescription_21525 ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) var_bsrregister_21223.ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_bsr_5F_ipicregisterdescription_21525, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 610)) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpressionWithoutBSRIndication var_save_5F_IPICregisterDescription_21821 ;
  const GGS_pic_31__38_Instruction_5F_savebank temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpressionWithoutCheckingBank ((cPtr_registerExpression *) temp_0.readProperty_mRegister ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_save_5F_IPICregisterDescription_21821, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 618)) ;
  const GGS_pic_31__38_Instruction_5F_savebank temp_1 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_bsr_5F_ipicregisterdescription_21525, var_save_5F_IPICregisterDescription_21821, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 631)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 626)) ;
  GGS_U_33__32_ var_finalBank_22172 = ioArgument_ioCurrentBank ;
  {
  const GGS_pic_31__38_Instruction_5F_savebank temp_2 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_2.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_finalBank_22172, GGS_Bool (false), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 636)) ;
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_savebank temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfSaveBankInstruction (), GGS_String ("useless saving: execution does not reach the end of \"savebank\" instruction list"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 655)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_savebank temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_save_5F_IPICregisterDescription_21821, var_bsr_5F_ipicregisterdescription_21525, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 663)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 658)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_repetitionStatique.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_repetitionStatique::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
                                                                        const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                        const GGS_routineKind constinArgument_inRoutineKind,
                                                                        GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_lowerBound_23788 ;
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mLowerBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_lowerBound_23788, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 686)) ;
  GGS_S_36__34_ var_upperBound_23896 ;
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_1 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_1.readProperty_mUpperBoundExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_upperBound_23896, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 687)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::greaterThan, var_lowerBound_23788.objectCompare (var_upperBound_23896)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), GGS_String ("lower bound (").add_operation (var_lowerBound_23788.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (GGS_String (") greater then upper bound ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (var_upperBound_23896.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 690)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      test_5 = GGS_Bool (ComparisonKind::greaterThan, var_upperBound_23896.subtract_operation (var_lowerBound_23788, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 691)).objectCompare (GGS_S_36__34_ (int64_t (16777215LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_6 = this ;
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("repeat count (").add_operation (var_upperBound_23896.subtract_operation (var_lowerBound_23788, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)).add_operation (GGS_String (") too large (should be <= 0xFF_FFFF)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 692)) ;
      }
    }
  }
  GGS_U_33__32_ var_finalBank_24337 = ioArgument_ioCurrentBank ;
  GGS_constantMap var_tempConstantMap_24369 = constinArgument_inConstantMap ;
  {
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_8 = this ;
  var_tempConstantMap_24369.setter_insertKey (temp_8.readProperty_mConstantName (), var_lowerBound_23788, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 697)) ;
  }
  {
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_9 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_9.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_tempConstantMap_24369, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_finalBank_24337, GGS_Bool (true), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 698)) ;
  }
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_11 = this ;
      GenericArray <FixItDescription> fixItArray12 ;
      inCompiler->emitSemanticError (temp_11.readProperty_mEndOfInstruction (), GGS_String ("useless do: execution does not reach the end of enclosed instruction list"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 717)) ;
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_Bool (ComparisonKind::notEqual, var_finalBank_24337.objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mEndOfInstruction (), GGS_String ("enclosed instruction list should not modify bank selection"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 720)) ;
    }
  }
  GGS_S_36__34_ var_idx_25205 = var_lowerBound_23788.add_operation (GGS_S_36__34_ (int64_t (1LL)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 723)) ;
  bool loop_25228 = true ;
  while (loop_25228) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      GGS_Bool test_17 = GGS_Bool (ComparisonKind::lowerOrEqual, var_idx_25205.objectCompare (var_upperBound_23896)) ;
      if (GalgasBool::boolTrue == test_17.boolEnum ()) {
        test_17 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 724)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))) ;
      }
      test_16 = test_17.boolEnum () ;
      loop_25228 = test_16 == GalgasBool::boolTrue ;
      if (loop_25228) {
        GGS_constantMap var_constantMap_25304 = constinArgument_inConstantMap ;
        {
        const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_18 = this ;
        var_constantMap_25304.setter_insertKey (temp_18.readProperty_mConstantName (), var_idx_25205, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 726)) ;
        }
        {
        const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_19 = this ;
        routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_19.readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_constantMap_25304, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, GGS_Bool (true), constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 727)) ;
        }
        var_idx_25205.plusAssignOperation(GGS_S_36__34_ (int64_t (1LL)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 745)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                             GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                             const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                             const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                             const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                             const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                             const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                             GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                             GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                             GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                             const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                             GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_banksel temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 768)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_pic_31__38_Instruction_5F_banksel temp_4 = this ;
    test_3 = GGS_Bool (ComparisonKind::greaterThan, temp_4.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_banksel temp_5 = this ;
      GenericArray <FixItDescription> fixItArray6 ;
      inCompiler->emitSemanticError (temp_5.readProperty_mBankIndex ().readProperty_location (), GGS_String ("selected bank idx should be lower or equal to 15"), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 771)) ;
      ioArgument_ioCurrentBank = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 772)) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_pic_31__38_Instruction_5F_banksel temp_8 = this ;
      test_7 = GGS_Bool (ComparisonKind::notEqual, temp_8.readProperty_mBankIndex ().readProperty_u_33__32_ ().objectCompare (ioArgument_ioCurrentBank)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_banksel temp_9 = this ;
        ioArgument_ioCurrentBank = temp_9.readProperty_mBankIndex ().readProperty_u_33__32_ () ;
        const GGS_pic_31__38_Instruction_5F_banksel temp_10 = this ;
        const GGS_pic_31__38_Instruction_5F_banksel temp_11 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (temp_10.readProperty_mInstructionLocation (), temp_11.readProperty_mBankIndex (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 775)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 775)) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_pic_31__38_Instruction_5F_banksel temp_13 = this ;
        test_12 = temp_13.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          const GGS_pic_31__38_Instruction_5F_banksel temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticWarning (temp_14.readProperty_mBankIndex ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 777)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel_register.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel_5F_register::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                         GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                         const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                         const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                         GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                         GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                         GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                         const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                         const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = constinArgument_inShouldPreserveBSR.boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_1 = this ;
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (temp_1.readProperty_mInstructionLocation (), GGS_String ("cannot use \"banksel\" here: bank selection should be preserved (use \"banksave\" instruction)"), fixItArray2  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 801)) ;
    }
  }
  GGS_U_33__32_ var_registerAddress_28193 ;
  const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_3 = this ;
  callExtensionMethod_getRegisterAddress ((cPtr_registerExpression *) temp_3.readProperty_mRegisterExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), ioArgument_ioUsedRegisters, var_registerAddress_28193, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 803)) ;
  GGS_U_33__32_ var_newBank_28313 = var_registerAddress_28193.right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 811)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_newBank_28313)).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      ioArgument_ioCurrentBank = var_newBank_28313 ;
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_5 = this ;
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (temp_5.readProperty_mInstructionLocation (), GGS_LocatedU_33__32_::init_21__21_ (var_newBank_28313, temp_6.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location (), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 818)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 814)) ;
    }
  }
  if (GalgasBool::boolFalse == test_4) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_8 = this ;
      test_7 = temp_8.readProperty_mWarningOnUselessBanksel ().boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_banksel_5F_register temp_9 = this ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticWarning (temp_9.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location (), GGS_String ("useless instruction: the bank ").add_operation (var_newBank_28313.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)).add_operation (GGS_String (" is already selected"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 821)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLRD.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLRD::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                            GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_TBLRD temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_TBLRD temp_1 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mOption (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLWT.analyzeSimpleInstruction
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLWT::method_analyzeSimpleInstruction (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                            GGS_ipic_31__38_SequentialInstruction & outArgument_outInstruction,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_TBLWT temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_TBLWT temp_1 = this ;
  outArgument_outInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::init_21__21_ (temp_0.readProperty_mInstructionLocation (), temp_1.readProperty_mOption (), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MNOP.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MNOP::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                          GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                          const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                          const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                          const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                          const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                          GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                          GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                          GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                          GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                          const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_MNOP temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_MNOP temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 881)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_MNOP temp_4 = this ;
  const GGS_pic_31__38_Instruction_5F_MNOP temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 888)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 884)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_NOPBRA.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_NOPBRA::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                            GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                            const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                            const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                            GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                            const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_NOPBRA temp_1 = this ;
    test_0 = GGS_Bool (ComparisonKind::equal, temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_pic_31__38_Instruction_5F_NOPBRA temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticWarning (temp_2.readProperty_mOccurrenceFactor ().readProperty_location (), GGS_String ("occurrence argument is zero: no generated code"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 912)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_NOPBRA temp_4 = this ;
  const GGS_pic_31__38_Instruction_5F_NOPBRA temp_5 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::init_21__21_ (temp_4.readProperty_mInstructionLocation (), temp_5.readProperty_mOccurrenceFactor (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 919)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 915)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LTBLPTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LTBLPTR::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                             GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                             const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                             const GGS_registerTable constinArgument_inRegisterTable,
                                                             const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                             const GGS_constantMap constinArgument_inConstantMap,
                                                             const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                             GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                             GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                             GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                             GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                             GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                             const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                             const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                             GGS_StringSet & ioArgument_ioUsedRegisters,
                                                             Compiler * inCompiler
                                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_S_36__34_ var_result_32547 ;
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_0 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_0.readProperty_mImmediatExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_result_32547, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 941)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::greaterThan, var_result_32547.objectCompare (GGS_S_36__34_ (int64_t (16777215LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_result_32547.objectCompare (GGS_S_36__34_ (int64_t (0LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 943)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("immediate value is evaluated as ").add_operation (var_result_32547.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)).add_operation (GGS_String (" (should be between 0 and 0xFF_FFFF)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 944)) ;
    }
  }
  GGS_U_33__32_ var_address_32771 = var_result_32547.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 946)) ;
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_4 = this ;
  GGS_registerExpression var_tblptru_32815 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRU"), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 950)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 951)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_33155 ;
  GGS_bitSliceTable joker_33187 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptru_32815.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_33155, joker_33187, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 953)) ;
  GGS_U_33__32_ var_upper_33228 = var_address_32771.right_shift_operation (GGS_BigInt::bigintFromU64 (16UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 963)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::equal, var_upper_33228.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_6 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 967)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 970)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 965)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::equal, var_upper_33228.objectCompare (GGS_U_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_8 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 975)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 978)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 973)) ;
      }
    }
    if (GalgasBool::boolFalse == test_7) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_9 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 983)), var_upper_33228, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 986)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 981)) ;
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_10 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_10.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 990)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 993)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 988)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_11 = this ;
  GGS_registerExpression var_tblptrh_34195 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRH"), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 999)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1000)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_34523 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptrh_34195.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_33155, joker_34523, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1002)) ;
  GGS_U_33__32_ var_high_34564 = var_address_32771.right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)).operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1012)) ;
  GalgasBool test_12 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_12) {
    test_12 = GGS_Bool (ComparisonKind::equal, var_high_34564.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_12) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_13 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_13.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1016)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1019)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1014)) ;
    }
  }
  if (GalgasBool::boolFalse == test_12) {
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::equal, var_high_34564.objectCompare (GGS_U_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_15 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_15.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1024)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1027)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1022)) ;
      }
    }
    if (GalgasBool::boolFalse == test_14) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_16 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_16.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1032)), var_high_34564, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1035)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1030)) ;
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_17 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1039)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1042)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1037)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_18 = this ;
  GGS_registerExpression var_tblptrl_35534 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1048)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1049)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_35861 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptrl_35534.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_33155, joker_35861, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1051)) ;
  GGS_U_33__32_ var_low_35902 = var_address_32771.operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1061)) ;
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_Bool (ComparisonKind::equal, var_low_35902.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_20 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_clrf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1065)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1068)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1063)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::equal, var_low_35902.objectCompare (GGS_U_33__32_ (uint32_t (255U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_22 = this ;
        ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_setf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1073)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1076)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1071)) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_23 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (temp_23.readProperty_mInstructionLocation (), GGS_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1081)), var_low_35902, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1084)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1079)) ;
      const GGS_pic_31__38_Instruction_5F_LTBLPTR temp_24 = this ;
      ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_24.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1088)), var_outIPICregisterDescription_33155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1091)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1086)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA16PTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_31__36_PTR::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                      GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                      const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                      const GGS_registerTable constinArgument_inRegisterTable,
                                                                      const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                      const GGS_constantMap constinArgument_inConstantMap,
                                                                      const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                      GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                      const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_data_37549 ;
  GGS_Bool var_isData_38__37560 ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_0 = this ;
  constinArgument_inDataMap.method_searchKey (temp_0.readProperty_mDataName (), var_data_37549, var_isData_38__37560, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1115)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isData_38__37560.boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mDataName ().readProperty_location (), GGS_String ("this data is a byte array; use ldata8ptr"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1117)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_5 = this ;
    test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_5.readProperty_mDataIndex ().readProperty_u_33__32_ ().objectCompare (var_data_37549.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1120)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mDataIndex ().readProperty_location (), GGS_String ("index should be < ").add_operation (var_data_37549.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1121)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_8 = this ;
  GGS_registerExpression var_tblptru_37815 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRU"), temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1126)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1127)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_38155 ;
  GGS_bitSliceTable joker_38187 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptru_37815.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_38155, joker_38187, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1129)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_10 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mDataName (), temp_11.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1142)), GGS_U_33__32_ (uint32_t (16U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1145)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1139)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_12 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_12.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1149)), var_outIPICregisterDescription_38155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1152)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1147)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_13 = this ;
  GGS_registerExpression var_tblptrh_38627 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRH"), temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1158)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1159)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_38954 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptrh_38627.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_38155, joker_38954, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1161)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_15 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_16 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mDataName (), temp_16.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1174)), GGS_U_33__32_ (uint32_t (8U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1177)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1171)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_17 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1181)), var_outIPICregisterDescription_38155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1184)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1179)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_18 = this ;
  GGS_registerExpression var_tblptrl_39392 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1190)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1191)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_39720 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptrl_39392.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_38155, joker_39720, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1193)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_19 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_21 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mDataName (), temp_21.readProperty_mDataIndex ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1206)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1209)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1203)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_31__36_PTR temp_22 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1213)), var_outIPICregisterDescription_38155, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1216)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1211)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA8PTR.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_38_PTR::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                  GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                  const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                  const GGS_registerTable constinArgument_inRegisterTable,
                                                                  const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                  const GGS_constantMap constinArgument_inConstantMap,
                                                                  const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                  GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                  const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                  const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                  GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_data_40842 ;
  GGS_Bool var_isData_38__40853 ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_0 = this ;
  constinArgument_inDataMap.method_searchKey (temp_0.readProperty_mDataName (), var_data_40842, var_isData_38__40853, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1239)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = var_isData_38__40853.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1240)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mDataName ().readProperty_location (), GGS_String ("this data is a 16-bit word array; use ldata16ptr"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1241)) ;
    }
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_5 = this ;
    test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, temp_5.readProperty_mDataIndex ().readProperty_u_33__32_ ().objectCompare (var_data_40842.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1244)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1244)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mDataIndex ().readProperty_location (), GGS_String ("index should be < ").add_operation (var_data_40842.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1245)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_8 = this ;
  GGS_registerExpression var_tblptru_41132 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRU"), temp_8.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1250)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1251)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_outIPICregisterDescription_41472 ;
  GGS_bitSliceTable joker_41504 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptru_41132.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_41472, joker_41504, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1253)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_10 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_11 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mDataName (), temp_11.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_U_33__32_ (uint32_t (16U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1269)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1263)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_12 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_12.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1273)), var_outIPICregisterDescription_41472, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1276)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1271)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_13 = this ;
  GGS_registerExpression var_tblptrh_41940 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRH"), temp_13.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1282)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1283)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_42267 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptrh_41940.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_41472, joker_42267, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1285)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_15 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_16 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), temp_15.readProperty_mDataName (), temp_16.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_U_33__32_ (uint32_t (8U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1301)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1295)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_17 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_17.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1305)), var_outIPICregisterDescription_41472, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1308)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1303)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_18 = this ;
  GGS_registerExpression var_tblptrl_42701 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TBLPTRL"), temp_18.readProperty_mInstructionLocation (), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1314)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1315)), inCompiler COMMA_HERE) ;
  GGS_bitSliceTable joker_43029 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tblptrl_42701.ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_outIPICregisterDescription_41472, joker_43029, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1317)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_19 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_21 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::init_21__21__21__21_ (temp_19.readProperty_mInstructionLocation (), temp_20.readProperty_mDataName (), temp_21.readProperty_mDataIndex ().readProperty_u_33__32_ (), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1333)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1327)) ;
  const GGS_pic_31__38_Instruction_5F_LDATA_38_PTR temp_22 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::init_21__21__21_ (temp_22.readProperty_mInstructionLocation (), GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::class_func_movwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1337)), var_outIPICregisterDescription_41472, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1340)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1335)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMP.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMP::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                          GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                          const GGS_routineMap constinArgument_inRoutineMap,
                                                          const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                          const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                          const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                          const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                          GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                          GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                          GGS_LocatedString & ioArgument_ioBlockLabel,
                                                          GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                          GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                          const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                          const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                          Compiler * inCompiler
                                                          COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_44173 ;
  GGS_U_33__32_ var_requiredBank_44195 ;
  const GGS_pic_31__38_Instruction_5F_JUMP temp_0 = this ;
  GGS_U_33__32_ joker_44209 ; // Joker input parameter
  GGS_Bool joker_44213 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_44173, var_requiredBank_44195, joker_44209, joker_44213, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1363)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_44195.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1364)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_44195.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1364)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_JUMP temp_2 = this ;
      GGS_String var_errorMessage_44304 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)).add_operation (var_requiredBank_44195.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1365)) ;
      var_errorMessage_44304.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1366)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1367)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_44304.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1368)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_44304.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1370)) ;
      }
      const GGS_pic_31__38_Instruction_5F_JUMP temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_44304, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1372)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_44173.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1374)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_JUMP temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a RCALL, CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1375)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_JUMP temp_9 = this ;
  const GGS_pic_31__38_Instruction_5F_JUMP temp_10 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1379)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), temp_10.readProperty_mTargetLabel (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1382)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1383)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1378)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1388)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_rcall.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_rcall::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                       GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                       const GGS_routineMap constinArgument_inRoutineMap,
                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                       const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                       const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                       GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                       GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                       GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                       const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                       const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_someReturnsBank_45879 = GGS_Bool (false) ;
  GGS_U_33__32_ var_returnedBankSelection_45914 = ioArgument_ioCurrentBank ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_45968 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_45968.hasCurrentObject ()) {
    GGS_Bool var_isNoReturn_46027 ;
    GGS_U_33__32_ var_requiredBank_46049 ;
    GGS_U_33__32_ var_returnedBank_46073 ;
    GGS_Bool var_preservesBank_46098 ;
    constinArgument_inRoutineMap.method_searchKey (enumerator_45968.current (HERE), var_isNoReturn_46027, var_requiredBank_46049, var_returnedBank_46073, var_preservesBank_46098, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1413)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_46049.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1414)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_46049.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1414)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_String var_errorMessage_46204 = GGS_String ("the routine '").add_operation (enumerator_45968.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)).add_operation (var_requiredBank_46049.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1415)) ;
        var_errorMessage_46204.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1416)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1417)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_46204.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1418)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_46204.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1420)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_45968.current (HERE).readProperty_location (), var_errorMessage_46204, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1422)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_isNoReturn_46027.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_45968.current (HERE).readProperty_location (), GGS_String ("for being named in a computed rcall, the '").add_operation (enumerator_45968.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)).add_operation (GGS_String ("' routine should be declared without the \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1425)) ;
      }
    }
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = constinArgument_inShouldPreserveBSR.operator_and (var_preservesBank_46098.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1427)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1427)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_45968.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_45968.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)).add_operation (GGS_String ("' routine should preserved bank selection"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1428)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        test_8 = constinArgument_inShouldPreserveBSR.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)).operator_and (var_preservesBank_46098.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1429)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = var_someReturnsBank_45879.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1430)).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              var_returnedBankSelection_45914 = var_returnedBank_46073 ;
              var_someReturnsBank_45879 = GGS_Bool (true) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_10 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_10) {
              test_10 = GGS_Bool (ComparisonKind::notEqual, var_returnedBankSelection_45914.objectCompare (var_returnedBank_46073)).boolEnum () ;
              if (GalgasBool::boolTrue == test_10) {
                GGS_String var_errorMessage_47083 = GGS_String ("the '").add_operation (enumerator_45968.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1434)).add_operation (GGS_String ("' routine returns "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1434)) ;
                GalgasBool test_11 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_11) {
                  test_11 = GGS_Bool (ComparisonKind::equal, var_returnedBank_46073.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1435)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_11) {
                    var_errorMessage_47083.plusAssignOperation(GGS_String ("no bank selection"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1436)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_11) {
                  var_errorMessage_47083.plusAssignOperation(GGS_String ("bank selection set to  ").add_operation (var_returnedBank_46073.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1438)) ;
                }
                var_errorMessage_47083.plusAssignOperation(GGS_String (", but previous routine(s) return(s) "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1440)) ;
                GalgasBool test_12 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_12) {
                  test_12 = GGS_Bool (ComparisonKind::equal, var_returnedBankSelection_45914.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1441)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_12) {
                    var_errorMessage_47083.plusAssignOperation(GGS_String ("no bank selection"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1442)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_12) {
                  var_errorMessage_47083.plusAssignOperation(GGS_String ("bank selection set to  ").add_operation (var_returnedBankSelection_45914.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1444)) ;
                }
                GenericArray <FixItDescription> fixItArray13 ;
                inCompiler->emitSemanticError (enumerator_45968.current (HERE).readProperty_location (), var_errorMessage_47083, fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1446)) ;
              }
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_8) {
        GalgasBool test_14 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_14) {
          test_14 = constinArgument_inShouldPreserveBSR.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1448)).operator_and (var_preservesBank_46098 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1448)).boolEnum () ;
          if (GalgasBool::boolTrue == test_14) {
          }
        }
      }
    }
    enumerator_45968.gotoNextObject () ;
  }
  ioArgument_ioCurrentBank = var_returnedBankSelection_45914 ;
  GGS_S_36__34_ var_size_47819 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_15 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_15.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_47819, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1454)) ;
  GalgasBool test_16 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_16) {
    test_16 = GGS_Bool (ComparisonKind::lowerThan, var_size_47819.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_16) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_17 = this ;
      GenericArray <FixItDescription> fixItArray18 ;
      inCompiler->emitSemanticError (temp_17.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_47819.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)), fixItArray18  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1456)) ;
    }
  }
  if (GalgasBool::boolFalse == test_16) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_Bool (ComparisonKind::greaterThan, var_size_47819.objectCompare (GGS_S_36__34_ (int64_t (64LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_20 = this ;
        GenericArray <FixItDescription> fixItArray21 ;
        inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_47819.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)).add_operation (GGS_String (") should be lower or equal to 64"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1458)) ;
      }
    }
    if (GalgasBool::boolFalse == test_19) {
      GalgasBool test_22 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_23 = this ;
        test_22 = GGS_Bool (ComparisonKind::notEqual, var_size_47819.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1459)).objectCompare (temp_23.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1459)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_22) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_24 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_25 = this ;
          GenericArray <FixItDescription> fixItArray26 ;
          inCompiler->emitSemanticError (temp_24.readProperty_mInstructionLocation (), GGS_String ("the routine name list length (").add_operation (temp_25.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (var_size_47819.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)), fixItArray26  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1460)) ;
        }
      }
    }
  }
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_targetInstructionList_48344 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_27 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_48428 (temp_27.readProperty_mTargetLabels ()) ;
  while (enumerator_48428.hasCurrentObject ()) {
    var_targetInstructionList_48344.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (enumerator_48428.current (HERE).readProperty_location (), enumerator_48428.current (HERE), GGS_jumpInstructionKind::class_func_relative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1465)) ;
    enumerator_48428.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_28 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_29 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_28.readProperty_mInstructionLocation (), var_targetInstructionList_48344, temp_29.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1473)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1468)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_goto.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_goto::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                      GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                      const GGS_routineMap constinArgument_inRoutineMap,
                                                                      const GGS_registerTable constinArgument_inRegisterTable,
                                                                      const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                      const GGS_constantMap constinArgument_inConstantMap,
                                                                      const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                      GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                      GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                      GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                      GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                      const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                      const GGS_routineKind constinArgument_inRoutineKind,
                                                                      GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_49428 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_49428.hasCurrentObject ()) {
    GGS_Bool var_isNoReturn_49487 ;
    GGS_U_33__32_ var_requiredBank_49509 ;
    GGS_U_33__32_ joker_49523 ; // Joker input parameter
    GGS_Bool joker_49527 ; // Joker input parameter
    constinArgument_inRoutineMap.method_searchKey (enumerator_49428.current (HERE), var_isNoReturn_49487, var_requiredBank_49509, joker_49523, joker_49527, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1497)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_49509.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1498)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_49509.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1498)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_String var_errorMessage_49622 = GGS_String ("the routine '").add_operation (enumerator_49428.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)).add_operation (var_requiredBank_49509.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1499)) ;
        var_errorMessage_49622.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1500)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1501)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_49622.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1502)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_49622.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1504)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_49428.current (HERE).readProperty_location (), var_errorMessage_49622, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1506)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = GGS_Bool (ComparisonKind::notEqual, GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)).objectCompare (constinArgument_inRoutineKind)).operator_and (var_isNoReturn_49487.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1508)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_49428.current (HERE).readProperty_location (), GGS_String ("for being named in a computed goto, the '").add_operation (enumerator_49428.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)).add_operation (GGS_String ("' routine should be declared with the \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1509)) ;
      }
    }
    enumerator_49428.gotoNextObject () ;
  }
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept computed goto instruction"), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1516)) ;
    }
    break ;
  }
  GGS_S_36__34_ var_size_50477 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_8 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_8.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_50477, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1519)) ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = GGS_Bool (ComparisonKind::lowerThan, var_size_50477.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_10 = this ;
      GenericArray <FixItDescription> fixItArray11 ;
      inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_50477.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)), fixItArray11  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1521)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::greaterThan, var_size_50477.objectCompare (GGS_S_36__34_ (int64_t (64LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_13 = this ;
        GenericArray <FixItDescription> fixItArray14 ;
        inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_50477.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)).add_operation (GGS_String (") should be lower or equal to 64"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1523)) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_15 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_15) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_16 = this ;
        test_15 = GGS_Bool (ComparisonKind::notEqual, var_size_50477.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1524)).objectCompare (temp_16.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1524)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_15) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_17 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_18 = this ;
          GenericArray <FixItDescription> fixItArray19 ;
          inCompiler->emitSemanticError (temp_17.readProperty_mInstructionLocation (), GGS_String ("the routine name list length (").add_operation (temp_18.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (var_size_50477.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)), fixItArray19  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1525)) ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_21 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_22 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1529)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ComputedGotoTerminator::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), temp_21.readProperty_mTargetLabels (), temp_22.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1536)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1528)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1541)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_bra.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_bra::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                     GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                     const GGS_routineMap constinArgument_inRoutineMap,
                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                     const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                     const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                     GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                     GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                     GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                     const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                     const GGS_routineKind constinArgument_inRoutineKind,
                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_allPreserveBankSetting_52081 = GGS_Bool (true) ;
  GGS_Bool var_allReturnBank_52123 = GGS_Bool (true) ;
  GGS_U_33__32_ var_returnedBankValue_52150 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1565)) ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_52194 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_52194.hasCurrentObject ()) {
    GGS_Bool var_isNoReturn_52253 ;
    GGS_U_33__32_ var_requiredBank_52275 ;
    GGS_U_33__32_ var_returnedBank_52299 ;
    GGS_Bool var_preservesBank_52324 ;
    constinArgument_inRoutineMap.method_searchKey (enumerator_52194.current (HERE), var_isNoReturn_52253, var_requiredBank_52275, var_returnedBank_52299, var_preservesBank_52324, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1567)) ;
    GalgasBool test_1 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_1) {
      test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_52275.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1569)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_52275.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1569)).boolEnum () ;
      if (GalgasBool::boolTrue == test_1) {
        GGS_String var_errorMessage_52460 = GGS_String ("the routine '").add_operation (enumerator_52194.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)).add_operation (var_requiredBank_52275.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1570)) ;
        var_errorMessage_52460.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1571)) ;
        GalgasBool test_2 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_2) {
          test_2 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1572)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_2) {
            var_errorMessage_52460.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1573)) ;
          }
        }
        if (GalgasBool::boolFalse == test_2) {
          var_errorMessage_52460.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1575)) ;
        }
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_52194.current (HERE).readProperty_location (), var_errorMessage_52460, fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1577)) ;
      }
    }
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_preservesBank_52324.boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        var_allReturnBank_52123 = GGS_Bool (false) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = GGS_Bool (ComparisonKind::notEqual, var_returnedBankValue_52150.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1582)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_returnedBankValue_52150.objectCompare (var_returnedBank_52299)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1582)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          GenericArray <FixItDescription> fixItArray6 ;
          inCompiler->emitSemanticError (enumerator_52194.current (HERE).readProperty_location (), GGS_String ("this routine ensures setting of bank '").add_operation (var_returnedBank_52299.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (GGS_String ("', but "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (GGS_String ("previous routine(s) ensure setting of bank '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)).add_operation (var_returnedBankValue_52150.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)).add_operation (GGS_String ("'."), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1584)), fixItArray6  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1583)) ;
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        var_allPreserveBankSetting_52081 = GGS_Bool (false) ;
        var_returnedBankValue_52150 = var_returnedBank_52299 ;
      }
    }
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = GGS_Bool (ComparisonKind::notEqual, GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)).objectCompare (constinArgument_inRoutineKind)).operator_and (var_isNoReturn_52253.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1589)).boolEnum () ;
      if (GalgasBool::boolTrue == test_7) {
        GenericArray <FixItDescription> fixItArray8 ;
        inCompiler->emitSemanticError (enumerator_52194.current (HERE).readProperty_location (), GGS_String ("for being named in a computed bra from a regular routine, the '").add_operation (enumerator_52194.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)).add_operation (GGS_String ("' routine should be declared without any \"noreturn\" qualifier"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1590)) ;
      }
    }
    enumerator_52194.gotoNextObject () ;
  }
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    test_9 = var_allReturnBank_52123.operator_and (var_allPreserveBankSetting_52081.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1594)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1594)).boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      ioArgument_ioCurrentBank = var_returnedBankValue_52150 ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_allReturnBank_52123.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)).operator_and (var_allPreserveBankSetting_52081.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1596)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_11 = this ;
        GenericArray <FixItDescription> fixItArray12 ;
        inCompiler->emitSemanticError (temp_11.readProperty_mInstructionLocation (), GGS_String ("invoked routine should either all preserve bank, eihter return the same selected bank"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1597)) ;
      }
    }
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = constinArgument_inShouldPreserveBSR.operator_and (var_allPreserveBankSetting_52081.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1599)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1599)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_14 = this ;
      GenericArray <FixItDescription> fixItArray15 ;
      inCompiler->emitSemanticError (temp_14.readProperty_mInstructionLocation (), GGS_String ("invoked routine(s) do(es) not preserve bank selection"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1600)) ;
    }
  }
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_16 = this ;
      GenericArray <FixItDescription> fixItArray17 ;
      inCompiler->emitSemanticError (temp_16.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept computed bra instruction"), fixItArray17  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1607)) ;
    }
    break ;
  }
  GGS_S_36__34_ var_size_54240 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_18 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_18.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_54240, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1610)) ;
  GalgasBool test_19 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_19) {
    test_19 = GGS_Bool (ComparisonKind::lowerThan, var_size_54240.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_19) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_20 = this ;
      GenericArray <FixItDescription> fixItArray21 ;
      inCompiler->emitSemanticError (temp_20.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_54240.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1612)) ;
    }
  }
  if (GalgasBool::boolFalse == test_19) {
    GalgasBool test_22 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_22) {
      test_22 = GGS_Bool (ComparisonKind::greaterThan, var_size_54240.objectCompare (GGS_S_36__34_ (int64_t (128LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_22) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_23 = this ;
        GenericArray <FixItDescription> fixItArray24 ;
        inCompiler->emitSemanticError (temp_23.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_54240.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)).add_operation (GGS_String (") should be lower or equal to 128"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)), fixItArray24  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1614)) ;
      }
    }
    if (GalgasBool::boolFalse == test_22) {
      GalgasBool test_25 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_25) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_26 = this ;
        test_25 = GGS_Bool (ComparisonKind::notEqual, var_size_54240.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1615)).objectCompare (temp_26.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1615)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_25) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_27 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_28 = this ;
          GenericArray <FixItDescription> fixItArray29 ;
          inCompiler->emitSemanticError (temp_27.readProperty_mInstructionLocation (), GGS_String ("the routine name list length (").add_operation (temp_28.readProperty_mTargetLabels ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (var_size_54240.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)), fixItArray29  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1616)) ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_30 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_31 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_32 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1620)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ComputedBraTerminator::init_21__21__21_ (temp_30.readProperty_mInstructionLocation (), temp_31.readProperty_mTargetLabels (), temp_32.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1627)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1619)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1632)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_retlw.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_retlw::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                       GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                       const GGS_routineMap /* constinArgument__5F_inRoutineMap */,
                                                                       const GGS_registerTable constinArgument_inRegisterTable,
                                                                       const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                                       const GGS_constantMap constinArgument_inConstantMap,
                                                                       const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                       GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                       GGS_LocatedString & ioArgument_ioBlockLabel,
                                                                       GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                       GGS_U_33__32_ & /* ioArgument__5F_ioCurrentBank */,
                                                                       const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                                       const GGS_routineKind constinArgument_inRoutineKind,
                                                                       GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  switch (constinArgument_inRoutineKind.enumValue ()) {
  case GGS_routineKind::Enumeration::invalid:
    break ;
  case GGS_routineKind::Enumeration::enum_regularRoutine:
    break ;
  case GGS_routineKind::Enumeration::enum_noReturnRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_0 = this ;
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (temp_0.readProperty_mInstructionLocation (), GGS_String ("a \"noreturn\" routine does not accept computed retlw instruction"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1656)) ;
    }
    break ;
  case GGS_routineKind::Enumeration::enum_interruptRoutine:
    {
      const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_2 = this ;
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (temp_2.readProperty_mInstructionLocation (), GGS_String ("an interrupt routine does not accept computed retlw instruction"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1658)) ;
    }
    break ;
  }
  GGS_S_36__34_ var_size_56225 ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_4 = this ;
  callExtensionMethod_eval ((cPtr_immediatExpression *) temp_4.readProperty_mSizeExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_size_56225, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1661)) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = GGS_Bool (ComparisonKind::lowerThan, var_size_56225.objectCompare (GGS_S_36__34_ (int64_t (2LL)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_6 = this ;
      GenericArray <FixItDescription> fixItArray7 ;
      inCompiler->emitSemanticError (temp_6.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_56225.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)).add_operation (GGS_String (") should be greater or equal to 2"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1663)) ;
    }
  }
  if (GalgasBool::boolFalse == test_5) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = GGS_Bool (ComparisonKind::greaterThan, var_size_56225.objectCompare (GGS_S_36__34_ (int64_t (128LL)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_9 = this ;
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticError (temp_9.readProperty_mInstructionLocation (), GGS_String ("the computed range (").add_operation (var_size_56225.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)).add_operation (GGS_String (") should be lower or equal to 128"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1665)) ;
      }
    }
    if (GalgasBool::boolFalse == test_8) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_12 = this ;
        test_11 = GGS_Bool (ComparisonKind::notEqual, var_size_56225.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1666)).objectCompare (temp_12.readProperty_mImmediateExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1666)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_13 = this ;
          const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_14 = this ;
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticError (temp_13.readProperty_mInstructionLocation (), GGS_String ("the constant list length (").add_operation (temp_14.readProperty_mImmediateExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (GGS_String (") should be equal to the computed range ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (var_size_56225.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)).add_operation (GGS_String (")"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1667)) ;
        }
      }
    }
  }
  GGS__5B_U_33__32__5D_ var_literalValues_56770 = GGS__5B_U_33__32__5D_::init (HERE) ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_16 = this ;
  UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_56811 (temp_16.readProperty_mImmediateExpressionList ()) ;
  GGS_U_33__32_ index_56797 (uint32_t (0)) ;
  while (enumerator_56811.hasCurrentObject ()) {
    GGS_S_36__34_ var_v_56910 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_56811.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_v_56910, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1672)) ;
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = GGS_Bool (ComparisonKind::greaterThan, var_v_56910.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).operator_or (GGS_Bool (ComparisonKind::lowerThan, var_v_56910.objectCompare (GGS_S_36__34_ (int64_t (-128LL)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1673)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_18 = this ;
        GenericArray <FixItDescription> fixItArray19 ;
        inCompiler->emitSemanticError (temp_18.readProperty_mInstructionLocation (), GGS_String ("immediate value with idx ").add_operation (index_56797.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (GGS_String (" is evaluated as "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (var_v_56910.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)).add_operation (GGS_String (" (should be <= 255)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)), fixItArray19  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1674)) ;
      }
    }
    var_literalValues_56770.plusPlusAssignOperation (var_v_56910.operator_and (GGS_S_36__34_ (int64_t (255LL)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1676)) ;
    enumerator_56811.gotoNextObject () ;
    index_56797.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1671)) ;
  }
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_20 = this ;
  const GGS_pic_31__38_Instruction_5F_computed_5F_retlw temp_21 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1680)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ComputedRETLWTerminator::init_21__21__21_ (temp_20.readProperty_mInstructionLocation (), var_literalValues_56770, temp_21.readProperty_mUsesRelativeCall (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1687)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1679)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1692)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMPCC.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMPCC::method_analyze (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_routineMap constinArgument_inRoutineMap,
                                                            const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                            const GGS_pic_31__38__5F_dataMap /* constinArgument__5F_inDataMap */,
                                                            const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                            const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                            GGS_LocatedString & ioArgument_ioBlockLabel,
                                                            GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                            GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                            const GGS_Bool /* constinArgument__5F_inShouldPreserveBSR */,
                                                            const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                            GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_isNoReturn_58283 ;
  GGS_U_33__32_ var_requiredBank_58305 ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_0 = this ;
  GGS_U_33__32_ joker_58319 ; // Joker input parameter
  GGS_Bool joker_58323 ; // Joker input parameter
  constinArgument_inRoutineMap.method_searchKey (temp_0.readProperty_mTargetLabel (), var_isNoReturn_58283, var_requiredBank_58305, joker_58319, joker_58323, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1713)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    test_1 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_58305.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1714)))).operator_and (GGS_Bool (ComparisonKind::notEqual, var_requiredBank_58305.objectCompare (ioArgument_ioCurrentBank)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1714)).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_JUMPCC temp_2 = this ;
      GGS_String var_errorMessage_58414 = GGS_String ("the routine '").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)).add_operation (GGS_String ("' requires bank selection to be set to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)).add_operation (var_requiredBank_58305.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1715)) ;
      var_errorMessage_58414.plusAssignOperation(GGS_String (", but bank selection "), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1716)) ;
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = GGS_Bool (ComparisonKind::equal, ioArgument_ioCurrentBank.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1717)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_3) {
          var_errorMessage_58414.plusAssignOperation(GGS_String ("is not defined"), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1718)) ;
        }
      }
      if (GalgasBool::boolFalse == test_3) {
        var_errorMessage_58414.plusAssignOperation(GGS_String ("is set to ").add_operation (ioArgument_ioCurrentBank.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1720)) ;
      }
      const GGS_pic_31__38_Instruction_5F_JUMPCC temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mTargetLabel ().readProperty_location (), var_errorMessage_58414, fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1722)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_isNoReturn_58283.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1724)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_JUMPCC temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mTargetLabel ().readProperty_location (), GGS_String ("a regular routine should be called with a RCALL, CALL or JSR instruction"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1725)) ;
    }
  }
  GGS_conditionalBranchMode var_mode_58943 ;
  GalgasBool test_9 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_9) {
    const GGS_pic_31__38_Instruction_5F_JUMPCC temp_10 = this ;
    test_9 = temp_10.readProperty_mIsBcc ().boolEnum () ;
    if (GalgasBool::boolTrue == test_9) {
      var_mode_58943 = GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1730)) ;
    }
  }
  if (GalgasBool::boolFalse == test_9) {
    var_mode_58943 = GGS_conditionalBranchMode::class_func_ipicBRA (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1732)) ;
  }
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_11 = this ;
  GGS_LocatedString var_label_30__59110 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1735)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1735)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1736)) ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_12 = this ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_13 = this ;
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_14 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1739)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_12.readProperty_mInstructionLocation (), temp_13.readProperty_mConditionalBranch (), temp_14.readProperty_mTargetLabel (), var_mode_58943, var_label_30__59110, var_mode_58943, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1749)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1738)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_label_30__59110 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_BitTest.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                   GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                   const GGS_routineMap constinArgument_inRoutineMap,
                                                                   const GGS_registerTable constinArgument_inRegisterTable,
                                                                   const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                   const GGS_constantMap constinArgument_inConstantMap,
                                                                   const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                   GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                   GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                   GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                   GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                   const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                   const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                   GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_60581 ;
  GGS_bitSliceTable var_bitSliceTable_60630 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_60581, var_bitSliceTable_60630, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1776)) ;
  GGS_U_33__32_ var_bitNumber_60799 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_60630, var_bitNumber_60799, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1786)) ;
  GGS_U_33__32_ var_currentBank_60859 = ioArgument_ioCurrentBank ;
  GGS_ipic_31__38_SequentialInstruction var_embeddedInstruction_61148 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_2 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_60859, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_61148, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1795)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, var_currentBank_60859.objectCompare (var_currentBank_60859)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_String ("this instruction does not preserve bank setting"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1808)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_6 = this ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_7 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_embeddedInstruction_61148, temp_7.readProperty_mSkipIfSet (), var_ipicregisterdescription_60581, var_bitNumber_60799, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1818)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1811)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_FA_SEMI_COLON.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                               GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                               const GGS_routineMap constinArgument_inRoutineMap,
                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                               const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                               const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                               GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                               GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                               GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                               GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                               const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                               const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                               Compiler * inCompiler
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code var_baseCode_62324 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_0 = this ;
  switch (temp_0.readProperty_mOpCode ().enumValue ()) {
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::invalid:
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_cpfseq:
    {
      var_baseCode_62324 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfseq (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1842)) ;
    }
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_cpfsgt:
    {
      var_baseCode_62324 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfsgt (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1843)) ;
    }
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_cpfslt:
    {
      var_baseCode_62324 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_cpfslt (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1844)) ;
    }
    break ;
  case GGS_if_5F_semi_5F_colon_5F_op::Enumeration::enum_tstfsz:
    {
      var_baseCode_62324 = GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::class_func_tstfsz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1845)) ;
    }
    break ;
  }
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_62912 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_1 = this ;
  GGS_bitSliceTable joker_62941 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_1.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_62912, joker_62941, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1847)) ;
  GGS_U_33__32_ var_currentBank_63017 = ioArgument_ioCurrentBank ;
  GGS_ipic_31__38_SequentialInstruction var_embeddedInstruction_63306 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_2 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_63017, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_63306, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1859)) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, var_currentBank_63017.objectCompare (var_currentBank_63017)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_String ("this instruction does not preserve bank setting"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1872)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_6 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_embeddedInstruction_63306, var_baseCode_62324, var_ipicregisterdescription_62912, inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1881)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1875)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_IncDec.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                  GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                  const GGS_routineMap constinArgument_inRoutineMap,
                                                                  const GGS_registerTable constinArgument_inRegisterTable,
                                                                  const GGS_pic_31__38__5F_dataMap constinArgument_inDataMap,
                                                                  const GGS_constantMap constinArgument_inConstantMap,
                                                                  const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ & ioArgument_ioGeneratedInstructionList,
                                                                  GGS_LocatedString & /* ioArgument__5F_ioBlockLabel */,
                                                                  GGS_String & /* ioArgument__5F_ioListFileContents */,
                                                                  GGS_U_33__32_ & ioArgument_ioCurrentBank,
                                                                  const GGS_Bool constinArgument_inShouldPreserveBSR,
                                                                  const GGS_routineKind /* constinArgument__5F_inRoutineKind */,
                                                                  GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                  Compiler * inCompiler
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code var_baseCode_64449 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_1 = this ;
    const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_2 = this ;
    test_0 = temp_1.readProperty_mIncrement ().operator_and (temp_2.readProperty_mSkipIfZero () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1905)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_baseCode_64449 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_incfsz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1906)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GalgasBool test_3 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_4 = this ;
      const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_5 = this ;
      test_3 = temp_4.readProperty_mIncrement ().operator_and (temp_5.readProperty_mSkipIfZero ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1907)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1907)).boolEnum () ;
      if (GalgasBool::boolTrue == test_3) {
        var_baseCode_64449 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_infsnz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1908)) ;
      }
    }
    if (GalgasBool::boolFalse == test_3) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_7 = this ;
        const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_8 = this ;
        test_6 = temp_7.readProperty_mIncrement ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1909)).operator_and (temp_8.readProperty_mSkipIfZero () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1909)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          var_baseCode_64449 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_decfsz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1910)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        var_baseCode_64449 = GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::class_func_dcfsnz (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1912)) ;
      }
    }
  }
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_65062 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_9 = this ;
  GGS_bitSliceTable joker_65091 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_9.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_65062, joker_65091, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1915)) ;
  GGS_U_33__32_ var_currentBank_65167 = ioArgument_ioCurrentBank ;
  GGS_ipic_31__38_SequentialInstruction var_embeddedInstruction_65456 ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_10 = this ;
  callExtensionMethod_analyzeSimpleInstruction ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_10.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, var_currentBank_65167, constinArgument_inShouldPreserveBSR, ioArgument_ioUsedRegisters, var_embeddedInstruction_65456, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1927)) ;
  GalgasBool test_11 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_11) {
    test_11 = GGS_Bool (ComparisonKind::notEqual, var_currentBank_65167.objectCompare (var_currentBank_65167)).boolEnum () ;
    if (GalgasBool::boolTrue == test_11) {
      const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_12 = this ;
      GenericArray <FixItDescription> fixItArray13 ;
      inCompiler->emitSemanticError (temp_12.readProperty_mEmbeddedInstruction ().readProperty_mInstructionLocation (), GGS_String ("this instruction does not preserve bank setting"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1940)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_14 = this ;
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_15 = this ;
  ioArgument_ioGeneratedInstructionList.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_14.readProperty_mInstructionLocation (), var_embeddedInstruction_65456, var_baseCode_64449, var_ipicregisterdescription_65062, temp_15.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1950)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1943)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_structured_if.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_structured_5F_if::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
  GGS_U_33__32_ var_elseBranchFinalBank_66604 = ioArgument_ioCurrentBank ;
  GGS_U_33__32_ var_thenBranchFinalBank_66651 = ioArgument_ioCurrentBank ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_0 = this ;
  GGS_LocatedString var_conditionTrueLabel_66706 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1976)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1976)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1977)) ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_1 = this ;
  GGS_LocatedString var_conditionFalseLabel_66835 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1978)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1978)), temp_1.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1979)) ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_2 = this ;
  GGS_LocatedString var_exitLabel_66965 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1980)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1980)), temp_2.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1981)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_testTerminator_67396 ;
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_3 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_3.readProperty_mIfCondition ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_66706, var_conditionFalseLabel_66835, ioArgument_ioUsedRegisters, var_testTerminator_67396, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1983)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1997)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_testTerminator_67396, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2001)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 1996)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_conditionTrueLabel_66706 ;
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_4 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_4.readProperty_mThenInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_thenBranchFinalBank_66651, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2007)) ;
  }
  GGS_Bool var_thenContinuesInSequence_68178 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    test_5 = var_thenContinuesInSequence_68178.boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_6 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2028)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), var_exitLabel_66965, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2031)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2032)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2027)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_conditionFalseLabel_66835 ;
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_7 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_7.readProperty_mElseInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_elseBranchFinalBank_66604, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2039)) ;
  }
  GGS_Bool var_elseContinuesInSequence_69082 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    test_8 = var_elseContinuesInSequence_69082.boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_9 = this ;
      ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2060)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_9.readProperty_mInstructionLocation (), var_exitLabel_66965, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2063)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2064)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2059)) ;
    }
  }
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  GalgasBool test_10 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_10) {
    test_10 = GGS_Bool (ComparisonKind::equal, var_elseBranchFinalBank_66604.objectCompare (var_thenBranchFinalBank_66651)).boolEnum () ;
    if (GalgasBool::boolTrue == test_10) {
      ioArgument_ioCurrentBank = var_elseBranchFinalBank_66604 ;
    }
  }
  if (GalgasBool::boolFalse == test_10) {
    const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_11 = this ;
    GenericArray <FixItDescription> fixItArray12 ;
    inCompiler->emitSemanticError (temp_11.readProperty_mEndOfElsePartLocation (), GGS_String ("This branch does not leave bank selection value as the first one does"), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2073)) ;
    var_elseBranchFinalBank_66604 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2074)) ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = var_thenContinuesInSequence_68178.operator_or (var_elseContinuesInSequence_69082 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2077)).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      ioArgument_ioBlockLabel = var_exitLabel_66965 ;
    }
  }
  if (GalgasBool::boolFalse == test_13) {
    ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2080)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_macro.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_macro::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
  GGS__5B_LocatedString_5D_ var_constantNameList_70629 ;
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_70652 ;
  const GGS_pic_31__38_Instruction_5F_macro temp_0 = this ;
  constinArgument_inMacroMap.method_searchKey (temp_0.readProperty_mMacroName (), var_constantNameList_70629, var_instructionList_70652, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2103)) ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_pic_31__38_Instruction_5F_macro temp_2 = this ;
    test_1 = GGS_Bool (ComparisonKind::notEqual, temp_2.readProperty_mExpressionList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2104)).objectCompare (var_constantNameList_70629.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2104)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      const GGS_pic_31__38_Instruction_5F_macro temp_3 = this ;
      GenericArray <FixItDescription> fixItArray4 ;
      inCompiler->emitSemanticError (temp_3.readProperty_mInstructionLocation (), var_constantNameList_70629.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)).add_operation (GGS_String (" argument(s) required"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2106)), fixItArray4  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2105)) ;
    }
  }
  GGS_constantMap var_constantMap_70855 = constinArgument_inConstantMap ;
  const GGS_pic_31__38_Instruction_5F_macro temp_5 = this ;
  UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_70899 (temp_5.readProperty_mExpressionList ()) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_70932 (var_constantNameList_70629) ;
  while (enumerator_70899.hasCurrentObject () && enumerator_70932.hasCurrentObject ()) {
    GGS_S_36__34_ var_expressionValue_71016 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_70899.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, var_constantMap_70855, var_expressionValue_71016, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2110)) ;
    {
    var_constantMap_70855.setter_insertKey (enumerator_70932.current (HERE), var_expressionValue_71016, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2111)) ;
    }
    enumerator_70899.gotoNextObject () ;
    enumerator_70932.gotoNextObject () ;
  }
  {
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (var_instructionList_70652, ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, var_constantMap_70855, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2114)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_do_while.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_do_5F_while::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_0 = this ;
  GGS_LocatedString var_startLabel_72230 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2153)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2153)), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2154)) ;
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_1 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2157)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_startLabel_72230, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2160)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2161)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2156)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  ioArgument_ioBlockLabel = var_startLabel_72230 ;
  GGS_U_33__32_ var_repeatedBranchFinalBank_72765 = ioArgument_ioCurrentBank ;
  {
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_2 = this ;
  routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (temp_2.readProperty_mRepeatedInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_repeatedBranchFinalBank_72765, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2168)) ;
  }
  GGS_Bool var_repeatedInstructionsContinuesInSequence_73231 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_repeatedBranchFinalBank_72765)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      const GGS_pic_31__38_Instruction_5F_do_5F_while temp_4 = this ;
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (temp_4.readProperty_mEndOfRepeatedInstructionList (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2188)) ;
    }
  }
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    test_6 = var_repeatedInstructionsContinuesInSequence_73231.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2190)).boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_pic_31__38_Instruction_5F_do_5F_while temp_7 = this ;
      GenericArray <FixItDescription> fixItArray8 ;
      inCompiler->emitSemanticError (temp_7.readProperty_mEndOfRepeatedInstructionList (), GGS_String ("This branch makes the next code unreachable"), fixItArray8  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2191)) ;
    }
  }
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_9 = this ;
  UpEnumerator__5B_pic_31__38_DoWhilePart_5D_ enumerator_73649 (temp_9.readProperty_mWhilePartList ()) ;
  while (enumerator_73649.hasCurrentObject ()) {
    const GGS_pic_31__38_Instruction_5F_do_5F_while temp_10 = this ;
    GGS_LocatedString var_conditionTrueLabel_73690 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2196)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2196)), temp_10.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2197)) ;
    const GGS_pic_31__38_Instruction_5F_do_5F_while temp_11 = this ;
    GGS_LocatedString var_conditionFalseLabel_73823 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2198)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2198)), temp_11.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
    ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2199)) ;
    GGS_ipic_31__38_AbstractBlockTerminator var_testTerminator_74284 ;
    callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) enumerator_73649.current (HERE).readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_73690, var_conditionFalseLabel_73823, ioArgument_ioUsedRegisters, var_testTerminator_74284, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2201)) ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2214)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_testTerminator_74284, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2218)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2213)) ;
    ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    ioArgument_ioBlockLabel = var_conditionTrueLabel_73690 ;
    GGS_U_33__32_ var_branchFinalBank_74614 = ioArgument_ioCurrentBank ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_73649.current (HERE).readProperty_mInstructionList (), ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_branchFinalBank_74614, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2224)) ;
    }
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = GGS_Bool (ComparisonKind::notEqual, ioArgument_ioCurrentBank.objectCompare (var_branchFinalBank_74614)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_73649.current (HERE).readProperty_mEndOfPartLocation (), GGS_String ("This branch does not leave bank selection value unchanged"), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2243)) ;
      }
    }
    GalgasBool test_14 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_14) {
      test_14 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_14) {
        GenericArray <FixItDescription> fixItArray15 ;
        inCompiler->emitSemanticError (enumerator_73649.current (HERE).readProperty_mEndOfPartLocation (), GGS_String ("This branch makes the next code unreachable"), fixItArray15  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2246)) ;
      }
    }
    const GGS_pic_31__38_Instruction_5F_do_5F_while temp_16 = this ;
    ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2249)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_16.readProperty_mInstructionLocation (), var_startLabel_72230, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2252)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2253)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2248)) ;
    ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    ioArgument_ioBlockLabel = var_conditionFalseLabel_73823 ;
    enumerator_73649.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @exitBlockTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_exitBlockTerminationForBlockInstruction::method_addVisitedBlocks (GGS_StringSet & /* ioArgument__5F_ioVisitedBlockSet */,
                                                                            const GGS_blockInstructionBlockMap /* constinArgument__5F_inBlockMap */,
                                                                            const GGS_String constinArgument_inCurrentBlockName,
                                                                            const GGS_U_33__32_ constinArgument_inInitialBlockSetting,
                                                                            GGS_blockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                            GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                            GGS_Bool & /* ioArgument__5F_ioContinueAccessibilityExploration */,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  ioArgument_ioContinuesInSequence = GGS_Bool (true) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = ioArgument_ioBlockInitialBankSelectionMap.getter_contains (GGS_String ("-") COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2295)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GGS_U_33__32_ var_otherInitialBlockSetting_77183 ;
      GGS_String var_otherBlockName_77222 ;
      ioArgument_ioBlockInitialBankSelectionMap.method_searchKey (GGS_String ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2296)), var_otherInitialBlockSetting_77183, var_otherBlockName_77222, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2296)) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = GGS_Bool (ComparisonKind::notEqual, var_otherInitialBlockSetting_77183.objectCompare (constinArgument_inInitialBlockSetting)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          const GGS_exitBlockTerminationForBlockInstruction temp_2 = this ;
          GGS_String temp_3 ;
          const GalgasBool test_4 = GGS_Bool (ComparisonKind::equal, constinArgument_inInitialBlockSetting.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_4) {
            temp_3 = GGS_String ("no bank") ;
          }else if (GalgasBool::boolFalse == test_4) {
            temp_3 = constinArgument_inInitialBlockSetting.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)) ;
          }
          GGS_String temp_5 ;
          const GalgasBool test_6 = GGS_Bool (ComparisonKind::equal, var_otherInitialBlockSetting_77183.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)))).boolEnum () ;
          if (GalgasBool::boolTrue == test_6) {
            temp_5 = GGS_String ("no bank") ;
          }else if (GalgasBool::boolFalse == test_6) {
            temp_5 = var_otherInitialBlockSetting_77183.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)) ;
          }
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticError (temp_2.readProperty_mLocation (), GGS_String ("this block exits from block instruction and sets bank selection to ").add_operation (temp_3, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2298)).add_operation (GGS_String (", '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2299)).add_operation (var_otherBlockName_77222, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (GGS_String ("' block also exits, but sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (temp_5, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2300)).add_operation (GGS_String ("; theses two settings should be the same"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2301)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2298)) ;
        }
      }
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    {
    ioArgument_ioBlockInitialBankSelectionMap.setter_insertKey (GGS_String ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2305)), constinArgument_inInitialBlockSetting, constinArgument_inCurrentBlockName, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2305)) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @gotoTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_gotoTerminationForBlockInstruction::method_addVisitedBlocks (GGS_StringSet & ioArgument_ioVisitedBlockSet,
                                                                       const GGS_blockInstructionBlockMap constinArgument_inBlockMap,
                                                                       const GGS_String constinArgument_inCurrentBlockName,
                                                                       const GGS_U_33__32_ constinArgument_inInitialBlockSetting,
                                                                       GGS_blockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                       GGS_Bool & /* ioArgument__5F_ioContinuesInSequence */,
                                                                       GGS_Bool & ioArgument_ioContinueAccessibilityExploration,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_gotoTerminationForBlockInstruction temp_1 = this ;
    test_0 = ioArgument_ioVisitedBlockSet.getter_contains (temp_1.readProperty_mNextBlock ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2319)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2319)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_gotoTerminationForBlockInstruction temp_2 = this ;
      ioArgument_ioVisitedBlockSet.plusPlusAssignOperation (temp_2.readProperty_mNextBlock ().readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2320)) ;
      ioArgument_ioContinueAccessibilityExploration = GGS_Bool (true) ;
      const GGS_gotoTerminationForBlockInstruction temp_3 = this ;
      GGS__5B_pic_31__38_PiccoloInstruction_5D_ joker_78486 ; // Joker input parameter
      GGS_abstractBlockTerminationForBlockInstruction joker_78490 ; // Joker input parameter
      GGS_Location joker_78494 ; // Joker input parameter
      constinArgument_inBlockMap.method_searchKey (temp_3.readProperty_mNextBlock (), joker_78486, joker_78490, joker_78494, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2322)) ;
      GalgasBool test_4 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_4) {
        const GGS_gotoTerminationForBlockInstruction temp_5 = this ;
        test_4 = ioArgument_ioBlockInitialBankSelectionMap.getter_contains (temp_5.readProperty_mNextBlock ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2323)).boolEnum () ;
        if (GalgasBool::boolTrue == test_4) {
          GGS_U_33__32_ var_otherInitialBlockSetting_78650 ;
          GGS_String var_otherBlockName_78689 ;
          const GGS_gotoTerminationForBlockInstruction temp_6 = this ;
          ioArgument_ioBlockInitialBankSelectionMap.method_searchKey (temp_6.readProperty_mNextBlock (), var_otherInitialBlockSetting_78650, var_otherBlockName_78689, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2324)) ;
          GalgasBool test_7 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_7) {
            test_7 = GGS_Bool (ComparisonKind::notEqual, var_otherInitialBlockSetting_78650.objectCompare (constinArgument_inInitialBlockSetting)).boolEnum () ;
            if (GalgasBool::boolTrue == test_7) {
              const GGS_gotoTerminationForBlockInstruction temp_8 = this ;
              const GGS_gotoTerminationForBlockInstruction temp_9 = this ;
              GGS_String temp_10 ;
              const GalgasBool test_11 = GGS_Bool (ComparisonKind::equal, constinArgument_inInitialBlockSetting.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                temp_10 = GGS_String ("no bank") ;
              }else if (GalgasBool::boolFalse == test_11) {
                temp_10 = constinArgument_inInitialBlockSetting.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)) ;
              }
              GGS_String temp_12 ;
              const GalgasBool test_13 = GGS_Bool (ComparisonKind::equal, var_otherInitialBlockSetting_78650.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_13) {
                temp_12 = GGS_String ("no bank") ;
              }else if (GalgasBool::boolFalse == test_13) {
                temp_12 = var_otherInitialBlockSetting_78650.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)) ;
              }
              GenericArray <FixItDescription> fixItArray14 ;
              inCompiler->emitSemanticError (temp_8.readProperty_mNextBlock ().readProperty_location (), GGS_String ("this block goes to '").add_operation (temp_9.readProperty_mNextBlock ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (GGS_String ("' block and sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (temp_10, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)).add_operation (GGS_String (", '"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2327)).add_operation (var_otherBlockName_78689, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (GGS_String ("' block goes to the same block, but sets bank selection to "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (temp_12, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2328)).add_operation (GGS_String ("; theses two settings should be the same"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2329)), fixItArray14  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2326)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_4) {
        {
        const GGS_gotoTerminationForBlockInstruction temp_15 = this ;
        ioArgument_ioBlockInitialBankSelectionMap.setter_insertKey (temp_15.readProperty_mNextBlock (), constinArgument_inInitialBlockSetting, constinArgument_inCurrentBlockName, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2333)) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @testTerminationForBlockInstruction.addVisitedBlocks
//--------------------------------------------------------------------------------------------------

void cPtr_testTerminationForBlockInstruction::method_addVisitedBlocks (GGS_StringSet & ioArgument_ioVisitedBlockSet,
                                                                       const GGS_blockInstructionBlockMap constinArgument_inBlockMap,
                                                                       const GGS_String constinArgument_inCurrentBlockName,
                                                                       const GGS_U_33__32_ constinArgument_inInitialBlockSetting,
                                                                       GGS_blockInitialBankSelectionMap & ioArgument_ioBlockInitialBankSelectionMap,
                                                                       GGS_Bool & ioArgument_ioContinuesInSequence,
                                                                       GGS_Bool & ioArgument_ioContinueAccessibilityExploration,
                                                                       Compiler * inCompiler
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_testTerminationForBlockInstruction temp_0 = this ;
  callExtensionMethod_addVisitedBlocks ((cPtr_abstractBlockTerminationForBlockInstruction *) temp_0.readProperty_mTrueTermination ().ptr (), ioArgument_ioVisitedBlockSet, constinArgument_inBlockMap, constinArgument_inCurrentBlockName, constinArgument_inInitialBlockSetting, ioArgument_ioBlockInitialBankSelectionMap, ioArgument_ioContinuesInSequence, ioArgument_ioContinueAccessibilityExploration, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2348)) ;
  const GGS_testTerminationForBlockInstruction temp_1 = this ;
  callExtensionMethod_addVisitedBlocks ((cPtr_abstractBlockTerminationForBlockInstruction *) temp_1.readProperty_mFalseTermination ().ptr (), ioArgument_ioVisitedBlockSet, constinArgument_inBlockMap, constinArgument_inCurrentBlockName, constinArgument_inInitialBlockSetting, ioArgument_ioBlockInitialBankSelectionMap, ioArgument_ioContinuesInSequence, ioArgument_ioContinueAccessibilityExploration, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2357)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @gotoTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_gotoTerminationForBlockInstruction::method_generateBlock (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                    const GGS_U_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                    const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                    const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                    GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                    GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                    const GGS_String constinArgument_inLabelForBlock,
                                                                    GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_gotoTerminationForBlockInstruction temp_0 = this ;
  const GGS_gotoTerminationForBlockInstruction temp_1 = this ;
  const GGS_gotoTerminationForBlockInstruction temp_2 = this ;
  outArgument_outTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mNextBlock ().readProperty_location (), GGS_LocatedString::init_21__21_ (constinArgument_inLabelForBlock.add_operation (temp_1.readProperty_mNextBlock ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2382)), temp_2.readProperty_mNextBlock ().readProperty_location (), inCompiler COMMA_HERE), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2383)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @exitBlockTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_exitBlockTerminationForBlockInstruction::method_generateBlock (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                         const GGS_U_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                         const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                         const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                         const GGS_String constinArgument_inLabelForBlock,
                                                                         GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_exitBlockTerminationForBlockInstruction temp_0 = this ;
  const GGS_exitBlockTerminationForBlockInstruction temp_1 = this ;
  outArgument_outTerminator = GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mLocation (), GGS_LocatedString::init_21__21_ (constinArgument_inLabelForBlock.add_operation (GGS_String ("_exit"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2401)), temp_1.readProperty_mLocation (), inCompiler COMMA_HERE), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2402)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @testTerminationForBlockInstruction.generateBlock
//--------------------------------------------------------------------------------------------------

void cPtr_testTerminationForBlockInstruction::method_generateBlock (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                    const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                    const GGS_registerTable constinArgument_inRegisterTable,
                                                                    const GGS_constantMap constinArgument_inConstantMap,
                                                                    GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                                    GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                    GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                    const GGS_String constinArgument_inLabelForBlock,
                                                                    GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outTerminator,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_testTerminationForBlockInstruction temp_0 = this ;
  GGS_LocatedString var_conditionTrueLabel_82014 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2418)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2418)), temp_0.readProperty_mLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2419)) ;
  const GGS_testTerminationForBlockInstruction temp_1 = this ;
  GGS_LocatedString var_conditionFalseLabel_82132 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2420)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2420)), temp_1.readProperty_mLocation (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2421)) ;
  const GGS_testTerminationForBlockInstruction temp_2 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_2.readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_82014, var_conditionFalseLabel_82132, ioArgument_ioUsedRegisters, outArgument_outTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2423)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_trueTerminator_82844 ;
  const GGS_testTerminationForBlockInstruction temp_3 = this ;
  callExtensionMethod_generateBlock ((cPtr_abstractBlockTerminationForBlockInstruction *) temp_3.readProperty_mTrueTermination ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, constinArgument_inLabelForBlock, var_trueTerminator_82844, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2436)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2448)), var_conditionTrueLabel_82014, GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), var_trueTerminator_82844, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2452)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2447)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_falseTerminator_83356 ;
  const GGS_testTerminationForBlockInstruction temp_4 = this ;
  callExtensionMethod_generateBlock ((cPtr_abstractBlockTerminationForBlockInstruction *) temp_4.readProperty_mFalseTermination ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, constinArgument_inLabelForBlock, var_falseTerminator_83356, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2456)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2468)), var_conditionFalseLabel_82132, GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), var_falseTerminator_83356, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2472)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2467)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_block.analyze
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_block::method_analyze (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
  GGS_String var_labelForBlock_84265 = GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)).add_operation (GGS_String ("_"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2497)) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2498)) ;
  const GGS_pic_31__38_Instruction_5F_block temp_0 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_2 = this ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2501)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (temp_0.readProperty_mStartBlockName ().readProperty_location (), GGS_LocatedString::init_21__21_ (var_labelForBlock_84265.add_operation (temp_1.readProperty_mStartBlockName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2506)), temp_2.readProperty_mStartBlockName ().readProperty_location (), inCompiler COMMA_HERE), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2507)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2508)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2500)) ;
  ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  GGS_blockInstructionBlockMap var_blockMap_84833 = GGS_blockInstructionBlockMap::init (HERE) ;
  const GGS_pic_31__38_Instruction_5F_block temp_3 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_84888 (temp_3.readProperty_mBlockList ()) ;
  while (enumerator_84888.hasCurrentObject ()) {
    {
    var_blockMap_84833.setter_insertKey (enumerator_84888.current (HERE).readProperty_mBlockName (), enumerator_84888.current (HERE).readProperty_mInstructionList (), enumerator_84888.current (HERE).readProperty_mBlockTerminaisonForBlockInstruction (), enumerator_84888.current (HERE).readProperty_mEndOfBlock (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2515)) ;
    }
    enumerator_84888.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_block temp_4 = this ;
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ joker_85103 ; // Joker input parameter
  GGS_abstractBlockTerminationForBlockInstruction joker_85107 ; // Joker input parameter
  GGS_Location joker_85111 ; // Joker input parameter
  var_blockMap_84833.method_searchKey (temp_4.readProperty_mStartBlockName (), joker_85103, joker_85107, joker_85111, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2518)) ;
  GGS_blockInitialBankSelectionMap var_blockInitialBankSelectionMap_85121 = GGS_blockInitialBankSelectionMap::init (HERE) ;
  {
  const GGS_pic_31__38_Instruction_5F_block temp_5 = this ;
  var_blockInitialBankSelectionMap_85121.setter_insertKey (temp_5.readProperty_mStartBlockName (), ioArgument_ioCurrentBank, GGS_String::makeEmptyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2520)) ;
  }
  const GGS_pic_31__38_Instruction_5F_block temp_6 = this ;
  GGS_StringSet var_accessibleBlockSet_85308 = GGS_StringSet::init_21_string (temp_6.readProperty_mStartBlockName ().readProperty_string () COMMA_HERE) ;
  GGS_StringSet var_handledBlockSet_85385 = GGS_StringSet::init (HERE) ;
  GGS_Bool var_continueAccessibilityExploration_85429 = GGS_Bool (true) ;
  GGS_Bool var_continuesInSequence_85481 = GGS_Bool (false) ;
  bool loop_85511 = true ;
  while (loop_85511) {
    GalgasBool test_7 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_7) {
      test_7 = var_continueAccessibilityExploration_85429.boolEnum () ;
      loop_85511 = test_7 == GalgasBool::boolTrue ;
      if (loop_85511) {
        var_continueAccessibilityExploration_85429 = GGS_Bool (false) ;
        UpEnumerator_StringSet enumerator_85652 (var_accessibleBlockSet_85308.subtract_operation (var_handledBlockSet_85385, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2528))) ;
        while (enumerator_85652.hasCurrentObject ()) {
          var_handledBlockSet_85385.plusPlusAssignOperation (enumerator_85652.current (HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2529)) ;
          GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_85814 ;
          GGS_abstractBlockTerminationForBlockInstruction var_blockTermination_85889 ;
          GGS_Location var_endOfBlock_85930 ;
          var_blockMap_84833.method_searchKey (enumerator_85652.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2531)), var_instructionList_85814, var_blockTermination_85889, var_endOfBlock_85930, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2530)) ;
          GGS_U_33__32_ var_currentBank_86055 ;
          GGS_String joker_86068 ; // Joker input parameter
          var_blockInitialBankSelectionMap_85121.method_searchKey (enumerator_85652.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2537)), var_currentBank_86055, joker_86068, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2537)) ;
          ioArgument_ioBlockLabel = GGS_LocatedString::init_21__21_ (var_labelForBlock_84265.add_operation (enumerator_85652.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2538)), var_blockMap_84833.getter_locationForKey (enumerator_85652.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2538)), inCompiler COMMA_HERE) ;
          {
          routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (var_instructionList_85814, ioArgument_ioGeneratedBlockList, constinArgument_inAccessBankSplitOffset, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, var_currentBank_86055, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2539)) ;
          }
          GGS_ipic_31__38_AbstractBlockTerminator var_terminator_86943 ;
          callExtensionMethod_generateBlock ((cPtr_abstractBlockTerminationForBlockInstruction *) var_blockTermination_85889.ptr (), constinArgument_inAccessBankSplitOffset, var_currentBank_86055, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, ioArgument_ioUsedRegisters, var_labelForBlock_84265, var_terminator_86943, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2557)) ;
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              GenericArray <FixItDescription> fixItArray9 ;
              inCompiler->emitSemanticError (var_endOfBlock_85930, GGS_String ("execution will not reach the end of the block, but endless block is not allowed"), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2569)) ;
            }
          }
          ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2572)), ioArgument_ioBlockLabel, ioArgument_ioGeneratedInstructionList, var_terminator_86943, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2576)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2571)) ;
          ioArgument_ioGeneratedInstructionList = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
          callExtensionMethod_addVisitedBlocks ((cPtr_abstractBlockTerminationForBlockInstruction *) var_blockTermination_85889.ptr (), var_accessibleBlockSet_85308, var_blockMap_84833, enumerator_85652.current (HERE), var_currentBank_86055, var_blockInitialBankSelectionMap_85121, var_continuesInSequence_85481, var_continueAccessibilityExploration_85429, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2581)) ;
          enumerator_85652.gotoNextObject () ;
        }
      }
    }
  }
  const GGS_pic_31__38_Instruction_5F_block temp_10 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_87651 (temp_10.readProperty_mBlockList ()) ;
  while (enumerator_87651.hasCurrentObject ()) {
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = var_accessibleBlockSet_85308.getter_contains (enumerator_87651.current (HERE).readProperty_mBlockName ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2586)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2586)).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        const GGS_pic_31__38_Instruction_5F_block temp_12 = this ;
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticWarning (enumerator_87651.current (HERE).readProperty_mBlockName ().readProperty_location (), GGS_String ("this block is not accessible from '").add_operation (temp_12.readProperty_mStartBlockName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)).add_operation (GGS_String ("' block"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)), fixItArray13  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2587)) ;
      }
    }
    enumerator_87651.gotoNextObject () ;
  }
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = var_continuesInSequence_85481.boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      const GGS_pic_31__38_Instruction_5F_block temp_15 = this ;
      ioArgument_ioBlockLabel = GGS_LocatedString::init_21__21_ (var_labelForBlock_84265.add_operation (GGS_String ("_exit"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2592)), temp_15.readProperty_mStartBlockName ().readProperty_location (), inCompiler COMMA_HERE) ;
      GGS_String joker_88046 ; // Joker input parameter
      var_blockInitialBankSelectionMap_85121.method_searchKey (GGS_String ("-").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2593)), ioArgument_ioCurrentBank, joker_88046, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2593)) ;
    }
  }
  if (GalgasBool::boolFalse == test_14) {
    ioArgument_ioBlockLabel = GGS_String::makeEmptyString ().getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2595)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BccInStructuredCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BccInStructuredCondition::method_analyzeCondition (const GGS_U_33__32_ /* constinArgument__5F_inAccessBankSplitOffset */,
                                                                        const GGS_U_33__32_ /* constinArgument__5F_inCurrentBank */,
                                                                        const GGS_registerTable /* constinArgument__5F_inRegisterTable */,
                                                                        const GGS_constantMap /* constinArgument__5F_inConstantMap */,
                                                                        GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                        GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                        const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                        const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                        GGS_StringSet & /* ioArgument__5F_ioUsedRegisters */,
                                                                        GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_BccInStructuredCondition temp_0 = this ;
  const GGS_pic_31__38_BccInStructuredCondition temp_1 = this ;
  outArgument_outCurrentBlockTerminator = GGS_ipic_31__38_ConditionalJumpTerminator::init_21__21__21__21__21__21_ (temp_0.readProperty_mConditionLocation (), temp_1.readProperty_mCondition (), constinArgument_inConditionTrueLabel, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2617)), constinArgument_inConditionFalseLabel, GGS_conditionalBranchMode::class_func_native (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2619)), inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterComparisonCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterComparisonCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                           const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                           const GGS_registerTable constinArgument_inRegisterTable,
                                                                           const GGS_constantMap constinArgument_inConstantMap,
                                                                           GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                           GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                           const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                           const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                           GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                           GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_89641 ;
  const GGS_pic_31__38_RegisterComparisonCondition temp_0 = this ;
  GGS_bitSliceTable joker_89670 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_89641, joker_89670, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2635)) ;
  GGS_ipic_31__38_RegisterComparison var_ipicComparison_89756 ;
  GGS_Bool var_complementaryBranch_89783 ;
  const GGS_pic_31__38_RegisterComparisonCondition temp_1 = this ;
  switch (temp_1.readProperty_mComparison ().enumValue ()) {
  case GGS_pic_31__38_RegisterComparison::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_equal:
    {
      var_ipicComparison_89756 = GGS_ipic_31__38_RegisterComparison::class_func_registerEqualsToW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2650)) ;
      var_complementaryBranch_89783 = GGS_Bool (false) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_greater:
    {
      var_ipicComparison_89756 = GGS_ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2653)) ;
      var_complementaryBranch_89783 = GGS_Bool (false) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_lower:
    {
      var_ipicComparison_89756 = GGS_ipic_31__38_RegisterComparison::class_func_registerLowerThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2656)) ;
      var_complementaryBranch_89783 = GGS_Bool (false) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_greaterOrEqual:
    {
      var_ipicComparison_89756 = GGS_ipic_31__38_RegisterComparison::class_func_registerLowerThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2659)) ;
      var_complementaryBranch_89783 = GGS_Bool (true) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_lowerOrEqual:
    {
      var_ipicComparison_89756 = GGS_ipic_31__38_RegisterComparison::class_func_registerGreaterThanW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2662)) ;
      var_complementaryBranch_89783 = GGS_Bool (true) ;
    }
    break ;
  case GGS_pic_31__38_RegisterComparison::Enumeration::enum_notEqual:
    {
      var_ipicComparison_89756 = GGS_ipic_31__38_RegisterComparison::class_func_registerEqualsToW (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2665)) ;
      var_complementaryBranch_89783 = GGS_Bool (true) ;
    }
    break ;
  }
  const GGS_pic_31__38_RegisterComparisonCondition temp_2 = this ;
  GGS_Location var_location_90594 = temp_2.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    test_3 = var_complementaryBranch_89783.boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      outArgument_outCurrentBlockTerminator = GGS_pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (var_location_90594, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90594, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2673)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90594, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2674)), inCompiler COMMA_HERE), var_ipicregisterdescription_89641, var_ipicComparison_89756, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_3) {
    outArgument_outCurrentBlockTerminator = GGS_pic_31__38_RegisterComparisonTerminator::init_21__21__21__21__21_ (var_location_90594, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90594, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2680)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_90594, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2681)), inCompiler COMMA_HERE), var_ipicregisterdescription_89641, var_ipicComparison_89756, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18IncDecRegisterInCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_IncDecRegisterInCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                         const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                         const GGS_registerTable constinArgument_inRegisterTable,
                                                                         const GGS_constantMap constinArgument_inConstantMap,
                                                                         GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                         GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                         const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                         const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                         GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                         GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_92096 ;
  const GGS_pic_31__38_IncDecRegisterInCondition temp_0 = this ;
  GGS_bitSliceTable joker_92125 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (true), var_ipicregisterdescription_92096, joker_92125, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2700)) ;
  const GGS_pic_31__38_IncDecRegisterInCondition temp_1 = this ;
  GGS_Location var_location_92210 = temp_1.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_pic_31__38_IncDecRegisterInCondition temp_3 = this ;
    test_2 = temp_3.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_pic_31__38_IncDecRegisterInCondition temp_4 = this ;
      const GGS_pic_31__38_IncDecRegisterInCondition temp_5 = this ;
      outArgument_outCurrentBlockTerminator = GGS_ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (var_location_92210, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92210, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2715)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92210, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2716)), inCompiler COMMA_HERE), var_ipicregisterdescription_92096, temp_4.readProperty_mIncrement (), temp_5.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    const GGS_pic_31__38_IncDecRegisterInCondition temp_6 = this ;
    const GGS_pic_31__38_IncDecRegisterInCondition temp_7 = this ;
    outArgument_outCurrentBlockTerminator = GGS_ipic_31__38_IncDecRegisterTerminator::init_21__21__21__21__21__21_ (var_location_92210, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92210, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2723)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_92210, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2724)), inCompiler COMMA_HERE), var_ipicregisterdescription_92096, temp_6.readProperty_mIncrement (), temp_7.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18RegisterTestCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_RegisterTestCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                     const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                     GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                     GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                     const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                     const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                     GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_93764 ;
  const GGS_pic_31__38_RegisterTestCondition temp_0 = this ;
  GGS_bitSliceTable joker_93793 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_93764, joker_93793, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2744)) ;
  const GGS_pic_31__38_RegisterTestCondition temp_1 = this ;
  GGS_Location var_location_93878 = temp_1.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_pic_31__38_RegisterTestCondition temp_3 = this ;
    test_2 = temp_3.readProperty_mBranchIfZero ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      outArgument_outCurrentBlockTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (var_location_93878, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93878, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2759)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93878, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2760)), inCompiler COMMA_HERE), var_ipicregisterdescription_93764, inCompiler COMMA_HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    outArgument_outCurrentBlockTerminator = GGS_pic_31__38_TestRegisterTerminator::init_21__21__21__21_ (var_location_93878, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93878, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2765)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_93878, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2766)), inCompiler COMMA_HERE), var_ipicregisterdescription_93764, inCompiler COMMA_HERE) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18BitTestInStructuredCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_BitTestInStructuredCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                            const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                                            GGS_U_33__32_ & /* ioArgument__5F_ioLocalLabelIndex */,
                                                                            GGS__5B_ipic_31__38_Block_5D_ & /* ioArgument__5F_ioGeneratedBlockList */,
                                                                            const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                                            const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                            GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                                            Compiler * inCompiler
                                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_ipicregisterdescription_95327 ;
  GGS_bitSliceTable var_bitSliceTable_95376 ;
  const GGS_pic_31__38_BitTestInStructuredCondition temp_0 = this ;
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) temp_0.readProperty_mRegisterExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, GGS_Bool (false), var_ipicregisterdescription_95327, var_bitSliceTable_95376, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2784)) ;
  GGS_U_33__32_ var_bitNumber_95545 ;
  const GGS_pic_31__38_BitTestInStructuredCondition temp_1 = this ;
  callExtensionMethod_getBitNumber ((cPtr_bitNumberExpression *) temp_1.readProperty_mBitNumber ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioUsedRegisters, var_bitSliceTable_95376, var_bitNumber_95545, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2794)) ;
  const GGS_pic_31__38_BitTestInStructuredCondition temp_2 = this ;
  GGS_Location var_location_95614 = temp_2.readProperty_mRegisterExpression ().readProperty_mRegisterName ().readProperty_location () ;
  outArgument_outCurrentBlockTerminator = GGS_pic_31__38_BitTestTerminator::init_21__21__21__21__21_ (var_location_95614, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_95614, constinArgument_inConditionFalseLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2805)), inCompiler COMMA_HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_location_95614, constinArgument_inConditionTrueLabel, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2806)), inCompiler COMMA_HERE), var_ipicregisterdescription_95327, var_bitNumber_95545, inCompiler COMMA_HERE) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18NegateCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_NegateCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                               const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                               GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                               GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                               const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                               const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                               GGS_StringSet & ioArgument_ioUsedRegisters,
                                                               GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                               Compiler * inCompiler
                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_NegateCondition temp_0 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_0.readProperty_mCondition ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, constinArgument_inConditionFalseLabel, constinArgument_inConditionTrueLabel, ioArgument_ioUsedRegisters, outArgument_outCurrentBlockTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2825)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18AndCondition.analyzeCondition
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_AndCondition::method_analyzeCondition (const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                            const GGS_U_33__32_ constinArgument_inCurrentBank,
                                                            const GGS_registerTable constinArgument_inRegisterTable,
                                                            const GGS_constantMap constinArgument_inConstantMap,
                                                            GGS_U_33__32_ & ioArgument_ioLocalLabelIndex,
                                                            GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                            const GGS_LocatedString constinArgument_inConditionTrueLabel,
                                                            const GGS_LocatedString constinArgument_inConditionFalseLabel,
                                                            GGS_StringSet & ioArgument_ioUsedRegisters,
                                                            GGS_ipic_31__38_AbstractBlockTerminator & outArgument_outCurrentBlockTerminator,
                                                            Compiler * inCompiler
                                                            COMMA_UNUSED_LOCATION_ARGS) {
  GGS_LocatedString var_conditionTrueLabel_97354 = GGS_LocatedString::init_21__21_ (GGS_String (".L").add_operation (ioArgument_ioLocalLabelIndex.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2853)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2853)), constinArgument_inConditionTrueLabel.readProperty_location (), inCompiler COMMA_HERE) ;
  ioArgument_ioLocalLabelIndex.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2854)) ;
  const GGS_pic_31__38_AndCondition temp_0 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_0.readProperty_mLeftExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, var_conditionTrueLabel_97354, constinArgument_inConditionFalseLabel, ioArgument_ioUsedRegisters, outArgument_outCurrentBlockTerminator, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2856)) ;
  GGS_ipic_31__38_AbstractBlockTerminator var_secondTestBlockTerminator_98116 ;
  const GGS_pic_31__38_AndCondition temp_1 = this ;
  callExtensionMethod_analyzeCondition ((cPtr_pic_31__38_ConditionExpression *) temp_1.readProperty_mRightExpression ().ptr (), constinArgument_inAccessBankSplitOffset, constinArgument_inCurrentBank, constinArgument_inRegisterTable, constinArgument_inConstantMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedBlockList, constinArgument_inConditionTrueLabel, constinArgument_inConditionFalseLabel, ioArgument_ioUsedRegisters, var_secondTestBlockTerminator_98116, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2869)) ;
  ioArgument_ioGeneratedBlockList.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2883)), var_conditionTrueLabel_97354, GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), var_secondTestBlockTerminator_98116, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2887)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2882)) ;
}

//--------------------------------------------------------------------------------------------------
//   Routine analyzeInstructionList?&??????&&&&&??&
//--------------------------------------------------------------------------------------------------

void routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument_inInstructionList,
                                                                                                     GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioGeneratedBlockList,
                                                                                                     const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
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
  UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ enumerator_99179 (constinArgument_inInstructionList) ;
  while (enumerator_99179.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::equal, ioArgument_ioBlockLabel.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_99179.current (HERE).readProperty_mInstructionLocation (), GGS_String ("Unreachable code"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2917)) ;
        ioArgument_ioBlockLabel = GGS_String ("\?").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2918)) ;
      }
    }
    callExtensionMethod_analyze ((cPtr_pic_31__38_PiccoloInstruction *) enumerator_99179.current (HERE).ptr (), constinArgument_inAccessBankSplitOffset, ioArgument_ioGeneratedBlockList, constinArgument_inRoutineMap, constinArgument_inRegisterTable, constinArgument_inDataMap, constinArgument_inConstantMap, constinArgument_inMacroMap, ioArgument_ioLocalLabelIndex, ioArgument_ioGeneratedInstructionList, ioArgument_ioBlockLabel, ioArgument_ioListFileContents, ioArgument_ioCurrentBank, constinArgument_inShouldPreserveBSR, constinArgument_inRoutineKind, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2920)) ;
    enumerator_99179.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze_data_sections???&!&&
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (const GGS__5B_dataElement_5D_ constinArgument_inDataDefinitionList,
                                                                                     const GGS_registerTable constinArgument_inRegisterTable,
                                                                                     const GGS_constantMap constinArgument_inConstantMap,
                                                                                     GGS_String & ioArgument_ioListFileContents,
                                                                                     GGS_pic_31__38__5F_dataMap & outArgument_outDataMap,
                                                                                     GGS_constantMap & ioArgument_ioConstantMap,
                                                                                     GGS_StringSet & ioArgument_ioUsedRegisters,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outDataMap.drop () ; // Release 'out' argument
  outArgument_outDataMap = GGS_pic_31__38__5F_dataMap::init (HERE) ;
  UpEnumerator__5B_dataElement_5D_ enumerator_100442 (constinArgument_inDataDefinitionList) ;
  const bool bool_0 = true ;
  if (enumerator_100442.hasCurrentObject () && bool_0) {
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2958)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("DATA DECLARATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2959)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2960)) ;
    while (enumerator_100442.hasCurrentObject () && bool_0) {
      GGS__5B_U_33__32__5D_ var_data_100718 = GGS__5B_U_33__32__5D_::init (HERE) ;
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        test_1 = enumerator_100442.current (HERE).readProperty_mIsByteList ().boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          GalgasBool test_2 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_2) {
            test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2964)).operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2964)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_2) {
              GenericArray <FixItDescription> fixItArray3 ;
              inCompiler->emitSemanticError (enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_location (), GGS_String ("the data8 byte count should be even"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2965)) ;
            }
          }
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Data8 '").add_operation (enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (GGS_String ("', "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (GGS_String (" words ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)).add_operation (enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)).add_operation (GGS_String (" bytes).\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2968)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2967)) ;
          {
          ioArgument_ioConstantMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_string ().add_operation (GGS_String ("_BYTE_COUNT"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)), enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_location (), inCompiler COMMA_HERE), enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)).getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2969)) ;
          }
          GGS_S_33__32_ var_byte_101143 = GGS_S_33__32_ (int32_t (0L)) ;
          UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_101169 (enumerator_100442.current (HERE).readProperty_mValueList ()) ;
          GGS_U_33__32_ index_101158 (uint32_t (0)) ;
          while (enumerator_101169.hasCurrentObject ()) {
            GGS_S_36__34_ var_value_101259 ;
            callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_101169.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_value_101259, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2972)) ;
            GalgasBool test_4 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_4) {
              test_4 = GGS_Bool (ComparisonKind::lowerThan, var_value_101259.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_4) {
                GenericArray <FixItDescription> fixItArray5 ;
                inCompiler->emitSemanticError (enumerator_101169.current (HERE).readProperty_mErrorLocation (), GGS_String ("data8 value is ").add_operation (var_value_101259.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)).add_operation (GGS_String (" (negative)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)), fixItArray5  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2974)) ;
              }
            }
            if (GalgasBool::boolFalse == test_4) {
              GalgasBool test_6 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_6) {
                test_6 = GGS_Bool (ComparisonKind::greaterThan, var_value_101259.objectCompare (GGS_S_36__34_ (int64_t (255LL)))).boolEnum () ;
                if (GalgasBool::boolTrue == test_6) {
                  GenericArray <FixItDescription> fixItArray7 ;
                  inCompiler->emitSemanticError (enumerator_101169.current (HERE).readProperty_mErrorLocation (), GGS_String ("data8 value is ").add_operation (var_value_101259.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)).add_operation (GGS_String (" (greater than 255"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2976)) ;
                }
              }
              if (GalgasBool::boolFalse == test_6) {
                GalgasBool test_8 = GalgasBool::boolTrue ;
                if (GalgasBool::boolTrue == test_8) {
                  test_8 = GGS_Bool (ComparisonKind::equal, index_101158.operator_and (GGS_U_33__32_ (uint32_t (1U)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2977)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
                  if (GalgasBool::boolTrue == test_8) {
                    var_byte_101143 = var_value_101259.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2978)) ;
                  }
                }
                if (GalgasBool::boolFalse == test_8) {
                  var_data_100718.plusPlusAssignOperation (var_value_101259.getter_s_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).left_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).operator_or (var_byte_101143 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)).getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2980)) ;
                }
              }
            }
            enumerator_101169.gotoNextObject () ;
            index_101158.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2971)) ;
          }
        }
      }
      if (GalgasBool::boolFalse == test_1) {
        ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Data16 '").add_operation (enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (GGS_String ("', "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (GGS_String (" words ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)).add_operation (enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)).add_operation (GGS_String (" bytes).\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2985)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2984)) ;
        {
        ioArgument_ioConstantMap.setter_insertKey (GGS_LocatedString::init_21__21_ (enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_string ().add_operation (GGS_String ("_BYTE_COUNT"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)), enumerator_100442.current (HERE).readProperty_mDataName ().readProperty_location (), inCompiler COMMA_HERE), enumerator_100442.current (HERE).readProperty_mValueList ().getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)).multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)).getter_s_36__34_ (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2986)) ;
        }
        UpEnumerator__5B_immediatLocatedExpression_5D_ enumerator_101930 (enumerator_100442.current (HERE).readProperty_mValueList ()) ;
        while (enumerator_101930.hasCurrentObject ()) {
          GGS_S_36__34_ var_value_102014 ;
          callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_101930.current (HERE).readProperty_mExpression ().ptr (), constinArgument_inRegisterTable, constinArgument_inConstantMap, var_value_102014, ioArgument_ioUsedRegisters, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2988)) ;
          GalgasBool test_9 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_9) {
            test_9 = GGS_Bool (ComparisonKind::lowerThan, var_value_102014.objectCompare (GGS_S_36__34_ (int64_t (0LL)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_9) {
              GenericArray <FixItDescription> fixItArray10 ;
              inCompiler->emitSemanticError (enumerator_101930.current (HERE).readProperty_mErrorLocation (), GGS_String ("data16 value is ").add_operation (var_value_102014.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)).add_operation (GGS_String (" (negative)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2990)) ;
            }
          }
          if (GalgasBool::boolFalse == test_9) {
            GalgasBool test_11 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_11) {
              test_11 = GGS_Bool (ComparisonKind::greaterThan, var_value_102014.objectCompare (GGS_S_36__34_ (int64_t (65535LL)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_11) {
                GenericArray <FixItDescription> fixItArray12 ;
                inCompiler->emitSemanticError (enumerator_101930.current (HERE).readProperty_mErrorLocation (), GGS_String ("data16 value is ").add_operation (var_value_102014.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)).add_operation (GGS_String (" (greater than 2**16-1)"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)), fixItArray12  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2992)) ;
              }
            }
            if (GalgasBool::boolFalse == test_11) {
              var_data_100718.plusPlusAssignOperation (var_value_102014.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2994))  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2994)) ;
            }
          }
          enumerator_101930.gotoNextObject () ;
        }
      }
      {
      outArgument_outDataMap.setter_insertKey (enumerator_100442.current (HERE).readProperty_mDataName (), var_data_100718, enumerator_100442.current (HERE).readProperty_mIsByteList (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 2998)) ;
      }
      enumerator_100442.gotoNextObject () ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Routine build_ipic18_block_representation_list?????????????????????????&
//--------------------------------------------------------------------------------------------------

void routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (const GGS_String constinArgument_inSourceFileName,
                                                                                                                                                                               const GGS_S_36__34_ constinArgument_inROMSize,
                                                                                                                                                                               const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inUserRoutineDeclarationListForBootloaderImplementation,
                                                                                                                                                                               const GGS_LocatedU_33__32_ constinArgument_inBootloaderReservedROMsize,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation,
                                                                                                                                                                               const GGS__5B_routineDeclaration_5D_ constinArgument_inUserRoutineDeclarationListForUserProgramImplementation,
                                                                                                                                                                               const GGS_U_33__32_ constinArgument_inAccessBankSplitOffset,
                                                                                                                                                                               const GGS_registerTable constinArgument_inRegisterTable,
                                                                                                                                                                               const GGS_declaredByteMap constinArgument_inDeclaredByteMap,
                                                                                                                                                                               const GGS__5B_pic_31__38_RoutineDefinition_5D_ constinArgument_inRoutineDefinitionList,
                                                                                                                                                                               const GGS_programKind constinArgument_inProgramKind,
                                                                                                                                                                               const GGS_constantMap constinArgument_inConstantMap,
                                                                                                                                                                               const GGS_StringSet constinArgument_inUsedRegisters,
                                                                                                                                                                               const GGS__5B_dataElement_5D_ constinArgument_inDataList,
                                                                                                                                                                               const GGS__5B_pic_31__38_InterruptDefinition_5D_ constinArgument_inInterruptDefinitionList,
                                                                                                                                                                               const GGS__5B_LocatedString_5D_ constinArgument_inUnusedRegisterList,
                                                                                                                                                                               const GGS_ramBankTable constinArgument_inRamBank,
                                                                                                                                                                               const GGS_Bool constinArgument_inHasHighInterrupt,
                                                                                                                                                                               const GGS_Bool constinArgument_inHasLowInterrupt,
                                                                                                                                                                               const GGS_String constinArgument_inProcessorName,
                                                                                                                                                                               const GGS_registerTable constinArgument_inPredefinedRegisters,
                                                                                                                                                                               const GGS_actualConfigurationMap constinArgument_inActualConfigurationMap,
                                                                                                                                                                               const GGS_Location constinArgument_inEndOfProgram,
                                                                                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                                                                                               Compiler * inCompiler
                                                                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  GGS_constantMap var_constantMap_103734 = constinArgument_inConstantMap ;
  GGS_StringSet var_usedRegisters_103768 = constinArgument_inUsedRegisters ;
  GGS_routineMap var_routineMap_103859 = GGS_routineMap::init (HERE) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_103897 (constinArgument_inUserRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_103897.hasCurrentObject ()) {
    {
    var_routineMap_103859.setter_insertKey (enumerator_103897.current (HERE).readProperty_mRoutineName (), enumerator_103897.current (HERE).readProperty_mIsNoReturn (), enumerator_103897.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_103897.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_103897.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3037)) ;
    }
    enumerator_103897.gotoNextObject () ;
  }
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_104092 (constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_104092.hasCurrentObject ()) {
    {
    var_routineMap_103859.setter_insertKey (enumerator_104092.current (HERE).readProperty_mRoutineName (), enumerator_104092.current (HERE).readProperty_mIsNoReturn (), enumerator_104092.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_104092.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_104092.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3040)) ;
    }
    enumerator_104092.gotoNextObject () ;
  }
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_104294 (constinArgument_inRoutineDefinitionList) ;
  while (enumerator_104294.hasCurrentObject ()) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, enumerator_104294.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3043)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_104294.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3043)).boolEnum () ;
      if (GalgasBool::boolTrue == test_0) {
        GenericArray <FixItDescription> fixItArray1 ;
        inCompiler->emitSemanticError (enumerator_104294.current (HERE).readProperty_mRequiredBank ().readProperty_location (), GGS_String ("the required bank value should be lower or equal to 15"), fixItArray1  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3044)) ;
      }
    }
    GalgasBool test_2 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_2) {
      test_2 = GGS_Bool (ComparisonKind::notEqual, enumerator_104294.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3046)))).operator_and (GGS_Bool (ComparisonKind::greaterThan, enumerator_104294.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_ (uint32_t (15U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3046)).boolEnum () ;
      if (GalgasBool::boolTrue == test_2) {
        GenericArray <FixItDescription> fixItArray3 ;
        inCompiler->emitSemanticError (enumerator_104294.current (HERE).readProperty_mReturnedBank ().readProperty_location (), GGS_String ("the returned bank value should be lower or equal to 15"), fixItArray3  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3047)) ;
      }
    }
    {
    var_routineMap_103859.setter_insertKey (enumerator_104294.current (HERE).readProperty_mRoutineName (), enumerator_104294.current (HERE).readProperty_mIsNoReturn (), enumerator_104294.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ (), enumerator_104294.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ (), enumerator_104294.current (HERE).readProperty_mPreservesBank (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3049)) ;
    }
    enumerator_104294.gotoNextObject () ;
  }
  GGS_pic_31__38__5F_dataMap var_dataMap_104966 ;
  {
  routine_pic_31__38__5F_analyze_5F_data_5F_sections_3F__3F__3F__26__21__26__26_ (constinArgument_inDataList, constinArgument_inRegisterTable, var_constantMap_103734, ioArgument_ioListFileContents, var_dataMap_104966, var_constantMap_103734, var_usedRegisters_103768, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3052)) ;
  }
  {
  routine_print_5F_constant_5F_definition_3F__26_ (var_constantMap_103734, ioArgument_ioListFileContents, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3062)) ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3067)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GalgasBool test_5 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_5) {
        test_5 = var_routineMap_103859.getter_contains (GGS_String ("main") COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3068)).boolEnum () ;
        if (GalgasBool::boolTrue == test_5) {
          GGS_Bool var_isNoReturn_105389 ;
          GGS_U_33__32_ var_requiredBank_105406 ;
          GGS_U_33__32_ joker_105420 ; // Joker input parameter
          GGS_Bool joker_105424 ; // Joker input parameter
          var_routineMap_103859.method_searchKey (GGS_LocatedString::init_21__21_ (GGS_String ("main"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3069)), inCompiler COMMA_HERE), var_isNoReturn_105389, var_requiredBank_105406, joker_105420, joker_105424, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3069)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = var_isNoReturn_105389.operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3070)).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              GenericArray <FixItDescription> fixItArray7 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3071)), GGS_String ("the \"main\" should be declared with \"noreturn\" qualifier: \"noreturn main requiresbank 0\""), fixItArray7  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3071)) ;
            }
          }
          GalgasBool test_8 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_8) {
            test_8 = GGS_Bool (ComparisonKind::notEqual, var_requiredBank_105406.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_8) {
              GenericArray <FixItDescription> fixItArray9 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3074)), GGS_String ("the \"main\" should be declared with \"requiresbank 0\" qualifier: \"noreturn main requiresbank 0\""), fixItArray9  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3074)) ;
            }
          }
        }
      }
      if (GalgasBool::boolFalse == test_5) {
        GenericArray <FixItDescription> fixItArray10 ;
        inCompiler->emitSemanticError (constinArgument_inEndOfProgram, GGS_String ("the program should declare the \"main\" routine"), fixItArray10  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3077)) ;
      }
    }
  }
  GGS__5B_ipic_31__38_Block_5D_ var_generatedBlockList_105960 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
  GGS_U_33__32_ var_entryPoint_106009 = GGS_U_33__32_ (uint32_t (4U)) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_106043 (constinArgument_inBootloaderRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_106043.hasCurrentObject ()) {
    var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106009, enumerator_106043.current (HERE).readProperty_mRoutineName (), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_ReturnTerminator::init_21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3088)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3089)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3084)) ;
    var_entryPoint_106009 = var_entryPoint_106009.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3092)) ;
    GalgasBool test_11 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_11) {
      test_11 = GGS_Bool (ComparisonKind::equal, var_entryPoint_106009.objectCompare (GGS_U_33__32_ (uint32_t (8U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_11) {
        var_entryPoint_106009 = GGS_U_33__32_ (uint32_t (12U)) ;
      }
    }
    if (GalgasBool::boolFalse == test_11) {
      GalgasBool test_12 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_12) {
        test_12 = GGS_Bool (ComparisonKind::equal, var_entryPoint_106009.objectCompare (GGS_U_33__32_ (uint32_t (24U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_12) {
          var_entryPoint_106009 = GGS_U_33__32_ (uint32_t (28U)) ;
        }
      }
    }
    enumerator_106043.gotoNextObject () ;
  }
  var_entryPoint_106009 = constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_106637 (constinArgument_inUserRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_106637.hasCurrentObject ()) {
    var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106009, GGS_String ("_entry_user_").add_operation (var_entryPoint_106009.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3104)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_106637.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_106637.current (HERE).readProperty_mRoutineName (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3106)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3107)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3102)) ;
    var_entryPoint_106009 = var_entryPoint_106009.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3110)) ;
    enumerator_106637.gotoNextObject () ;
  }
  GalgasBool test_13 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_13) {
    test_13 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3113)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_13) {
      var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_String (".START").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3116)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), GGS_String ("main").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3118)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3119)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3114)) ;
    }
  }
  GGS__5B_routineDeclaration_5D_ var_tempBootloaderRoutineDeclarationList_107556 = constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation ;
  GalgasBool test_14 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_14) {
    test_14 = GGS_Bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107556.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3125)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_14) {
      GGS_routineDeclaration var_r_107775 ;
      {
      var_tempBootloaderRoutineDeclarationList_107556.setter_removeFirst (var_r_107775, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3126)) ;
      }
      GGS_LocatedString var_routineName_107801 = var_r_107775.readProperty_mRoutineName () ;
      var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (4U)), GGS_String ("_entry_bootloader_04").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3130)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_routineName_107801.readProperty_location (), var_routineName_107801, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3132)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3133)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3128)) ;
    }
  }
  GalgasBool test_15 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_15) {
    test_15 = constinArgument_inHasHighInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_15) {
      var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (8U)), GGS_String (".HIGH_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3141)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), GGS_String ("_high_interrupt").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3143)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3144)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3139)) ;
    }
  }
  var_entryPoint_106009 = GGS_U_33__32_ (uint32_t (12U)) ;
  bool loop_108677 = true ;
  while (loop_108677) {
    GalgasBool test_16 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_16) {
      test_16 = GGS_Bool (ComparisonKind::greaterThan, var_tempBootloaderRoutineDeclarationList_107556.getter_count (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::lowerThan, var_entryPoint_106009.objectCompare (GGS_U_33__32_ (uint32_t (24U)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3150)).boolEnum () ;
      loop_108677 = test_16 == GalgasBool::boolTrue ;
      if (loop_108677) {
        GGS_routineDeclaration var_r_108825 ;
        {
        var_tempBootloaderRoutineDeclarationList_107556.setter_removeFirst (var_r_108825, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3152)) ;
        }
        GGS_LocatedString var_routineName_108851 = var_r_108825.readProperty_mRoutineName () ;
        var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106009, GGS_String ("_entry_bootloader_").add_operation (var_entryPoint_106009.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3156)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3156)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3156)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (var_routineName_108851.readProperty_location (), var_routineName_108851, GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3158)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3159)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3154)) ;
        var_entryPoint_106009 = var_entryPoint_106009.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3162)) ;
      }
    }
  }
  GalgasBool test_17 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_17) {
    test_17 = constinArgument_inHasLowInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_17) {
      var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_ (uint32_t (24U)), GGS_String (".LOW_INTERRUPT").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3168)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3170)), GGS_String ("_low_interrupt").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3170)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3170)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3171)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3166)) ;
    }
  }
  var_entryPoint_106009 = GGS_U_33__32_ (uint32_t (28U)) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_109716 (var_tempBootloaderRoutineDeclarationList_107556) ;
  while (enumerator_109716.hasCurrentObject ()) {
    var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106009, GGS_String ("_entry_bootloader_").add_operation (var_entryPoint_106009.getter_xString (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3180)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3180)).getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3180)), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_109716.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_109716.current (HERE).readProperty_mRoutineName (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3182)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3183)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3178)) ;
    var_entryPoint_106009 = var_entryPoint_106009.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3186)) ;
    enumerator_109716.gotoNextObject () ;
  }
  GGS_U_33__32_ var_localLabelIndex_110243 = GGS_U_33__32_ (uint32_t (0U)) ;
  GalgasBool test_18 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_18) {
    test_18 = constinArgument_inHasLowInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_18) {
      UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_110304 (constinArgument_inInterruptDefinitionList) ;
      while (enumerator_110304.hasCurrentObject ()) {
        GalgasBool test_19 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_19) {
          test_19 = GGS_Bool (ComparisonKind::equal, enumerator_110304.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("low"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_19) {
            GGS_U_33__32_ var_currentBank_110392 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3194)) ;
            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_110437 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
            GGS_LocatedString var_currentBlockLabel_110520 = GGS_LocatedString::init_21__21_ (GGS_String ("_low_interrupt"), enumerator_110304.current (HERE).readProperty_mInterruptName ().readProperty_location (), inCompiler COMMA_HERE) ;
            {
            routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_110304.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_105960, constinArgument_inAccessBankSplitOffset, var_routineMap_103859, constinArgument_inRegisterTable, var_dataMap_104966, var_constantMap_103734, constinArgument_inMacroMap, var_localLabelIndex_110243, var_generatedInstructionList_110437, var_currentBlockLabel_110520, ioArgument_ioListFileContents, var_currentBank_110392, enumerator_110304.current (HERE).readProperty_mFastReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3210)), GGS_routineKind::class_func_interruptRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3212)), var_usedRegisters_103768, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3197)) ;
            }
            GalgasBool test_20 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_20) {
              test_20 = GGS_Bool (ComparisonKind::equal, var_currentBlockLabel_110520.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_20) {
                GenericArray <FixItDescription> fixItArray21 ;
                inCompiler->emitSemanticError (enumerator_110304.current (HERE).readProperty_mEndOfInterruptLocation (), GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray21  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3216)) ;
              }
            }
            var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3220)), var_currentBlockLabel_110520, var_generatedInstructionList_110437, GGS_ipic_31__38_RetfieTerminator::init_21__21_ (enumerator_110304.current (HERE).readProperty_mInterruptName ().readProperty_location (), enumerator_110304.current (HERE).readProperty_mFastReturn (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3224)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3219)) ;
          }
        }
        enumerator_110304.gotoNextObject () ;
      }
    }
  }
  GalgasBool test_22 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_22) {
    test_22 = constinArgument_inHasHighInterrupt.boolEnum () ;
    if (GalgasBool::boolTrue == test_22) {
      UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_111733 (constinArgument_inInterruptDefinitionList) ;
      while (enumerator_111733.hasCurrentObject ()) {
        GalgasBool test_23 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_23) {
          test_23 = GGS_Bool (ComparisonKind::equal, enumerator_111733.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("high"))).boolEnum () ;
          if (GalgasBool::boolTrue == test_23) {
            GGS_U_33__32_ var_currentBank_111822 = GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3234)) ;
            GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_111868 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
            GGS_LocatedString var_currentBlockLabel_111950 = GGS_LocatedString::init_21__21_ (GGS_String ("_high_interrupt"), enumerator_111733.current (HERE).readProperty_mInterruptName ().readProperty_location (), inCompiler COMMA_HERE) ;
            {
            routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_111733.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_105960, constinArgument_inAccessBankSplitOffset, var_routineMap_103859, constinArgument_inRegisterTable, var_dataMap_104966, var_constantMap_103734, constinArgument_inMacroMap, var_localLabelIndex_110243, var_generatedInstructionList_111868, var_currentBlockLabel_111950, ioArgument_ioListFileContents, var_currentBank_111822, enumerator_111733.current (HERE).readProperty_mFastReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3250)), GGS_routineKind::class_func_interruptRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3252)), var_usedRegisters_103768, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3237)) ;
            }
            GalgasBool test_24 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_24) {
              test_24 = GGS_Bool (ComparisonKind::equal, var_currentBlockLabel_111950.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_24) {
                GenericArray <FixItDescription> fixItArray25 ;
                inCompiler->emitSemanticError (enumerator_111733.current (HERE).readProperty_mEndOfInterruptLocation (), GGS_String ("execution cannot reach the end of the interrupt routine"), fixItArray25  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3256)) ;
              }
            }
            var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3260)), var_currentBlockLabel_111950, var_generatedInstructionList_111868, GGS_ipic_31__38_RetfieTerminator::init_21__21_ (enumerator_111733.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_Bool (true), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3264)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3259)) ;
          }
        }
        enumerator_111733.gotoNextObject () ;
      }
    }
  }
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_113101 (constinArgument_inRoutineDefinitionList) ;
  while (enumerator_113101.hasCurrentObject ()) {
    GGS_U_33__32_ var_currentBank_113141 = enumerator_113101.current (HERE).readProperty_mRequiredBank ().readProperty_u_33__32_ () ;
    GGS_routineKind var_routineKind_113196 ;
    GalgasBool test_26 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_26) {
      test_26 = enumerator_113101.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
      if (GalgasBool::boolTrue == test_26) {
        var_routineKind_113196 = GGS_routineKind::class_func_noReturnRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3275)) ;
      }
    }
    if (GalgasBool::boolFalse == test_26) {
      var_routineKind_113196 = GGS_routineKind::class_func_regularRoutine (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3277)) ;
    }
    GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_generatedInstructionList_113358 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
    GGS_LocatedString var_currentBlockLabel_113451 = enumerator_113101.current (HERE).readProperty_mRoutineName () ;
    {
    routine_analyzeInstructionList_3F__26__3F__3F__3F__3F__3F__3F__26__26__26__26__26__3F__3F__26_ (enumerator_113101.current (HERE).readProperty_mInstructionList (), var_generatedBlockList_105960, constinArgument_inAccessBankSplitOffset, var_routineMap_103859, constinArgument_inRegisterTable, var_dataMap_104966, var_constantMap_103734, constinArgument_inMacroMap, var_localLabelIndex_110243, var_generatedInstructionList_113358, var_currentBlockLabel_113451, ioArgument_ioListFileContents, var_currentBank_113141, enumerator_113101.current (HERE).readProperty_mPreservesBank (), var_routineKind_113196, var_usedRegisters_103768, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3281)) ;
    }
    GGS_Bool var_continuesInSequence_113913 = GGS_Bool (ComparisonKind::notEqual, var_currentBlockLabel_113451.readProperty_string ().objectCompare (GGS_String::makeEmptyString ())) ;
    GalgasBool test_27 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_27) {
      test_27 = var_continuesInSequence_113913.boolEnum () ;
      if (GalgasBool::boolTrue == test_27) {
        var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3303)), var_currentBlockLabel_113451, var_generatedInstructionList_113358, GGS_ipic_31__38_ReturnTerminator::init_21_ (enumerator_113101.current (HERE).readProperty_mRoutineName ().readProperty_location (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3307)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3302)) ;
      }
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = enumerator_113101.current (HERE).readProperty_mIsNoReturn ().operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)).operator_and (GGS_Bool (ComparisonKind::notEqual, enumerator_113101.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)).operator_and (GGS_Bool (ComparisonKind::notEqual, var_currentBank_113141.objectCompare (enumerator_113101.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ())) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3312)).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
        GenericArray <FixItDescription> fixItArray29 ;
        inCompiler->emitSemanticError (enumerator_113101.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution will not set bank selection to ").add_operation (enumerator_113101.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)), fixItArray29  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3313)) ;
      }
    }
    GalgasBool test_30 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_30) {
      test_30 = enumerator_113101.current (HERE).readProperty_mIsNoReturn ().operator_and (var_continuesInSequence_113913 COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3315)).boolEnum () ;
      if (GalgasBool::boolTrue == test_30) {
        GenericArray <FixItDescription> fixItArray31 ;
        inCompiler->emitSemanticError (enumerator_113101.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("execution should not reach the end of a \"noreturn\" routine"), fixItArray31  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3316)) ;
      }
    }
    enumerator_113101.gotoNextObject () ;
  }
  GGS_registerExpression var_wregregister_114815 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("WREG"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3323)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3324)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3325)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_wreg_5F_ipicregisterdescription_115145 ;
  GGS_bitSliceTable joker_115179 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_wregregister_114815.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103734, GGS_Bool (false), var_wreg_5F_ipicregisterdescription_115145, joker_115179, var_usedRegisters_103768, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3327)) ;
  GGS_registerExpression var_toslregister_115248 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TOSL"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3339)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3340)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3341)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_tosl_5F_ipicregisterdescription_115577 ;
  GGS_bitSliceTable joker_115611 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_toslregister_115248.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103734, GGS_Bool (true), var_tosl_5F_ipicregisterdescription_115577, joker_115611, var_usedRegisters_103768, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3343)) ;
  GGS_registerExpression var_toshregister_115680 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TOSH"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3355)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3356)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3357)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_tosh_5F_ipicregisterdescription_116008 ;
  GGS_bitSliceTable joker_116042 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_toshregister_115680.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103734, GGS_Bool (true), var_tosh_5F_ipicregisterdescription_116008, joker_116042, var_usedRegisters_103768, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3359)) ;
  GGS_registerExpression var_tosuregister_116111 = GGS_registerExpression::init_21__21__21_ (GGS_LocatedString::init_21__21_ (GGS_String ("TOSU"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3371)), inCompiler COMMA_HERE), GGS_immediatInteger::init_21_ (GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3372)), inCompiler COMMA_HERE), inCompiler COMMA_HERE), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3373)), inCompiler COMMA_HERE) ;
  GGS_ipic_31__38__5F_intermediate_5F_registerExpression var_tosu_5F_ipicregisterdescription_116439 ;
  GGS_bitSliceTable joker_116473 ; // Joker input parameter
  callExtensionMethod_analyzeRegisterExpression ((cPtr_registerExpression *) var_tosuregister_116111.ptr (), constinArgument_inAccessBankSplitOffset, GGS_U_33__32_ (uint32_t (0U)), constinArgument_inRegisterTable, var_constantMap_103734, GGS_Bool (true), var_tosu_5F_ipicregisterdescription_116439, joker_116473, var_usedRegisters_103768, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3375)) ;
  GGS_ipic_31__38_SequentialInstruction var_addwf_5F_wreg_116542 = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3387)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3388)), var_wreg_5F_ipicregisterdescription_115145, GGS_Bool (true), inCompiler COMMA_HERE) ;
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ temp_32 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)) ;
  temp_32.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_addwf_5F_wreg_116542, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3397)) ;
  GGS_ipic_31__38_Block var_goto_34_Block_116754 = GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3395)), GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3396)), temp_32, GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3398)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3399)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
  var_generatedBlockList_105960.plusPlusAssignOperation (var_goto_34_Block_116754  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3402)) ;
  GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_goto_32_InstructionList_117118 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
  var_goto_32_InstructionList_117118.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (var_addwf_5F_wreg_116542, GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3405)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3405)) ;
  var_goto_32_InstructionList_117118.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3407)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwf (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3408)), var_tosl_5F_ipicregisterdescription_115577, GGS_Bool (false), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3410)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3406)) ;
  var_goto_32_InstructionList_117118.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::init_21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3412)), GGS_literal_5F_instruction_5F_opcode::class_func_movlw (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3413)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3414)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3411)) ;
  var_goto_32_InstructionList_117118.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3416)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwfc (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3417)), var_tosh_5F_ipicregisterdescription_116008, GGS_Bool (false), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3419)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3415)) ;
  var_goto_32_InstructionList_117118.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::init_21__21__21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3421)), GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::class_func_addwfc (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3422)), var_tosu_5F_ipicregisterdescription_116439, GGS_Bool (false), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3426)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3420)) ;
  GGS_ipic_31__38_Block var_goto_32_Block_118095 = GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3431)), GGS_String ("_computed_goto_2").getter_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3432)), var_goto_32_InstructionList_117118, GGS_ipic_31__38_ReturnTerminator::init_21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3434)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3435)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE) ;
  var_generatedBlockList_105960.plusPlusAssignOperation (var_goto_32_Block_118095  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3438)) ;
  var_entryPoint_106009 = constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_118445 (constinArgument_inUserRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_118445.hasCurrentObject ()) {
    GalgasBool test_33 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_33) {
      test_33 = enumerator_118445.current (HERE).readProperty_mIsNoReturn ().boolEnum () ;
      if (GalgasBool::boolTrue == test_33) {
        var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106009, enumerator_118445.current (HERE).readProperty_mRoutineName (), GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE), GGS_ipic_31__38_JumpTerminator::init_21__21__21_ (enumerator_118445.current (HERE).readProperty_mRoutineName ().readProperty_location (), enumerator_118445.current (HERE).readProperty_mRoutineName (), GGS_jumpInstructionKind::class_func_ipicRelative (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3447)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3448)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3443)) ;
      }
    }
    if (GalgasBool::boolFalse == test_33) {
      GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ var_instructionList_118835 = GGS__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_::init (HERE) ;
      GalgasBool test_34 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_34) {
        test_34 = GGS_Bool (ComparisonKind::notEqual, enumerator_118445.current (HERE).readProperty_mReturnedBank ().readProperty_u_33__32_ ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3453)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_34) {
          var_instructionList_118835.plusPlusAssignOperation (GGS_ipic_31__38_SequentialInstructionWithMinMax::init_21__21__21_ (GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::init_21__21_ (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)), enumerator_118445.current (HERE).readProperty_mReturnedBank (), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3454)) ;
        }
      }
      var_generatedBlockList_105960.plusPlusAssignOperation (GGS_ipic_31__38_Block::init_21__21__21__21__21__21_ (var_entryPoint_106009, enumerator_118445.current (HERE).readProperty_mRoutineName (), var_instructionList_118835, GGS_ipic_31__38_ReturnTerminator::init_21_ (GGS_Location::class_func_nowhere (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3460)), inCompiler COMMA_HERE), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3461)), GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3456)) ;
    }
    var_entryPoint_106009 = var_entryPoint_106009.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3465)) ;
    enumerator_118445.gotoNextObject () ;
  }
  GGS_StringSet var_unusedDeclarationUnicity_119408 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_119459 (constinArgument_inUnusedRegisterList) ;
  while (enumerator_119459.hasCurrentObject ()) {
    GalgasBool test_35 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_35) {
      test_35 = constinArgument_inRegisterTable.getter_contains (enumerator_119459.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3470)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3470)).boolEnum () ;
      if (GalgasBool::boolTrue == test_35) {
        GenericArray <FixItDescription> fixItArray36 ;
        inCompiler->emitSemanticError (enumerator_119459.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_119459.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)).add_operation (GGS_String ("' byte is not declared"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)), fixItArray36  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3471)) ;
      }
    }
    if (GalgasBool::boolFalse == test_35) {
      GalgasBool test_37 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_37) {
        test_37 = var_unusedDeclarationUnicity_119408.getter_contains (enumerator_119459.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3472)).boolEnum () ;
        if (GalgasBool::boolTrue == test_37) {
          GenericArray <FixItDescription> fixItArray38 ;
          inCompiler->emitSemanticWarning (enumerator_119459.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_119459.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)).add_operation (GGS_String ("' byte is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)), fixItArray38  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3473)) ;
        }
      }
      if (GalgasBool::boolFalse == test_37) {
        GalgasBool test_39 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_39) {
          test_39 = var_usedRegisters_103768.getter_contains (enumerator_119459.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3474)).boolEnum () ;
          if (GalgasBool::boolTrue == test_39) {
            GenericArray <FixItDescription> fixItArray40 ;
            inCompiler->emitSemanticWarning (enumerator_119459.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_119459.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)).add_operation (GGS_String ("' byte is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)), fixItArray40  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3475)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_119408.plusPlusAssignOperation (enumerator_119459.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3477)) ;
    enumerator_119459.gotoNextObject () ;
  }
  UpEnumerator_declaredByteMap enumerator_119913 (constinArgument_inDeclaredByteMap) ;
  while (enumerator_119913.hasCurrentObject ()) {
    GalgasBool test_41 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_41) {
      test_41 = var_usedRegisters_103768.getter_contains (enumerator_119913.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).operator_and (var_unusedDeclarationUnicity_119408.getter_contains (enumerator_119913.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).operator_not (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3480)).boolEnum () ;
      if (GalgasBool::boolTrue == test_41) {
        GenericArray <FixItDescription> fixItArray42 ;
        inCompiler->emitSemanticWarning (enumerator_119913.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_119913.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)).add_operation (GGS_String ("' byte is unused"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)), fixItArray42  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3481)) ;
      }
    }
    enumerator_119913.gotoNextObject () ;
  }
  {
  routine_displayBlockList_3F__26__3F_ (GGS_String ("INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_generatedBlockList_105960, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3485)) ;
  }
  GalgasBool test_43 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_43) {
    test_43 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3487)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_43) {
      {
      routine_ipic_31__38_OptimizeBlocks_26__26_ (ioArgument_ioListFileContents, var_generatedBlockList_105960, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3488)) ;
      }
      {
      routine_displayBlockList_3F__26__3F_ (GGS_String ("OPTIMIZED INTERMEDIATE BLOCK REPRESENTATION"), ioArgument_ioListFileContents, var_generatedBlockList_105960, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3489)) ;
      }
    }
  }
  GalgasBool test_44 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_44) {
    test_44 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3492)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_44) {
      {
      routine_ipic_31__38_OptimizeBlockOrdering_3F__26__26_ (constinArgument_inSourceFileName, ioArgument_ioListFileContents, var_generatedBlockList_105960, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3493)) ;
      }
    }
  }
  GalgasBool test_45 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_45) {
    test_45 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3500)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_45) {
      {
      routine_ipic_31__38_RelativesResolution_26__26_ (ioArgument_ioListFileContents, var_generatedBlockList_105960, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3501)) ;
      }
    }
  }
  GalgasBool test_46 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_46) {
    test_46 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3507)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).operator_and (GGS_Bool (ComparisonKind::notEqual, constinArgument_inProgramKind.objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3507)))) COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3507)).boolEnum () ;
    if (GalgasBool::boolTrue == test_46) {
      {
      routine_ipic_31__38_StackComputations_26__3F_ (ioArgument_ioListFileContents, var_generatedBlockList_105960, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3508)) ;
      }
    }
  }
  GGS_blockDurationMap var_blockDurationMap_121464 = GGS_blockDurationMap::init (HERE) ;
  GalgasBool test_47 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_47) {
    test_47 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3515)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_47) {
      {
      routine_ipic_31__38_DurationComputations_26__21_ (var_generatedBlockList_105960, var_blockDurationMap_121464, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3516)) ;
      }
    }
  }
  GalgasBool test_48 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_48) {
    test_48 = GGS_Bool (ComparisonKind::equal, GGS_Application::class_func_errorCount (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3519)).objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_48) {
      GGS_U_33__32_ var_usedROMsize_122042 ;
      GGS_generatedCodeMap var__5F_generatedCodeMap_122084 ;
      {
      routine_ipic_31__38_GenerateCode_3F__3F__3F__3F__3F__3F__3F__3F__3F__26__3F__21__21_ (constinArgument_inSourceFileName, constinArgument_inProgramKind, constinArgument_inBootloaderReservedROMsize.readProperty_u_33__32_ (), constinArgument_inROMSize.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3524)), constinArgument_inProcessorName, constinArgument_inPredefinedRegisters, constinArgument_inRegisterTable, var_dataMap_104966, constinArgument_inActualConfigurationMap, ioArgument_ioListFileContents, var_generatedBlockList_105960, var_usedROMsize_122042, var__5F_generatedCodeMap_122084, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3520)) ;
      }
      GGS_String var_verboseMessage_122200 = GGS_String ("Resource usage:\n") ;
      var_verboseMessage_122200.plusAssignOperation(GGS_String ("  ROM, used ").add_operation (var_usedROMsize_122042.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3537)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3537)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3537)) ;
      var_verboseMessage_122200.plusAssignOperation(GGS_String (" / ").add_operation (constinArgument_inROMSize.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)).add_operation (GGS_String (" bytes ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3538)) ;
      var_verboseMessage_122200.plusAssignOperation(var_usedROMsize_122042.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).divide_operation (constinArgument_inROMSize.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)).add_operation (GGS_String ("%)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3539)) ;
      UpEnumerator_ramBankTable enumerator_122433 (constinArgument_inRamBank) ;
      while (enumerator_122433.hasCurrentObject ()) {
        GGS_U_33__32_ var_bankSize_122461 = enumerator_122433.current (HERE).readProperty_mLastAddressPlusOne ().subtract_operation (enumerator_122433.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3541)) ;
        GGS_U_33__32_ var_usedSize_122527 = enumerator_122433.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_122433.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3542)) ;
        var_verboseMessage_122200.plusAssignOperation(GGS_String ("  Bank '").add_operation (enumerator_122433.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)).add_operation (GGS_String ("': "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3543)) ;
        var_verboseMessage_122200.plusAssignOperation(var_usedSize_122527.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)).add_operation (GGS_String (" / "), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3544)) ;
        var_verboseMessage_122200.plusAssignOperation(var_bankSize_122461.getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)).add_operation (GGS_String (" bytes ("), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3545)) ;
        var_verboseMessage_122200.plusAssignOperation(var_usedSize_122527.multiply_operation (GGS_U_33__32_ (uint32_t (100U)), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).divide_operation (var_bankSize_122461, inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).getter_string (SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)).add_operation (GGS_String ("%)\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)), inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3546)) ;
        enumerator_122433.gotoNextObject () ;
      }
      {
      routine_print_3F_ (var_verboseMessage_122200, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3548)) ;
      }
    }
  }
  {
  routine_ipic_31__38_PrintDurations_26__3F_ (ioArgument_ioListFileContents, var_blockDurationMap_121464, inCompiler  COMMA_SOURCE_FILE ("ipic18_build_block_representation.galgas4", 3551)) ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function sortKey
//--------------------------------------------------------------------------------------------------

GGS_String function_sortKey (const GGS__5B_cluster_5D_ & constinArgument_inClusterList,
                             Compiler * inCompiler
                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String result ; // Returned variable
  result = GGS_String::makeEmptyString () ;
  UpEnumerator__5B_cluster_5D_ enumerator_612 (constinArgument_inClusterList) ;
  while (enumerator_612.hasCurrentObject ()) {
    result.plusAssignOperation(enumerator_612.current (HERE).readProperty_mBlockList ().readSubscript__3F_ (GGS_U_33__32_ (uint32_t (0U)), inCompiler COMMA_HERE).readProperty_mLabel ().readProperty_string (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 21)) ;
    enumerator_612.gotoNextObject () ;
    if (enumerator_612.hasCurrentObject ()) {
      result.plusAssignOperation(GGS_String ("."), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 23)) ;
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine perform_cluster_ordering?&&
//--------------------------------------------------------------------------------------------------

void routine_perform_5F_cluster_5F_ordering_3F__26__26_ (const GGS__5B_cluster_5D_ constinArgument_inInitialClusterList,
                                                         GGS__5B_ipic_31__38_Block_5D_ & ioArgument_ioBlockList,
                                                         GGS_String & ioArgument_ioListFileContents,
                                                         Compiler * inCompiler
                                                         COMMA_UNUSED_LOCATION_ARGS) {
  GGS_Bool var_optimize_943 = GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 33)).operator_and (GGS_buildOptionValue::class_func_performOptimizations (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)).operator_or (GGS_buildOptionValue::class_func_optimizationFlags (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)).getter_containsCharacter (GGS_Char (utf32 (66)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 33)).operator_and (GGS_buildOptionValue::class_func_doNotReorderCluster (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 35)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 35)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 34)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = var_optimize_943.operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 36)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Option '--").add_operation (GGS_buildOptionInvocationString::class_func_doNotReorderCluster (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)).add_operation (GGS_String ("': this optimization is not performed.n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 37)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    GGS_U_33__32_ var_clusterCount_1329 = constinArgument_inInitialClusterList.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 39)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 40)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("CLUSTER ORDERING OPTIMIZATION").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 41)) ;
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 42)) ;
    GGS_String temp_1 ;
    const GalgasBool test_2 = GGS_Bool (ComparisonKind::greaterThan, var_clusterCount_1329.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      temp_1 = GGS_String ("s") ;
    }else if (GalgasBool::boolFalse == test_2) {
      temp_1 = GGS_String::makeEmptyString () ;
    }
    GGS_String var_s_1626 = GGS_String ("Cluster ordering optimization (").add_operation (var_clusterCount_1329.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (GGS_String (" cluster"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (temp_1, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)).add_operation (GGS_String ("):\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 43)) ;
    ioArgument_ioListFileContents.plusAssignOperation(var_s_1626.add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 44)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 44)) ;
    {
    routine_print_3F_ (var_s_1626, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 46)) ;
    }
    GGS__5B_cluster_5D_ var_clusterList_1862 = constinArgument_inInitialClusterList ;
    GGS_neededConversionForClusterOrder var_neededConversionForClusterOrder_1905 = GGS_neededConversionForClusterOrder::init (HERE) ;
    GGS_Bool var_continue_1988 = GGS_Bool (true) ;
    GGS_U_33__32_ var_pass_2017 = GGS_U_33__32_ (uint32_t (0U)) ;
    bool loop_2030 = true ;
    while (loop_2030) {
      GalgasBool test_3 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_3) {
        test_3 = var_continue_1988.boolEnum () ;
        loop_2030 = test_3 == GalgasBool::boolTrue ;
        if (loop_2030) {
          var_pass_2017.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 53)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("Pass ").add_operation (var_pass_2017.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)).add_operation (GGS_String (":\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 54)) ;
          GGS__5B_ipic_31__38_Block_5D_ var_workingBlockList_2182 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
          GGS_symbolTableForClusterOrdering var_symbolTable_2228 = GGS_symbolTableForClusterOrdering::init (HERE) ;
          UpEnumerator__5B_cluster_5D_ enumerator_2291 (var_clusterList_1862) ;
          GGS_U_33__32_ index_2281 (uint32_t (0)) ;
          while (enumerator_2291.hasCurrentObject ()) {
            var_workingBlockList_2182.plusAssignOperation(enumerator_2291.current (HERE).readProperty_mBlockList (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 59)) ;
            UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_2382 (enumerator_2291.current (HERE).readProperty_mBlockList ()) ;
            while (enumerator_2382.hasCurrentObject ()) {
              {
              var_symbolTable_2228.setter_insertKey (enumerator_2382.current (HERE).readProperty_mLabel (), index_2281, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 61)) ;
              }
              enumerator_2382.gotoNextObject () ;
            }
            enumerator_2291.gotoNextObject () ;
            index_2281.plusAssignOperation (GGS_U_33__32_ (1), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 58)) ;
          }
          GGS_U_33__32_ var_insertionIdx_2543 = var_workingBlockList_2182.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 65)) ;
          DownEnumerator__5B_ipic_31__38_Block_5D_ enumerator_2598 (ioArgument_ioBlockList) ;
          bool bool_4 = var_continue_1988.isValidAndTrue () ;
          if (enumerator_2598.hasCurrentObject () && bool_4) {
            while (enumerator_2598.hasCurrentObject () && bool_4) {
              var_continue_1988 = GGS_Bool (ComparisonKind::notEqual, enumerator_2598.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 67)))) ;
              GalgasBool test_5 = GalgasBool::boolTrue ;
              if (GalgasBool::boolTrue == test_5) {
                test_5 = var_continue_1988.boolEnum () ;
                if (GalgasBool::boolTrue == test_5) {
                  {
                  var_symbolTable_2228.setter_insertKey (enumerator_2598.current (HERE).readProperty_mLabel (), GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 69)) ;
                  }
                  {
                  var_workingBlockList_2182.setter_insert (enumerator_2598.current (HERE), var_insertionIdx_2543, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 70)) ;
                  }
                }
              }
              enumerator_2598.gotoNextObject () ;
              if (enumerator_2598.hasCurrentObject ()) {
                bool_4 = var_continue_1988.isValidAndTrue () ;
              }
            }
          }
          GGS_branchOverflowMap var_overflowMap_3011 ;
          {
          routine_ipic_31__38_RelativeBranchOverflow_3F__3F__21_ (var_workingBlockList_2182, ioArgument_ioBlockList, var_overflowMap_3011, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 74)) ;
          }
          GGS_U_33__32_ var_overflowCount_3046 = GGS_U_33__32_ (uint32_t (0U)) ;
          UpEnumerator__5B_String_3A__5B_String_5D__5D_ enumerator_3080 (var_overflowMap_3011.readProperty_dictionary ()) ;
          while (enumerator_3080.hasCurrentObject ()) {
            UpEnumerator__5B_String_5D_ enumerator_3140 (enumerator_3080.current_value (HERE)) ;
            while (enumerator_3140.hasCurrentObject ()) {
              var_overflowCount_3046.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 82)) ;
              GGS_U_33__32_ var_sourceCluster_3241 ;
              var_symbolTable_2228.method_searchKey (enumerator_3080.current_key (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 83)), var_sourceCluster_3241, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 83)) ;
              GGS_U_33__32_ var_targetCluster_3310 ;
              var_symbolTable_2228.method_searchKey (enumerator_3140.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 84)), var_targetCluster_3310, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 84)) ;
              ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (enumerator_3080.current_key (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (" (cluster #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (var_sourceCluster_3241.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (") --> "), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (enumerator_3140.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (" (cluster #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (var_targetCluster_3310.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)).add_operation (GGS_String (")\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 85)) ;
              enumerator_3140.gotoNextObject () ;
            }
            enumerator_3080.gotoNextObject () ;
          }
          {
          var_neededConversionForClusterOrder_1905.setter_insertKey (function_sortKey (var_clusterList_1862, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 89)).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 89)), var_overflowCount_3046, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 88)) ;
          }
          GGS_String var_s_3616 = GGS_String ("  Pass ").add_operation (var_pass_2017.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 92)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 92)).add_operation (GGS_String (": "), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 92)) ;
          GalgasBool test_6 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_6) {
            test_6 = GGS_Bool (ComparisonKind::equal, var_overflowCount_3046.objectCompare (GGS_U_33__32_ (uint32_t (0U)))).boolEnum () ;
            if (GalgasBool::boolTrue == test_6) {
              var_s_3616.plusAssignOperation(GGS_String ("no branch overflow"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 94)) ;
            }
          }
          if (GalgasBool::boolFalse == test_6) {
            GalgasBool test_7 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_7) {
              test_7 = GGS_Bool (ComparisonKind::equal, var_overflowCount_3046.objectCompare (GGS_U_33__32_ (uint32_t (1U)))).boolEnum () ;
              if (GalgasBool::boolTrue == test_7) {
                var_s_3616.plusAssignOperation(GGS_String ("1 branch overflow"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 96)) ;
              }
            }
            if (GalgasBool::boolFalse == test_7) {
              var_s_3616.plusAssignOperation(var_overflowCount_3046.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 98)).add_operation (GGS_String (" branch overflows"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 98)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 98)) ;
            }
          }
          {
          routine_print_3F_ (var_s_3616, inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 100)) ;
          }
          GGS_Bool var_correctionLoop_3910 = GGS_Bool (true) ;
          UpEnumerator__5B_String_3A__5B_String_5D__5D_ enumerator_3948 (var_overflowMap_3011.readProperty_dictionary ()) ;
          bool bool_8 = var_correctionLoop_3910.isValidAndTrue () ;
          if (enumerator_3948.hasCurrentObject () && bool_8) {
            while (enumerator_3948.hasCurrentObject () && bool_8) {
              UpEnumerator__5B_String_5D_ enumerator_4029 (enumerator_3948.current_value (HERE)) ;
              bool bool_9 = var_correctionLoop_3910.isValidAndTrue () ;
              if (enumerator_4029.hasCurrentObject () && bool_9) {
                while (enumerator_4029.hasCurrentObject () && bool_9) {
                  GGS_U_33__32_ var_targetCluster_4120 ;
                  var_symbolTable_2228.method_searchKey (enumerator_4029.current (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 105)), var_targetCluster_4120, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 105)) ;
                  GalgasBool test_10 = GalgasBool::boolTrue ;
                  if (GalgasBool::boolTrue == test_10) {
                    test_10 = GGS_Bool (ComparisonKind::notEqual, var_targetCluster_4120.objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 106)))).boolEnum () ;
                    if (GalgasBool::boolTrue == test_10) {
                      GGS_U_33__32_ var_sourceCluster_4238 ;
                      var_symbolTable_2228.method_searchKey (enumerator_3948.current_key (HERE).getter_nowhere (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 107)), var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 107)) ;
                      GalgasBool test_11 = GalgasBool::boolTrue ;
                      if (GalgasBool::boolTrue == test_11) {
                        test_11 = GGS_Bool (ComparisonKind::equal, var_sourceCluster_4238.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 108)).objectCompare (var_targetCluster_4120)).boolEnum () ;
                        if (GalgasBool::boolTrue == test_11) {
                          var_correctionLoop_3910 = GGS_Bool (false) ;
                          var_continue_1988 = GGS_Bool (true) ;
                          GGS_cluster var_lastCluster_4418 ;
                          {
                          var_clusterList_1862.setter_remove (var_lastCluster_4418, var_targetCluster_4120, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 111)) ;
                          }
                          GGS_cluster var_firstCluster_4492 ;
                          {
                          var_clusterList_1862.setter_remove (var_firstCluster_4492, var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 112)) ;
                          }
                          {
                          var_clusterList_1862.setter_insert (GGS_cluster::init_21_ (var_firstCluster_4492.readProperty_mBlockList ().add_operation (var_lastCluster_4418.readProperty_mBlockList (), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 113)), inCompiler COMMA_HERE), var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 113)) ;
                          }
                          GGS_String var_m_4661 = GGS_String ("merge #").add_operation (var_targetCluster_4120.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)).add_operation (GGS_String (" into #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)).add_operation (var_sourceCluster_4238.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 114)) ;
                          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_4661, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 115)) ;
                          {
                          routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_4661, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 116)) ;
                          }
                        }
                      }
                      if (GalgasBool::boolFalse == test_11) {
                        GalgasBool test_12 = GalgasBool::boolTrue ;
                        if (GalgasBool::boolTrue == test_12) {
                          test_12 = GGS_Bool (ComparisonKind::equal, var_sourceCluster_4238.objectCompare (var_targetCluster_4120.add_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 117)))).boolEnum () ;
                          if (GalgasBool::boolTrue == test_12) {
                            var_correctionLoop_3910 = GGS_Bool (false) ;
                            var_continue_1988 = GGS_Bool (true) ;
                            GGS_cluster var_lastCluster_4982 ;
                            {
                            var_clusterList_1862.setter_remove (var_lastCluster_4982, var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 120)) ;
                            }
                            GGS_cluster var_firstCluster_5056 ;
                            {
                            var_clusterList_1862.setter_remove (var_firstCluster_5056, var_targetCluster_4120, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 121)) ;
                            }
                            {
                            var_clusterList_1862.setter_insert (GGS_cluster::init_21_ (var_firstCluster_5056.readProperty_mBlockList ().add_operation (var_lastCluster_4982.readProperty_mBlockList (), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 122)), inCompiler COMMA_HERE), var_targetCluster_4120, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 122)) ;
                            }
                            GGS_String var_m_5224 = GGS_String ("merge #").add_operation (var_sourceCluster_4238.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)).add_operation (GGS_String (" into #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)).add_operation (var_targetCluster_4120.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 123)) ;
                            ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_5224, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 124)) ;
                            {
                            routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_5224, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 125)) ;
                            }
                          }
                        }
                        if (GalgasBool::boolFalse == test_12) {
                          GalgasBool test_13 = GalgasBool::boolTrue ;
                          if (GalgasBool::boolTrue == test_13) {
                            test_13 = GGS_Bool (ComparisonKind::lowerThan, var_sourceCluster_4238.objectCompare (var_targetCluster_4120)).boolEnum () ;
                            if (GalgasBool::boolTrue == test_13) {
                              GGS__5B_cluster_5D_ var_candidate_5459 = var_clusterList_1862 ;
                              GGS_cluster var_b_5522 ;
                              {
                              var_candidate_5459.setter_remove (var_b_5522, var_targetCluster_4120, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 128)) ;
                              }
                              {
                              var_candidate_5459.setter_insert (var_b_5522, var_targetCluster_4120.add_operation (var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 129)) ;
                              }
                              GalgasBool test_14 = GalgasBool::boolTrue ;
                              if (GalgasBool::boolTrue == test_14) {
                                test_14 = var_neededConversionForClusterOrder_1905.getter_contains (function_sortKey (var_candidate_5459, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 130)).boolEnum () ;
                                if (GalgasBool::boolTrue == test_14) {
                                  var_clusterList_1862 = var_candidate_5459 ;
                                  var_correctionLoop_3910 = GGS_Bool (false) ;
                                  var_continue_1988 = GGS_Bool (true) ;
                                  GGS_String var_m_5852 = GGS_String ("roll up [#").add_operation (var_targetCluster_4120.add_operation (var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).add_operation (GGS_String (", #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).add_operation (var_targetCluster_4120.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 134)) ;
                                  ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_5852, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 135)) ;
                                  {
                                  routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_5852, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 136)) ;
                                  }
                                }
                              }
                            }
                          }
                          if (GalgasBool::boolFalse == test_13) {
                            GalgasBool test_15 = GalgasBool::boolTrue ;
                            if (GalgasBool::boolTrue == test_15) {
                              test_15 = GGS_Bool (ComparisonKind::greaterThan, var_sourceCluster_4238.objectCompare (var_targetCluster_4120)).boolEnum () ;
                              if (GalgasBool::boolTrue == test_15) {
                                GGS__5B_cluster_5D_ var_candidate_6132 = var_clusterList_1862 ;
                                GGS_cluster var_b_6195 ;
                                {
                                var_candidate_6132.setter_remove (var_b_6195, var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 140)) ;
                                }
                                {
                                var_candidate_6132.setter_insert (var_b_6195, var_targetCluster_4120.add_operation (var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 141)) ;
                                }
                                GalgasBool test_16 = GalgasBool::boolTrue ;
                                if (GalgasBool::boolTrue == test_16) {
                                  test_16 = var_neededConversionForClusterOrder_1905.getter_contains (function_sortKey (var_candidate_6132, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)) COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)).operator_not (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 142)).boolEnum () ;
                                  if (GalgasBool::boolTrue == test_16) {
                                    var_clusterList_1862 = var_candidate_6132 ;
                                    var_correctionLoop_3910 = GGS_Bool (false) ;
                                    var_continue_1988 = GGS_Bool (true) ;
                                    GGS_String var_m_6525 = GGS_String ("roll up [#").add_operation (var_targetCluster_4120.getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).add_operation (GGS_String (", #"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).add_operation (var_targetCluster_4120.add_operation (var_sourceCluster_4238, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).divide_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).getter_string (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)).add_operation (GGS_String ("]"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 146)) ;
                                    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  --> ").add_operation (var_m_6525, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 147)) ;
                                    {
                                    routine_print_3F_ (GGS_String (" -> ").add_operation (var_m_6525, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 148)) ;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  enumerator_4029.gotoNextObject () ;
                  if (enumerator_4029.hasCurrentObject ()) {
                    bool_9 = var_correctionLoop_3910.isValidAndTrue () ;
                  }
                }
              }
              enumerator_3948.gotoNextObject () ;
              if (enumerator_3948.hasCurrentObject ()) {
                bool_8 = var_correctionLoop_3910.isValidAndTrue () ;
              }
            }
          }
          {
          routine_print_3F_ (GGS_String (".\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 154)) ;
          }
        }
      }
    }
    {
    routine_print_3F_ (GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 156)) ;
    }
    ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 157)) ;
    GGS__5B_ipic_31__38_Block_5D_ var_newBlockList_6930 = GGS__5B_ipic_31__38_Block_5D_::init (HERE) ;
    var_continue_1988 = GGS_Bool (true) ;
    UpEnumerator__5B_ipic_31__38_Block_5D_ enumerator_7039 (ioArgument_ioBlockList) ;
    bool bool_17 = var_continue_1988.isValidAndTrue () ;
    if (enumerator_7039.hasCurrentObject () && bool_17) {
      while (enumerator_7039.hasCurrentObject () && bool_17) {
        var_continue_1988 = GGS_Bool (ComparisonKind::notEqual, enumerator_7039.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 163)))) ;
        GalgasBool test_18 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_18) {
          test_18 = var_continue_1988.boolEnum () ;
          if (GalgasBool::boolTrue == test_18) {
            var_newBlockList_6930.plusPlusAssignOperation (enumerator_7039.current (HERE)  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 165)) ;
          }
        }
        enumerator_7039.gotoNextObject () ;
        if (enumerator_7039.hasCurrentObject ()) {
          bool_17 = var_continue_1988.isValidAndTrue () ;
        }
      }
    }
    UpEnumerator__5B_cluster_5D_ enumerator_7219 (var_clusterList_1862) ;
    while (enumerator_7219.hasCurrentObject ()) {
      var_newBlockList_6930.plusAssignOperation(enumerator_7219.current (HERE).readProperty_mBlockList (), inCompiler  COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 170)) ;
      enumerator_7219.gotoNextObject () ;
    }
    GGS_U_33__32_ var_insertionIndex_7334 = var_newBlockList_6930.getter_count (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 173)) ;
    var_continue_1988 = GGS_Bool (true) ;
    DownEnumerator__5B_ipic_31__38_Block_5D_ enumerator_7405 (ioArgument_ioBlockList) ;
    bool bool_19 = var_continue_1988.isValidAndTrue () ;
    if (enumerator_7405.hasCurrentObject () && bool_19) {
      while (enumerator_7405.hasCurrentObject () && bool_19) {
        var_continue_1988 = GGS_Bool (ComparisonKind::notEqual, enumerator_7405.current (HERE).readProperty_mAddress ().objectCompare (GGS_U_33__32_::class_func_max (SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 176)))) ;
        GalgasBool test_20 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_20) {
          test_20 = var_continue_1988.boolEnum () ;
          if (GalgasBool::boolTrue == test_20) {
            {
            var_newBlockList_6930.setter_insert (enumerator_7405.current (HERE), var_insertionIndex_7334, inCompiler COMMA_SOURCE_FILE ("ipic18_cluster_ordering.galgas4", 178)) ;
            }
          }
        }
        enumerator_7405.gotoNextObject () ;
        if (enumerator_7405.hasCurrentObject ()) {
          bool_19 = var_continue_1988.isValidAndTrue () ;
        }
      }
    }
    ioArgument_ioBlockList = var_newBlockList_6930 ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_condition_skip_instruction.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::getter_instructionSize (Compiler * inCompiler
                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  result = GGS_U_33__32_ (uint32_t (2U)).add_operation (callExtensionGetter_instructionSize ((const cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 14)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 14)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_condition_skip_instruction.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_condition_5F_skip_5F_instruction::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                      const GGS_String constinArgument_inBlockLabel,
                                                                                                      const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                      GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                                      Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_condition_5F_skip_5F_instruction temp_0 = this ;
  callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_ipic_31__38_SequentialInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 41)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 40)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18InstructionWithNoOperand.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38_InstructionWithNoOperand::getter_instructionDisplay (Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS__5B_String_5D_ temp_0 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71)) ;
  const GGS_ipic_31__38_InstructionWithNoOperand temp_1 = this ;
  temp_0.plusPlusAssignOperation (extensionGetter_mnemonic (temp_1.readProperty_mKind (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 71)) ;
  result = temp_0 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18InstructionWithNoOperand.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38_InstructionWithNoOperand::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_c_2505 ;
  const GGS_ipic_31__38_InstructionWithNoOperand temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_clrwdt:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (4U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_daw:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (7U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_nop:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (0U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_pop:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (6U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_push:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (5U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_reset:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (255U)) ;
    }
    break ;
  case GGS_pic_31__38_InstructionWithNoOperandKind::Enumeration::enum_sleep:
    {
      var_c_2505 = GGS_U_33__32_ (uint32_t (3U)) ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  const GGS_ipic_31__38_InstructionWithNoOperand temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  temp_3.plusPlusAssignOperation (var_c_2505  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (extensionGetter_mnemonic (temp_2.readProperty_mKind (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 98)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FDA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_3118 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwf:
    {
      var_s_3118 = GGS_String ("ADDWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwfc:
    {
      var_s_3118 = GGS_String ("ADDWFC") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_andwf:
    {
      var_s_3118 = GGS_String ("ANDWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_comf:
    {
      var_s_3118 = GGS_String ("COMF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_decf:
    {
      var_s_3118 = GGS_String ("DECF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_incf:
    {
      var_s_3118 = GGS_String ("INCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_iorwf:
    {
      var_s_3118 = GGS_String ("IORWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_movf:
    {
      var_s_3118 = GGS_String ("MOVF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlcf:
    {
      var_s_3118 = GGS_String ("RLCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlncf:
    {
      var_s_3118 = GGS_String ("RLNCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrcf:
    {
      var_s_3118 = GGS_String ("RRCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrncf:
    {
      var_s_3118 = GGS_String ("RRNCF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subfwb:
    {
      var_s_3118 = GGS_String ("SUBFWB") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwf:
    {
      var_s_3118 = GGS_String ("SUBWF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwfb:
    {
      var_s_3118 = GGS_String ("SUBWFB") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_swapf:
    {
      var_s_3118 = GGS_String ("SWAPF") ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_xorwf:
    {
      var_s_3118 = GGS_String ("XORWF") ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_1 = this ;
  var_s_3118.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 129)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 129)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_3 = this ;
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_4 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().operator_and (temp_4.readProperty_mRegisterDescription ().readProperty_mNeedsBSR () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 130)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_s_3118.plusAssignOperation(GGS_String (", W, BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 131)) ;
    }
  }
  if (GalgasBool::boolFalse == test_2) {
    GalgasBool test_5 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_5) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_6 = this ;
      test_5 = temp_6.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
      if (GalgasBool::boolTrue == test_5) {
        var_s_3118.plusAssignOperation(GGS_String (", F, BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 133)) ;
      }
    }
    if (GalgasBool::boolFalse == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_8 = this ;
        test_7 = temp_8.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          var_s_3118.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 135)) ;
        }
      }
      if (GalgasBool::boolFalse == test_7) {
        var_s_3118.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 137)) ;
      }
    }
  }
  GGS__5B_String_5D_ temp_9 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 139)) ;
  temp_9.plusPlusAssignOperation (var_s_3118  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 139)) ;
  result = temp_9 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FDA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                   const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                   const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                   GGS__5B_code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_4287 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::invalid:
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (9216U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_addwfc:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (8192U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_andwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (5120U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_comf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (7168U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_decf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (1024U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_incf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (10240U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_iorwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (4096U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_movf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (20480U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlcf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (13312U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rlncf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (17408U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrcf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (12288U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_rrncf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (16384U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subfwb:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (21504U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (23552U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_subwfb:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (22528U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_swapf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (14336U)) ;
    }
    break ;
  case GGS_pic_31__38_Instruction_5F_FDA_5F_base_5F_code_5F_AST::Enumeration::enum_xorwf:
    {
      var_code_4287 = GGS_U_33__32_ (uint32_t (6144U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_4287 = var_code_4287.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 171)) ;
    }
  }
  GalgasBool test_3 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_3) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_4 = this ;
    test_3 = temp_4.readProperty_m_5F_W_5F_isDestination ().operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 173)).boolEnum () ;
    if (GalgasBool::boolTrue == test_3) {
      var_code_4287 = var_code_4287.operator_or (GGS_U_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 174)) ;
    }
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_5 = this ;
  var_code_4287 = var_code_4287.operator_or (temp_5.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 176)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 176)) ;
  GGS__5B_code_5D_ temp_6 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA temp_7 = this ;
  GGS__5B_U_33__32__5D_ temp_8 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  temp_8.plusPlusAssignOperation (var_code_4287  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  temp_6.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FDA *) temp_7.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)), temp_8, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 177)) ;
  outArgument_outCode = temp_6 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_5434 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_0 = this ;
  switch (temp_0.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_s_5434 = GGS_String ("CLRF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_s_5434 = GGS_String ("MOVWF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      var_s_5434 = GGS_String ("MULWF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      var_s_5434 = GGS_String ("NEGF") ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      var_s_5434 = GGS_String ("SETF") ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_1 = this ;
  var_s_5434.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 196)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 196)) ;
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 197)) ;
  temp_2.plusPlusAssignOperation (var_s_5434  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 197)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                  const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                  const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                  GGS__5B_code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_5988 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_0 = this ;
  switch (temp_0.readProperty_mFAinstruction ().enumValue ()) {
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_clrf:
    {
      var_code_5988 = GGS_U_33__32_ (uint32_t (27136U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_movwf:
    {
      var_code_5988 = GGS_U_33__32_ (uint32_t (28160U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_mulwf:
    {
      var_code_5988 = GGS_U_33__32_ (uint32_t (512U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_negf:
    {
      var_code_5988 = GGS_U_33__32_ (uint32_t (27648U)) ;
    }
    break ;
  case GGS_FA_5F_sequential_5F_instruction_5F_base_5F_code::Enumeration::enum_setf:
    {
      var_code_5988 = GGS_U_33__32_ (uint32_t (26624U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_5988 = var_code_5988.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 217)) ;
    }
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_3 = this ;
  var_code_5988 = var_code_5988.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 219)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 219)) ;
  GGS__5B_code_5D_ temp_4 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FA temp_5 = this ;
  GGS__5B_U_33__32__5D_ temp_6 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  temp_6.plusPlusAssignOperation (var_code_5988  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  temp_4.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FA *) temp_5.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)), temp_6, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 220)) ;
  outArgument_outCode = temp_4 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MOVFF.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::getter_instructionSize (Compiler */* inCompiler */
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (4U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MOVFF.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_1 = this ;
  GGS_String var_s_6900 = GGS_String ("MOVFF ").add_operation (temp_0.readProperty_mSourceRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 237)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 237)).add_operation (temp_1.readProperty_mDestinationRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 238)) ;
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 239)) ;
  temp_2.plusPlusAssignOperation (var_s_6900  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 239)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MOVFF.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_code_7349 = GGS__5B_U_33__32__5D_::init (HERE) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_0 = this ;
  var_code_7349.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (49152U)).operator_or (temp_0.readProperty_mSourceRegisterDescription ().readProperty_mRegisterAddress () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 250))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 250)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_1 = this ;
  var_code_7349.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_1.readProperty_mDestinationRegisterDescription ().readProperty_mRegisterAddress () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 251))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 251)) ;
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF temp_3 = this ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVFF *) temp_3.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)), var_code_7349, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 252)) ;
  outArgument_outCode = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_literalOperation.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::getter_instructionDisplay (Compiler * inCompiler
                                                                                                                    COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_2 = this ;
  GGS_String var_s_7924 = extensionGetter_mnemonic (temp_0.readProperty_mLiteralInstruction (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (temp_1.readProperty_mLiteralValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (GGS_String (" ; "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)).add_operation (temp_2.readProperty_mLiteralValue ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 262)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 263)) ;
  temp_3.plusPlusAssignOperation (var_s_7924  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 263)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_literalOperation.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                                const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                                const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                                GGS__5B_code_5D_ & outArgument_outCode,
                                                                                                Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_8366 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_0 = this ;
  switch (temp_0.readProperty_mLiteralInstruction ().enumValue ()) {
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::invalid:
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_addlw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (3840U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_andlw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (2816U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_iorlw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (2304U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_movlw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (3584U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_mullw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (3328U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_sublw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (2048U)) ;
    }
    break ;
  case GGS_literal_5F_instruction_5F_opcode::Enumeration::enum_xorlw:
    {
      var_code_8366 = GGS_U_33__32_ (uint32_t (2560U)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_1 = this ;
  var_code_8366 = var_code_8366.operator_or (temp_1.readProperty_mLiteralValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 283)) ;
  GGS__5B_code_5D_ temp_2 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation temp_3 = this ;
  GGS__5B_U_33__32__5D_ temp_4 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  temp_4.plusPlusAssignOperation (var_code_8366  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  temp_2.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_literalOperation *) temp_3.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)), temp_4, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 284)) ;
  outArgument_outCode = temp_2 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_LFSR.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::getter_instructionSize (Compiler */* inCompiler */
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  result = GGS_U_33__32_ (uint32_t (4U)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_LFSR.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_1 = this ;
  GGS_String var_s_9223 = GGS_String ("LFSR ").add_operation (temp_0.readProperty_mFSRindex ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)).add_operation (temp_1.readProperty_mValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 301)) ;
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 302)) ;
  temp_2.plusPlusAssignOperation (var_s_9223  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 302)) ;
  result = temp_2 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_LFSR.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_U_33__32__5D_ var_code_9615 = GGS__5B_U_33__32__5D_::init (HERE) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_1 = this ;
  var_code_9615.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (60928U)).operator_or (temp_0.readProperty_mFSRindex ().readProperty_u_33__32_ ().left_shift_operation (GGS_BigInt::bigintFromU64 (4UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)).operator_or (temp_1.readProperty_mValue ().right_shift_operation (GGS_BigInt::bigintFromU64 (8UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 313)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_2 = this ;
  var_code_9615.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_2.readProperty_mValue ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 314)) ;
  GGS__5B_code_5D_ temp_3 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR temp_4 = this ;
  temp_3.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_LFSR *) temp_4.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)), var_code_9615, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 315)) ;
  outArgument_outCode = temp_3 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FBA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_2 = this ;
  GGS_String var_s_10128 = extensionGetter_mnemonic (temp_0.readProperty_mBitOrientedOp (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)).add_operation (temp_2.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 325)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 326)) ;
  temp_3.plusPlusAssignOperation (var_s_10128  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 326)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FBA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                   const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                   const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                   GGS__5B_code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_10568 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_0 = this ;
  switch (temp_0.readProperty_mBitOrientedOp ().enumValue ()) {
  case GGS_bit_5F_oriented_5F_op::Enumeration::invalid:
    break ;
  case GGS_bit_5F_oriented_5F_op::Enumeration::enum_bcf:
    {
      var_code_10568 = GGS_U_33__32_ (uint32_t (36864U)) ;
    }
    break ;
  case GGS_bit_5F_oriented_5F_op::Enumeration::enum_bsf:
    {
      var_code_10568 = GGS_U_33__32_ (uint32_t (32768U)) ;
    }
    break ;
  case GGS_bit_5F_oriented_5F_op::Enumeration::enum_btg:
    {
      var_code_10568 = GGS_U_33__32_ (uint32_t (28672U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_10568 = var_code_10568.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 343)) ;
    }
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_3 = this ;
  var_code_10568 = var_code_10568.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 345)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 345)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_4 = this ;
  var_code_10568 = var_code_10568.operator_or (temp_4.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 346)) ;
  GGS__5B_code_5D_ temp_5 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA temp_6 = this ;
  GGS__5B_U_33__32__5D_ temp_7 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  temp_7.plusPlusAssignOperation (var_code_10568  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  temp_5.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FBA *) temp_6.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)), temp_7, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 347)) ;
  outArgument_outCode = temp_5 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MOVLB.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_0 = this ;
  GGS_String var_s_11268 = GGS_String ("MOVLB ").add_operation (temp_0.readProperty_mBankIndex ().readProperty_u_33__32_ ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 357)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 357)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 358)) ;
  temp_1.plusPlusAssignOperation (var_s_11268  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 358)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MOVLB.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_0 = this ;
  GGS_U_33__32_ var_code_11640 = GGS_U_33__32_ (uint32_t (256U)).operator_or (temp_0.readProperty_mBankIndex ().readProperty_u_33__32_ () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 368)) ;
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  temp_3.plusPlusAssignOperation (var_code_11640  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MOVLB *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 369)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_TBLRD.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_0 = this ;
  GGS_String var_s_12072 = GGS_String ("TBLRD ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mOption (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 379)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 379)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 380)) ;
  temp_1.plusPlusAssignOperation (var_s_12072  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 380)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLRD.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_12436 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_0 = this ;
  switch (temp_0.readProperty_mOption ().enumValue ()) {
  case GGS_tableAccessOption::Enumeration::invalid:
    break ;
  case GGS_tableAccessOption::Enumeration::enum_simpleAccess:
    {
      var_code_12436 = GGS_U_33__32_ (uint32_t (8U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postIncrement:
    {
      var_code_12436 = GGS_U_33__32_ (uint32_t (9U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postDecrement:
    {
      var_code_12436 = GGS_U_33__32_ (uint32_t (10U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_preIncrement:
    {
      var_code_12436 = GGS_U_33__32_ (uint32_t (11U)) ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  temp_3.plusPlusAssignOperation (var_code_12436  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLRD *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 397)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_TBLWT.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_0 = this ;
  GGS_String var_s_13013 = GGS_String ("TBLWT ").add_operation (extensionGetter_mnemonic (temp_0.readProperty_mOption (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 407)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 407)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 408)) ;
  temp_1.plusPlusAssignOperation (var_s_13013  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 408)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_TBLWT.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_13377 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_0 = this ;
  switch (temp_0.readProperty_mOption ().enumValue ()) {
  case GGS_tableAccessOption::Enumeration::invalid:
    break ;
  case GGS_tableAccessOption::Enumeration::enum_simpleAccess:
    {
      var_code_13377 = GGS_U_33__32_ (uint32_t (12U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postIncrement:
    {
      var_code_13377 = GGS_U_33__32_ (uint32_t (13U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_postDecrement:
    {
      var_code_13377 = GGS_U_33__32_ (uint32_t (14U)) ;
    }
    break ;
  case GGS_tableAccessOption::Enumeration::enum_preIncrement:
    {
      var_code_13377 = GGS_U_33__32_ (uint32_t (15U)) ;
    }
    break ;
  }
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT temp_2 = this ;
  GGS__5B_U_33__32__5D_ temp_3 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  temp_3.plusPlusAssignOperation (var_code_13377  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_TBLWT *) temp_2.ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)), temp_3, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 425)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MNOP.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::getter_instructionSize (Compiler * inCompiler
                                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 437)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_MNOP.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_0 = this ;
  GGS_String var_s_14153 = GGS_String ("MNOP ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 443)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 443)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 444)) ;
  temp_1.plusPlusAssignOperation (var_s_14153  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 444)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_MNOP.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCode = GGS__5B_code_5D_::init (HERE) ;
  GGS_U_33__32_ var_idx_14543 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_14553 = true ;
  while (loop_14553) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_MNOP temp_1 = this ;
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_idx_14543.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_14553 = test_0 == GalgasBool::boolTrue ;
      if (loop_14553) {
        GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 459)) ;
        temp_2.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (0U))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 459)) ;
        outArgument_outCode.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    NOP"), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 459)) ;
        var_idx_14543.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 460)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_NOPBRA.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::getter_instructionSize (Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  result = temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().multiply_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 472)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_NOPBRA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::getter_instructionDisplay (Compiler * inCompiler
                                                                                                          COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_0 = this ;
  GGS_String var_s_15189 = GGS_String ("NOPBRA ").add_operation (temp_0.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 478)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 478)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 479)) ;
  temp_1.plusPlusAssignOperation (var_s_15189  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 479)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_NOPBRA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                      const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                      const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                      GGS__5B_code_5D_ & outArgument_outCode,
                                                                                      Compiler * inCompiler
                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outCode = GGS__5B_code_5D_::init (HERE) ;
  GGS_U_33__32_ var_idx_15577 = GGS_U_33__32_ (uint32_t (0U)) ;
  bool loop_15587 = true ;
  while (loop_15587) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_NOPBRA temp_1 = this ;
      test_0 = GGS_Bool (ComparisonKind::lowerThan, var_idx_15577.objectCompare (temp_1.readProperty_mOccurrenceFactor ().readProperty_u_33__32_ ())).boolEnum () ;
      loop_15587 = test_0 == GalgasBool::boolTrue ;
      if (loop_15587) {
        GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 494)) ;
        temp_2.plusPlusAssignOperation (GGS_U_33__32_ (uint32_t (53248U))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 494)) ;
        outArgument_outCode.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    BRA $+2"), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 494)) ;
        var_idx_15577.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 495)) ;
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_MOV_LABEL_W.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::getter_instructionDisplay (Compiler * inCompiler
                                                                                                      COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_0 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_2 = this ;
  GGS_String var_s_16002 = GGS_String ("MOVLW ((").add_operation (temp_0.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (GGS_String (" + "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (temp_1.readProperty_mOffset ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (GGS_String (") >> "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (temp_2.readProperty_mRightShift ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)).add_operation (GGS_String (") & 0xFF"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 506)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 507)) ;
  temp_3.plusPlusAssignOperation (var_s_16002  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 507)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_MOV_LABEL_W.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                  const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                  const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                  GGS__5B_code_5D_ & outArgument_outCode,
                                                                                  Compiler * inCompiler
                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_address_16458 ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_0 = this ;
  constinArgument_inDataAddressMap.method_searchKey (temp_0.readProperty_mLabel (), var_address_16458, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 517)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_1 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_2 = this ;
  GGS_U_33__32_ var_code_16478 = var_address_16458.add_operation (temp_1.readProperty_mOffset (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 518)).right_shift_operation (temp_2.readProperty_mRightShift (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 518)).operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 518)) ;
  GGS_U_33__32_ var_code_5F_MOVLW_16550 = GGS_U_33__32_ (uint32_t (3584U)) ;
  GGS__5B_code_5D_ temp_3 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_4 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_5 = this ;
  const GGS_ipic_31__38__5F_intermediate_5F_MOV_5F_LABEL_5F_W temp_6 = this ;
  GGS__5B_U_33__32__5D_ temp_7 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 522)) ;
  temp_7.plusPlusAssignOperation (var_code_16478.operator_or (var_code_5F_MOVLW_16550 COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 522))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 522)) ;
  temp_3.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    MOVLW ((_data_").add_operation (temp_4.readProperty_mLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (GGS_String (" + "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (temp_5.readProperty_mOffset ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (GGS_String (") >> "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (temp_6.readProperty_mRightShift ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)).add_operation (GGS_String (") & 0xFF"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 521)), temp_7, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 523)) ;
  outArgument_outCode = temp_3 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_BLANK.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::getter_instructionDisplay (Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK temp_0 = this ;
  GGS_String var_s_17040 = GGS_String ("BLANK ").add_operation (temp_0.readProperty_mBlankValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 533)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 533)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 534)) ;
  temp_1.plusPlusAssignOperation (var_s_17040  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 534)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_BLANK.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                     const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                     const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                     GGS__5B_code_5D_ & outArgument_outCode,
                                                                                     Compiler * inCompiler
                                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_BLANK temp_0 = this ;
  GGS_U_33__32_ var_code_17409 = GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_0.readProperty_mBlankValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 544)) ;
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  temp_2.plusPlusAssignOperation (var_code_17409  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    DW ").add_operation (var_code_17409.getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 545)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_FNOP.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::getter_instructionDisplay (Compiler * inCompiler
                                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP temp_0 = this ;
  GGS_String var_s_17824 = GGS_String ("FNOP ").add_operation (temp_0.readProperty_mBlankValue ().getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 555)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 555)) ;
  GGS__5B_String_5D_ temp_1 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 556)) ;
  temp_1.plusPlusAssignOperation (var_s_17824  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 556)) ;
  result = temp_1 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_FNOP.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP::method_generateCode (const GGS_U_33__32_ /* constinArgument__5F_inAddress */,
                                                                                    const GGS_symbolTableForRelativesResolution /* constinArgument__5F_inSymbolTable */,
                                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                                    Compiler * inCompiler
                                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_FNOP temp_0 = this ;
  GGS_U_33__32_ var_code_18191 = GGS_U_33__32_ (uint32_t (61440U)).operator_or (temp_0.readProperty_mBlankValue () COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 566)) ;
  GGS__5B_code_5D_ temp_1 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  GGS__5B_U_33__32__5D_ temp_2 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  temp_2.plusPlusAssignOperation (var_code_18191  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  temp_1.plusPlusAssignOperation (GGS_code::init_21__21_ (GGS_String ("    DW ").add_operation (var_code_18191.getter_hexString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)), temp_2, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 567)) ;
  outArgument_outCode = temp_1 ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_skip_instruction_compare_register.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::getter_instructionDisplay (Compiler * inCompiler
                                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  GGS_String var_s_18614 = temp_0.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 577)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_1 = this ;
  switch (temp_1.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      var_s_18614.plusAssignOperation(GGS_String ("!= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 579)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      var_s_18614.plusAssignOperation(GGS_String ("<= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 580)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      var_s_18614.plusAssignOperation(GGS_String (">= W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 581)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      var_s_18614.plusAssignOperation(GGS_String ("!= 0"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 582)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
  var_s_18614.plusAssignOperation(GGS_String (" \? ").add_operation (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) temp_2.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)).getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 584)) ;
  GGS__5B_String_5D_ temp_3 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 585)) ;
  temp_3.plusPlusAssignOperation (var_s_18614  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 585)) ;
  result = temp_3 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_compare_register.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                           const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                           const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                           GGS__5B_code_5D_ & outArgument_outCode,
                                                                                           Compiler * inCompiler
                                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_19211 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  switch (temp_0.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      var_code_19211 = GGS_U_33__32_ (uint32_t (25088U)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      var_code_19211 = GGS_U_33__32_ (uint32_t (25600U)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      var_code_19211 = GGS_U_33__32_ (uint32_t (24576U)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      var_code_19211 = GGS_U_33__32_ (uint32_t (26112U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_code_19211 = var_code_19211.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 604)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
  var_code_19211 = var_code_19211.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 606)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 606)) ;
  GGS_String var_s_19557 = GGS_String ("    ") ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
  switch (temp_4.readProperty_mCompareInstruction ().enumValue ()) {
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfseq:
    {
      var_s_19557.plusAssignOperation(GGS_String ("CPFSEQ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 610)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfsgt:
    {
      var_s_19557.plusAssignOperation(GGS_String ("CPFSGT"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 611)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_cpfslt:
    {
      var_s_19557.plusAssignOperation(GGS_String ("CPFSLT"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 612)) ;
    }
    break ;
  case GGS_ipic_31__38__5F_compare_5F_register_5F_instruction_5F_base_5F_code::Enumeration::enum_tstfsz:
    {
      var_s_19557.plusAssignOperation(GGS_String ("TSTFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 613)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
  var_s_19557.plusAssignOperation(GGS_String (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 615)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 615)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_7 = this ;
    test_6 = temp_7.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_s_19557.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 617)) ;
    }
  }
  GGS__5B_code_5D_ temp_8 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  GGS__5B_U_33__32__5D_ temp_9 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  temp_9.plusPlusAssignOperation (var_code_19211  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  temp_8.plusPlusAssignOperation (GGS_code::init_21__21_ (var_s_19557, temp_9, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 620)) ;
  outArgument_outCode = temp_8 ;
  GGS__5B_code_5D_ var_c_20019 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_10 = this ;
  callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) temp_10.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 622)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_20019, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 621)) ;
  outArgument_outCode.plusAssignOperation(var_c_20019, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 627)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_compare_register.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                         const GGS_String constinArgument_inBlockLabel,
                                                                                                                         const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                         GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                                                         GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                         Compiler * inCompiler
                                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_n_20492 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_20731 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 642)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_20731, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 641)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_n_20492.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register temp_5 = this ;
      outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_compare_5F_register::init_21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_20731, temp_4.readProperty_mCompareInstruction (), temp_5.readProperty_mRegisterDescription (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_skip_instruction_BitTestSkip.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::getter_instructionDisplay (Compiler * inCompiler
                                                                                                       COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_21334 = GGS_String::makeEmptyString () ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_s_21334.plusAssignOperation(GGS_String ("!"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 667)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_2 = this ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
  var_s_21334.plusAssignOperation(temp_2.readProperty_mRegisterDescription ().readProperty_mAssemblyString ().add_operation (GGS_String ("."), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)).add_operation (temp_3.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)).add_operation (GGS_String (" \? "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 669)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
  GGS__5B_String_5D_ var_x_21492 = callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) temp_4.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 671)) ;
  var_s_21334.plusAssignOperation(var_x_21492.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 672)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 672)) ;
  GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 673)) ;
  temp_5.plusPlusAssignOperation (var_s_21334  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 673)) ;
  result = temp_5 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_BitTestSkip.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                   const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                   const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                   GGS__5B_code_5D_ & outArgument_outCode,
                                                                                   Compiler * inCompiler
                                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_code_21878 ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
    test_0 = temp_1.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_code_21878 = GGS_U_33__32_ (uint32_t (40960U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    var_code_21878 = GGS_U_33__32_ (uint32_t (45056U)) ;
  }
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
    test_2 = temp_3.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_code_21878 = var_code_21878.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 690)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
  var_code_21878 = var_code_21878.operator_or (temp_4.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 692)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 692)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
  var_code_21878 = var_code_21878.operator_or (temp_5.readProperty_mBitNumber ().left_shift_operation (GGS_BigInt::bigintFromU64 (9UL), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 693)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 693)) ;
  GGS_String var_s_22195 = GGS_String ("    ") ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_7 = this ;
    test_6 = temp_7.readProperty_mSkipIfSet ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_s_22195.plusAssignOperation(GGS_String ("BTFSS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 697)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    var_s_22195.plusAssignOperation(GGS_String ("BTFSC"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 699)) ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_8 = this ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_9 = this ;
  var_s_22195.plusAssignOperation(GGS_String (" ").add_operation (temp_8.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)).add_operation (GGS_String (", "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)).add_operation (temp_9.readProperty_mBitNumber ().getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 701)) ;
  GGS__5B_code_5D_ temp_10 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  GGS__5B_U_33__32__5D_ temp_11 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  temp_11.plusPlusAssignOperation (var_code_21878  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  temp_10.plusPlusAssignOperation (GGS_code::init_21__21_ (var_s_22195, temp_11, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 703)) ;
  outArgument_outCode = temp_10 ;
  GGS__5B_code_5D_ var_c_22527 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_12 = this ;
  callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) temp_12.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 705)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_22527, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 704)) ;
  outArgument_outCode.plusAssignOperation(var_c_22527, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 710)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_BitTestSkip.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                 const GGS_String constinArgument_inBlockLabel,
                                                                                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                 GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                                 GGS_String & ioArgument_ioListFileContents,
                                                                                                                 GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                 Compiler * inCompiler
                                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_n_22995 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_23234 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 725)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_23234, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 724)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_n_22995.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_5 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip temp_6 = this ;
      outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_BitTestSkip::init_21__21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_23234, temp_4.readProperty_mSkipIfSet (), temp_5.readProperty_mRegisterDescription (), temp_6.readProperty_mBitNumber (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_skip_instruction_FDA.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::getter_instructionDisplay (Compiler * inCompiler
                                                                                               COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_23830 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_s_23830 = GGS_String ("DECFSZ") ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_dcfsnz:
    {
      var_s_23830 = GGS_String ("DCFSNZ") ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_s_23830 = GGS_String ("INCFSZ") ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_infsnz:
    {
      var_s_23830 = GGS_String ("INFSNZ") ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_1 = this ;
  var_s_23830.plusAssignOperation(GGS_String (" ").add_operation (temp_1.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 756)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 756)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
    test_2 = temp_3.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      var_s_23830.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 758)) ;
    }
  }
  var_s_23830.plusAssignOperation(GGS_String (" \? "), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 760)) ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
  GGS__5B_String_5D_ var_x_24133 = callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) temp_4.readProperty_mEmbeddedInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 761)) ;
  var_s_23830.plusAssignOperation(var_x_24133.getter_first (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 762)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 762)) ;
  GGS__5B_String_5D_ temp_5 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 763)) ;
  temp_5.plusPlusAssignOperation (var_s_23830  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 763)) ;
  result = temp_5 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_FDA.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                           const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                           const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                           GGS__5B_code_5D_ & outArgument_outCode,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_binCode_24511 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  switch (temp_0.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_binCode_24511 = GGS_U_33__32_ (uint32_t (11264U)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_dcfsnz:
    {
      var_binCode_24511 = GGS_U_33__32_ (uint32_t (19456U)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_binCode_24511 = GGS_U_33__32_ (uint32_t (15360U)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_infsnz:
    {
      var_binCode_24511 = GGS_U_33__32_ (uint32_t (18432U)) ;
    }
    break ;
  }
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_2 = this ;
    test_1 = temp_2.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_binCode_24511 = var_binCode_24511.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 781)) ;
    }
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
  var_binCode_24511 = var_binCode_24511.operator_or (temp_3.readProperty_mRegisterDescription ().readProperty_mRegisterAddress ().operator_and (GGS_U_33__32_ (uint32_t (255U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 783)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 783)) ;
  GGS_String var_assemblyCode_24890 = GGS_String ("    ") ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
  switch (temp_4.readProperty_mInstruction_5F_FDA_5F_base_5F_code ().enumValue ()) {
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::invalid:
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_decfsz:
    {
      var_assemblyCode_24890.plusAssignOperation(GGS_String ("DECFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 787)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_dcfsnz:
    {
      var_assemblyCode_24890.plusAssignOperation(GGS_String ("DCFSNZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 788)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_incfsz:
    {
      var_assemblyCode_24890.plusAssignOperation(GGS_String ("INCFSZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 789)) ;
    }
    break ;
  case GGS_skip_5F_instruction_5F_FDA_5F_base_5F_code::Enumeration::enum_infsnz:
    {
      var_assemblyCode_24890.plusAssignOperation(GGS_String ("INFSNZ"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 790)) ;
    }
    break ;
  }
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
  var_assemblyCode_24890.plusAssignOperation(GGS_String (" ").add_operation (temp_5.readProperty_mRegisterDescription ().readProperty_mAssemblyString (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 792)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 792)) ;
  GalgasBool test_6 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_6) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_7 = this ;
    test_6 = temp_7.readProperty_m_5F_W_5F_isDestination ().boolEnum () ;
    if (GalgasBool::boolTrue == test_6) {
      var_assemblyCode_24890.plusAssignOperation(GGS_String (", W"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 794)) ;
    }
  }
  if (GalgasBool::boolFalse == test_6) {
    var_binCode_24511 = var_binCode_24511.operator_or (GGS_U_33__32_ (uint32_t (512U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 796)) ;
    var_assemblyCode_24890.plusAssignOperation(GGS_String (", F"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 797)) ;
  }
  GalgasBool test_8 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_8) {
    const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_9 = this ;
    test_8 = temp_9.readProperty_mRegisterDescription ().readProperty_mNeedsBSR ().boolEnum () ;
    if (GalgasBool::boolTrue == test_8) {
      var_binCode_24511 = var_binCode_24511.operator_or (GGS_U_33__32_ (uint32_t (256U)) COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 800)) ;
      var_assemblyCode_24890.plusAssignOperation(GGS_String (", BSR_ACCESS"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 801)) ;
    }
  }
  GGS__5B_code_5D_ temp_10 = GGS__5B_code_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  GGS__5B_U_33__32__5D_ temp_11 = GGS__5B_U_33__32__5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  temp_11.plusPlusAssignOperation (var_binCode_24511  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  temp_10.plusPlusAssignOperation (GGS_code::init_21__21_ (var_assemblyCode_24890, temp_11, inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 804)) ;
  outArgument_outCode = temp_10 ;
  GGS__5B_code_5D_ var_c_25610 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_12 = this ;
  callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) temp_12.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 806)), constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_c_25610, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 805)) ;
  outArgument_outCode.plusAssignOperation(var_c_25610, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 811)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_skip_instruction_FDA.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_skip_5F_instruction_5F_FDA::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                         const GGS_String constinArgument_inBlockLabel,
                                                                                                         const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                         GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                         GGS_String & ioArgument_ioListFileContents,
                                                                                                         GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                         Compiler * inCompiler
                                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_n_26070 = ioArgument_ioConversionCount ;
  GGS_ipic_31__38_SequentialInstruction var_outModifiedEmbeddedInstruction_26309 ;
  const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_1 = this ;
  callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) temp_1.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 826)), constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioConversionCount, ioArgument_ioListFileContents, var_outModifiedEmbeddedInstruction_26309, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 825)) ;
  GalgasBool test_2 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_2) {
    test_2 = GGS_Bool (ComparisonKind::notEqual, var_n_26070.objectCompare (ioArgument_ioConversionCount)).boolEnum () ;
    if (GalgasBool::boolTrue == test_2) {
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_3 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_4 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_5 = this ;
      const GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA temp_6 = this ;
      outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_skip_5F_instruction_5F_FDA::init_21__21__21__21__21_ (temp_3.readProperty_mInstructionLocation (), var_outModifiedEmbeddedInstruction_26309, temp_4.readProperty_mInstruction_5F_FDA_5F_base_5F_code (), temp_5.readProperty_mRegisterDescription (), temp_6.readProperty_m_5F_W_5F_isDestination (), inCompiler COMMA_HERE) ;
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_JSR.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_JSR::getter_instructionSize (Compiler */* inCompiler */
                                                                                COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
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
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                         const GGS_String constinArgument_inBlockLabel,
                                                                                         const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                         GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                         Compiler * inCompiler
                                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      GalgasBool test_1 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_1) {
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
        test_1 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_2.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 868)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 868)).boolEnum () ;
        if (GalgasBool::boolTrue == test_1) {
          {
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 870)) ;
          }
        }
      }
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                  const GGS_String constinArgument_inBlockLabel,
                                                                                                  const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                  GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                  GGS_String & ioArgument_ioListFileContents,
                                                                                                  GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                  Compiler * inCompiler
                                                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      GalgasBool test_2 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_2) {
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
        test_2 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_3.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 888)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 888)).boolEnum () ;
        if (GalgasBool::boolTrue == test_2) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 889)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_4 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_5 = this ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (GGS_String (": JSR "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (temp_4.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (GGS_String (" --> CALL "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (temp_5.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 890)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_6 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_7 = this ;
          outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_intermediate_5F_JSR::init_21__21__21_ (temp_6.readProperty_mInstructionLocation (), temp_7.readProperty_mTargetLabel (), GGS_jumpInstructionKind::class_func_absolute (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 891)), inCompiler COMMA_HERE) ;
        }
      }
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      GalgasBool test_8 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_8) {
        const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_9 = this ;
        test_8 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, temp_9.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 894)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 894)).boolEnum () ;
        if (GalgasBool::boolTrue == test_8) {
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_10 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_11 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_12 = this ;
          GenericArray <FixItDescription> fixItArray13 ;
          inCompiler->emitSemanticError (temp_10.readProperty_mInstructionLocation (), GGS_String ("displacement (").add_operation (function_pic_31__38__5F_BRA_5F_RCALL_5F_displacement (constinArgument_inSymbolTable, temp_11.readProperty_mTargetLabel (), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 896)).getter_string (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 895)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 895)).add_operation (GGS_String (") too large for RCALL "), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 896)).add_operation (temp_12.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)).add_operation (GGS_String (" instruction (limited to [-1024, 1023])"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 897)), fixItArray13  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 895)) ;
        }
      }
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_JSR.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_JSR::getter_instructionDisplay (Compiler * inCompiler
                                                                                        COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_29024 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  switch (temp_0.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
      var_s_29024 = GGS_String ("JSR ").add_operation (temp_1.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 908)) ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      var_s_29024 = GGS_String ("RCALL ").add_operation (temp_2.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 909)) ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      var_s_29024 = GGS_String ("CALL ").add_operation (temp_3.readProperty_mTargetLabel ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 910)) ;
    }
    break ;
  }
  GGS__5B_String_5D_ temp_4 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 912)) ;
  temp_4.plusPlusAssignOperation (var_s_29024  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 912)) ;
  result = temp_4 ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_JSR.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_JSR::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                    const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                    const GGS_pic_31__38__5F_dataAddressMap /* constinArgument__5F_inDataAddressMap */,
                                                                    GGS__5B_code_5D_ & outArgument_outCode,
                                                                    Compiler * inCompiler
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  GGS_U_33__32_ var_targetAddress_29578 ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_0 = this ;
  constinArgument_inSymbolTable.method_searchKey (temp_0.readProperty_mTargetLabel (), var_targetAddress_29578, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 922)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_1 = this ;
  switch (temp_1.readProperty_mKind ().enumValue ()) {
  case GGS_jumpInstructionKind::Enumeration::invalid:
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_ipicRelative:
  case GGS_jumpInstructionKind::Enumeration::enum_relative:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_2 = this ;
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_targetAddress_29578, temp_2.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 925)) ;
    }
    break ;
  case GGS_jumpInstructionKind::Enumeration::enum_absolute:
    {
      const GGS_ipic_31__38__5F_intermediate_5F_JSR temp_3 = this ;
      outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_targetAddress_29578, temp_3.readProperty_mTargetLabel (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 927)) ;
    }
    break ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_computed_rcall.instructionSize
//--------------------------------------------------------------------------------------------------

GGS_U_33__32_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::getter_instructionSize (Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) const {
  GGS_U_33__32_ result ; // Returned variable
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      result = GGS_U_33__32_ (uint32_t (2U)) ;
    }
  }
  if (GalgasBool::boolFalse == test_0) {
    result = GGS_U_33__32_ (uint32_t (4U)) ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_2 = this ;
  result = result.add_operation (GGS_U_33__32_ (uint32_t (4U)).multiply_operation (temp_2.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)).subtract_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 944)) ;
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension func @ipic18_intermediate_instruction_computed_rcall.instructionDisplay
//--------------------------------------------------------------------------------------------------

GGS__5B_String_5D_ cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::getter_instructionDisplay (Compiler * inCompiler
                                                                                                                     COMMA_UNUSED_LOCATION_ARGS) const {
  GGS__5B_String_5D_ result ; // Returned variable
  GGS_String var_s_30482 = GGS_String ("COMPUTED ") ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
    test_0 = temp_1.readProperty_mUsesRCALL ().operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 951)).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      var_s_30482.plusAssignOperation(GGS_String ("(uses CALL)"), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 952)) ;
    }
  }
  GGS__5B_String_5D_ temp_2 = GGS__5B_String_5D_::init (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 954)) ;
  temp_2.plusPlusAssignOperation (var_s_30482  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 954)) ;
  result = temp_2 ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_30588 (temp_3.readProperty_mTargetInstructions ()) ;
  while (enumerator_30588.hasCurrentObject ()) {
    UpEnumerator__5B_String_5D_ enumerator_30639 (callExtensionGetter_instructionDisplay ((const cPtr_ipic_31__38_SequentialInstruction *) enumerator_30588.current (HERE).readProperty_mInstruction ().ptr (), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 956))) ;
    while (enumerator_30639.hasCurrentObject ()) {
      result.plusPlusAssignOperation (GGS_String ("   ").add_operation (enumerator_30639.current (HERE), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 957))  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 957)) ;
      enumerator_30639.gotoNextObject () ;
    }
    enumerator_30588.gotoNextObject () ;
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.instructionRelativeBranchOverflow
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_instructionRelativeBranchOverflow (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                      const GGS_String constinArgument_inBlockLabel,
                                                                                                                      const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                      GGS_branchOverflowMap & ioArgument_ioOverflowMap,
                                                                                                                      Compiler * inCompiler
                                                                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  GGS_BigInt temp_1 ;
  const GalgasBool test_2 = temp_0.readProperty_mUsesRCALL ().boolEnum () ;
  if (GalgasBool::boolTrue == test_2) {
    temp_1 = GGS_BigInt::bigintFromU64 (2UL) ;
  }else if (GalgasBool::boolFalse == test_2) {
    temp_1 = GGS_BigInt::bigintFromU64 (4UL) ;
  }
  GGS_U_33__32_ var_address_31041 = constinArgument_inAddress.add_operation (temp_1.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 969)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 969)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_31116 (temp_3.readProperty_mTargetInstructions ()) ;
  while (enumerator_31116.hasCurrentObject ()) {
    callExtensionMethod_instructionRelativeBranchOverflow ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_31116.current (HERE).readProperty_mInstruction ().ptr (), var_address_31041, constinArgument_inBlockLabel, constinArgument_inSymbolTable, ioArgument_ioOverflowMap, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 971)) ;
    var_address_31041 = var_address_31041.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 977)) ;
    enumerator_31116.gotoNextObject () ;
  }
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
    test_4 = temp_5.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 980)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 980)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 980)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          {
          extensionSetter_insertKey (ioArgument_ioOverflowMap, constinArgument_inBlockLabel, GGS_String ("_computed_goto_4"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 981)) ;
          }
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.performInstructionRelativeBranchResolution
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_performInstructionRelativeBranchResolution (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                                               const GGS_String constinArgument_inBlockLabel,
                                                                                                                               const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                                               GGS_U_33__32_ & ioArgument_ioConversionCount,
                                                                                                                               GGS_String & ioArgument_ioListFileContents,
                                                                                                                               GGS_ipic_31__38_SequentialInstruction & outArgument_outModifiedInstruction,
                                                                                                                               Compiler * inCompiler
                                                                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  outArgument_outModifiedInstruction = temp_0 ;
  GGS_U_33__32_ var_unusedConversionCount_31967 = GGS_U_33__32_ (uint32_t (0U)) ;
  GGS_String var_unusedListing_32007 = GGS_String::makeEmptyString () ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_1 = this ;
  GGS_BigInt temp_2 ;
  const GalgasBool test_3 = temp_1.readProperty_mUsesRCALL ().boolEnum () ;
  if (GalgasBool::boolTrue == test_3) {
    temp_2 = GGS_BigInt::bigintFromU64 (2UL) ;
  }else if (GalgasBool::boolFalse == test_3) {
    temp_2 = GGS_BigInt::bigintFromU64 (4UL) ;
  }
  GGS_U_33__32_ var_address_32037 = constinArgument_inAddress.add_operation (temp_2.getter_u_33__32_ (inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 998)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 998)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_4 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_32112 (temp_4.readProperty_mTargetInstructions ()) ;
  while (enumerator_32112.hasCurrentObject ()) {
    GGS_ipic_31__38_SequentialInstruction joker_32361 ; // Joker input parameter
    callExtensionMethod_performInstructionRelativeBranchResolution ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_32112.current (HERE).readProperty_mInstruction ().ptr (), var_address_32037, constinArgument_inBlockLabel, constinArgument_inSymbolTable, var_unusedConversionCount_31967, var_unusedListing_32007, joker_32361, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1001)) ;
    var_address_32037 = var_address_32037.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1009)) ;
    enumerator_32112.gotoNextObject () ;
  }
  GalgasBool test_5 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_5) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_6 = this ;
    test_5 = temp_6.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_5) {
      GalgasBool test_7 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_7) {
        test_7 = function_pic_31__38__5F_checkBRA_5F_RCALL (constinArgument_inSymbolTable, GGS_String ("_computed_goto_4").getter_nowhere (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1012)), constinArgument_inAddress, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1012)).operator_not (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1012)).boolEnum () ;
        if (GalgasBool::boolTrue == test_7) {
          ioArgument_ioConversionCount.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1013)) ;
          ioArgument_ioListFileContents.plusAssignOperation(GGS_String ("  ").add_operation (constinArgument_inBlockLabel, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)).add_operation (GGS_String (": computed rcall needs to use CALL _computed_goto_4\n"), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1014)) ;
          const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_8 = this ;
          const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_9 = this ;
          outArgument_outModifiedInstruction = GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::init_21__21__21_ (temp_8.readProperty_mInstructionLocation (), temp_9.readProperty_mTargetInstructions (), GGS_Bool (false), inCompiler COMMA_HERE) ;
        }
      }
    }
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @ipic18_intermediate_instruction_computed_rcall.generateCode
//--------------------------------------------------------------------------------------------------

void cPtr_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall::method_generateCode (const GGS_U_33__32_ constinArgument_inAddress,
                                                                                                 const GGS_symbolTableForRelativesResolution constinArgument_inSymbolTable,
                                                                                                 const GGS_pic_31__38__5F_dataAddressMap constinArgument_inDataAddressMap,
                                                                                                 GGS__5B_code_5D_ & outArgument_outCode,
                                                                                                 Compiler * inCompiler
                                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_0 = this ;
  GGS_LocatedString var_target_33203 = GGS_LocatedString::init_21__21_ (GGS_String ("_computed_goto_4"), temp_0.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_computetedGoto_34_Address_33322 ;
  constinArgument_inSymbolTable.method_searchKey (var_target_33203, var_computetedGoto_34_Address_33322, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1032)) ;
  GGS_U_33__32_ var_currentInstructionAddress_33358 ;
  GalgasBool test_1 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_1) {
    const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_2 = this ;
    test_1 = temp_2.readProperty_mUsesRCALL ().boolEnum () ;
    if (GalgasBool::boolTrue == test_1) {
      var_currentInstructionAddress_33358 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1036)) ;
      outArgument_outCode = function_pic_31__38__5F_RCALL_5F_instruction_5F_code (constinArgument_inAddress, var_computetedGoto_34_Address_33322, var_target_33203, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1037)) ;
    }
  }
  if (GalgasBool::boolFalse == test_1) {
    var_currentInstructionAddress_33358 = constinArgument_inAddress.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1039)) ;
    outArgument_outCode = function_pic_31__38__5F_CALL_5F_instruction_5F_code (var_computetedGoto_34_Address_33322, var_target_33203, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1040)) ;
  }
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_3 = this ;
  GGS_U_33__32_ var_instructionFollowingComputedRcallAddress_33688 = var_currentInstructionAddress_33358.add_operation (temp_3.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)).multiply_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)).subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1042)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_4 = this ;
  GGS_LocatedString var_nextInstructionLabel_33804 = GGS_LocatedString::init_21__21_ (GGS_String ("_computed_").add_operation (constinArgument_inAddress.getter_xString (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1043)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1043)), temp_4.readProperty_mInstructionLocation (), inCompiler COMMA_HERE) ;
  GGS_U_33__32_ var_idx_33916 = GGS_U_33__32_ (uint32_t (0U)) ;
  const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_5 = this ;
  UpEnumerator__5B_ipic_31__38_SequentialInstructionWithMinMax_5D_ enumerator_33940 (temp_5.readProperty_mTargetInstructions ()) ;
  while (enumerator_33940.hasCurrentObject ()) {
    var_idx_33916.plusAssignOperation(GGS_U_33__32_ (uint32_t (1U)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1046)) ;
    GGS__5B_code_5D_ var_instructionCode_34107 ;
    callExtensionMethod_generateCode ((cPtr_ipic_31__38_SequentialInstruction *) enumerator_33940.current (HERE).readProperty_mInstruction ().ptr (), var_currentInstructionAddress_33358, constinArgument_inSymbolTable, constinArgument_inDataAddressMap, var_instructionCode_34107, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1047)) ;
    outArgument_outCode.plusAssignOperation(var_instructionCode_34107, inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1053)) ;
    var_currentInstructionAddress_33358 = var_currentInstructionAddress_33358.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1054)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      const GGS_ipic_31__38__5F_intermediate_5F_instruction_5F_computed_5F_rcall temp_7 = this ;
      test_6 = GGS_Bool (ComparisonKind::lowerThan, var_idx_33916.objectCompare (temp_7.readProperty_mTargetInstructions ().getter_count (SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1055)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_BRA_5F_instruction_5F_code (var_currentInstructionAddress_33358, var_instructionFollowingComputedRcallAddress_33688, var_nextInstructionLabel_33804, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1056)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1056)) ;
        var_currentInstructionAddress_33358 = var_currentInstructionAddress_33358.add_operation (GGS_U_33__32_ (uint32_t (2U)), inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1057)) ;
      }
    }
    enumerator_33940.gotoNextObject () ;
  }
  outArgument_outCode.plusAssignOperation(function_pic_31__38__5F_definition_5F_label (var_nextInstructionLabel_33804, inCompiler COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1061)), inCompiler  COMMA_SOURCE_FILE ("ipic18_regular_instructions.galgas4", 1061)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_BitTest.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_BitTest::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                           GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                           Compiler * inCompiler
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_IF_5F_BitTest temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 7)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_FA_SEMI_COLON.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                       GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                                       Compiler * inCompiler
                                                                                       COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_IF_5F_FA_5F_SEMI_5F_COLON temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 16)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_IF_IncDec.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_IF_5F_IncDec::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                          GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                          Compiler * inCompiler
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_IF_5F_IncDec temp_0 = this ;
  callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloSimpleInstruction *) temp_0.readProperty_mEmbeddedInstruction ().ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 25)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMP::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_JUMP temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 34)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JUMPCC.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JUMPCC::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                    GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_JUMPCC temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 43)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FOREVER.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FOREVER::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                     GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 52)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_repetitionStatique.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_repetitionStatique::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                                GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                                Compiler * inCompiler
                                                                                COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_pic_31__38_Instruction_5F_repetitionStatique temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 61)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_checkbank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_checkbank::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA16PTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_31__36_PTR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LDATA8PTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LDATA_38_PTR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                          GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                          Compiler * /* inCompiler */
                                                                          COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LTBLPTR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LTBLPTR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MNOP.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MNOP::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_NOPBRA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_NOPBRA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                    GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                    Compiler * /* inCompiler */
                                                                    COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                     GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                     Compiler * /* inCompiler */
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_checknobank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_checknobank::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                         GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                         Compiler * /* inCompiler */
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_banksel_register.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_banksel_5F_register::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                                 Compiler * /* inCompiler */
                                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_bra.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_bra::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                             GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                             Compiler * /* inCompiler */
                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_bra temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4110 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4110.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4110.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 143)) ;
    enumerator_4110.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_goto.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_goto::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_goto temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4403 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4403.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4403.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 154)) ;
    enumerator_4403.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_rcall.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_rcall::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_computed_5F_rcall temp_0 = this ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_4697 (temp_0.readProperty_mTargetLabels ()) ;
  while (enumerator_4697.hasCurrentObject ()) {
    ioArgument_ioUsedRoutines.plusPlusAssignOperation (enumerator_4697.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 165)) ;
    enumerator_4697.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_computed_retlw.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_computed_5F_retlw::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                               GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                               Compiler * /* inCompiler */
                                                                               COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_do_while.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_do_5F_while::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                         GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                         Compiler * inCompiler
                                                                         COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mRepeatedInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 183)) ;
  }
  const GGS_pic_31__38_Instruction_5F_do_5F_while temp_1 = this ;
  UpEnumerator__5B_pic_31__38_DoWhilePart_5D_ enumerator_5310 (temp_1.readProperty_mWhilePartList ()) ;
  while (enumerator_5310.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_5310.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 185)) ;
    }
    enumerator_5310.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_nobanksel.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_nobanksel::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                       GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                       Compiler * /* inCompiler */
                                                                       COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_savebank.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_savebank::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                      GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                      Compiler * inCompiler
                                                                      COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_pic_31__38_Instruction_5F_savebank temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 203)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_structured_if.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_structured_5F_if::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                              GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                              Compiler * inCompiler
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_0 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_0.readProperty_mThenInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 212)) ;
  }
  {
  const GGS_pic_31__38_Instruction_5F_structured_5F_if temp_1 = this ;
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (temp_1.readProperty_mElseInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 213)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_macro.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_macro::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                   GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_6625 ;
  const GGS_pic_31__38_Instruction_5F_macro temp_0 = this ;
  GGS__5B_LocatedString_5D_ joker_6616 ; // Joker input parameter
  constinArgument_inMacroMap.method_searchKey (temp_0.readProperty_mMacroName (), joker_6616, var_instructionList_6625, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 222)) ;
  {
  routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (var_instructionList_6625, constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 223)) ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                Compiler * /* inCompiler */
                                                                COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FBA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FBA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FDA.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FDA::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_JSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_JSR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                 GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                 Compiler * /* inCompiler */
                                                                 COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_JSR temp_0 = this ;
  ioArgument_ioUsedRoutines.plusPlusAssignOperation (temp_0.readProperty_mTargetLabel ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 256)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_LFSR.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_LFSR::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_MOVFF.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_MOVFF::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLWT.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLWT::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_TBLRD.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_TBLRD::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                   GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                   Compiler * /* inCompiler */
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_literalOperation.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_literalOperation::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                              GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                              Compiler * /* inCompiler */
                                                                              COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_fnop.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_fnop::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                  GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                  Compiler * /* inCompiler */
                                                                  COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_withNoOperand.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_withNoOperand::method_addUsedRoutines (const GGS_pic_31__38_MacroMap /* constinArgument__5F_inMacroMap */,
                                                                           GGS_StringSet & /* ioArgument__5F_ioUsedRoutines */,
                                                                           Compiler * /* inCompiler */
                                                                           COMMA_UNUSED_LOCATION_ARGS) {
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_block.addUsedRoutines
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_block::method_addUsedRoutines (const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                   GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  const GGS_pic_31__38_Instruction_5F_block temp_0 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_9283 (temp_0.readProperty_mBlockList ()) ;
  while (enumerator_9283.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_9283.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 322)) ;
    }
    enumerator_9283.gotoNextObject () ;
  }
}

//--------------------------------------------------------------------------------------------------
//   Routine addPic18UsedRoutinesFromInstructionList??&
//--------------------------------------------------------------------------------------------------

void routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (const GGS__5B_pic_31__38_PiccoloInstruction_5D_ constinArgument_inInstructionList,
                                                                        const GGS_pic_31__38_MacroMap constinArgument_inMacroMap,
                                                                        GGS_StringSet & ioArgument_ioUsedRoutines,
                                                                        Compiler * inCompiler
                                                                        COMMA_UNUSED_LOCATION_ARGS) {
  UpEnumerator__5B_pic_31__38_PiccoloInstruction_5D_ enumerator_9658 (constinArgument_inInstructionList) ;
  while (enumerator_9658.hasCurrentObject ()) {
    callExtensionMethod_addUsedRoutines ((cPtr_pic_31__38_PiccoloInstruction *) enumerator_9658.current (HERE).ptr (), constinArgument_inMacroMap, ioArgument_ioUsedRoutines, inCompiler COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 334)) ;
    enumerator_9658.gotoNextObject () ;
  }
}


//--------------------------------------------------------------------------------------------------
//   Function pic18_computeUsedRoutines
//--------------------------------------------------------------------------------------------------

GGS_StringSet function_pic_31__38__5F_computeUsedRoutines (const GGS__5B_pic_31__38_InterruptDefinition_5D_ & constinArgument_inInterruptDefinitionList,
                                                           const GGS__5B_pic_31__38_RoutineDefinition_5D_ & constinArgument_inRoutineDefinitionList,
                                                           const GGS_pic_31__38_MacroMap & constinArgument_inMacroMap,
                                                           const GGS__5B_routineDeclaration_5D_ & constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation,
                                                           const GGS__5B_routineDeclaration_5D_ & constinArgument_inUserRoutineDeclarationListForUserProgramImplementation,
                                                           Compiler * inCompiler
                                                           COMMA_UNUSED_LOCATION_ARGS) {
  GGS_StringSet result ; // Returned variable
  result = GGS_StringSet::init_21_string (GGS_String ("main") COMMA_HERE) ;
  UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_10338 (constinArgument_inInterruptDefinitionList) ;
  while (enumerator_10338.hasCurrentObject ()) {
    {
    routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_10338.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, result, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 351)) ;
    }
    enumerator_10338.gotoNextObject () ;
  }
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_10531 (constinArgument_inBootloaderRoutineDeclarationListForBootloaderImplementation) ;
  while (enumerator_10531.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_10531.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 359)) ;
    enumerator_10531.gotoNextObject () ;
  }
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_10679 (constinArgument_inUserRoutineDeclarationListForUserProgramImplementation) ;
  while (enumerator_10679.hasCurrentObject ()) {
    result.plusPlusAssignOperation (enumerator_10679.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 363)) ;
    enumerator_10679.gotoNextObject () ;
  }
  GGS_StringSet var_s_10830 = GGS_StringSet::init (HERE) ;
  bool loop_10850 = true ;
  while (loop_10850) {
    GalgasBool test_0 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_0) {
      test_0 = GGS_Bool (ComparisonKind::notEqual, var_s_10830.objectCompare (result)).boolEnum () ;
      loop_10850 = test_0 == GalgasBool::boolTrue ;
      if (loop_10850) {
        var_s_10830 = result ;
        UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_10904 (constinArgument_inRoutineDefinitionList) ;
        while (enumerator_10904.hasCurrentObject ()) {
          GalgasBool test_1 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_1) {
            test_1 = result.getter_contains (enumerator_10904.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 370)).boolEnum () ;
            if (GalgasBool::boolTrue == test_1) {
              {
              routine_addPic_31__38_UsedRoutinesFromInstructionList_3F__3F__26_ (enumerator_10904.current (HERE).readProperty_mInstructionList (), constinArgument_inMacroMap, result, inCompiler  COMMA_SOURCE_FILE ("pic18_used_routines.galgas4", 371)) ;
              }
            }
          }
          enumerator_10904.gotoNextObject () ;
        }
      }
    }
  }
//---
  return result ;
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18BootloaderSpecificationAnalysis????????!!!!!
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38_BootloaderSpecificationAnalysis_3F__3F__3F__3F__3F__3F__3F__3F__21__21__21__21__21_ (const GGS_String constinArgument_inSourceFileName,
                                                                                                             const GGS_LocatedString constinArgument_inBootloaderName,
                                                                                                             const GGS_LocatedString constinArgument_inDeviceName,
                                                                                                             const GGS__5B_routineDeclaration_5D_ constinArgument_inBootloaderRoutineDeclarationList,
                                                                                                             const GGS_bootloaderReservedRAMmap constinArgument_inBootloaderReservedRAMmap,
                                                                                                             const GGS_LocatedU_33__32_ constinArgument_inReservedRomSize,
                                                                                                             const GGS__5B_routineDeclaration_5D_ constinArgument_inUserRoutineDeclarationList,
                                                                                                             const GGS__5B_ramDefinition_5D_ constinArgument_inSharedRamDefinitionList,
                                                                                                             GGS_String & outArgument_outListFileContents,
                                                                                                             GGS_piccoloDeviceModel & outArgument_outPiccoloDeviceModel,
                                                                                                             GGS_U_33__32_ & outArgument_outAccessBankSplitOffset,
                                                                                                             GGS_ramBankTable & outArgument_outRamBank,
                                                                                                             GGS_registerTable & outArgument_outRegisterTable,
                                                                                                             Compiler * inCompiler
                                                                                                             COMMA_UNUSED_LOCATION_ARGS) {
  outArgument_outListFileContents.drop () ; // Release 'out' argument
  outArgument_outPiccoloDeviceModel.drop () ; // Release 'out' argument
  outArgument_outAccessBankSplitOffset.drop () ; // Release 'out' argument
  outArgument_outRamBank.drop () ; // Release 'out' argument
  outArgument_outRegisterTable.drop () ; // Release 'out' argument
  GGS_String var_sourceFileBaseName_751 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 18)).getter_deletingPathExtension (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 18)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_751.objectCompare (constinArgument_inBootloaderName.readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inBootloaderName.readProperty_location (), GGS_String ("the bootloader name ('").add_operation (constinArgument_inBootloaderName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)).add_operation (var_sourceFileBaseName_751, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 21)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 21)), fixItArray1  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 20)) ;
    }
  }
  outArgument_outListFileContents = GGS_String::makeEmptyString () ;
  {
  routine_parseDeviceDefinition_3F__21_ (constinArgument_inDeviceName, outArgument_outPiccoloDeviceModel, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 25)) ;
  }
  switch (outArgument_outPiccoloDeviceModel.readProperty_mProcessorType ().enumValue ()) {
  case GGS_processorType::Enumeration::invalid:
    break ;
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
    {
      outArgument_outAccessBankSplitOffset = GGS_U_33__32_ (uint32_t (96U)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
    {
      outArgument_outAccessBankSplitOffset = GGS_U_33__32_ (uint32_t (128U)) ;
    }
    break ;
  case GGS_processorType::Enumeration::enum_midrange:
    {
      GenericArray <FixItDescription> fixItArray2 ;
      inCompiler->emitSemanticError (constinArgument_inDeviceName.readProperty_location (), GGS_String ("a midrange device is not accepted here"), fixItArray2  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 29)) ;
      outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
    }
    break ;
  case GGS_processorType::Enumeration::enum_baseline:
    {
      GenericArray <FixItDescription> fixItArray3 ;
      inCompiler->emitSemanticError (constinArgument_inDeviceName.readProperty_location (), GGS_String ("a baseline device is not accepted here"), fixItArray3  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 30)) ;
      outArgument_outAccessBankSplitOffset.drop () ; // Release error dropped variable
    }
    break ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 33)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 33)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 33)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("BOOTLOADER FOOTPRINT").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 34)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 35)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 35)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 35)) ;
  GalgasBool test_4 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_4) {
    test_4 = GGS_Bool (ComparisonKind::greaterOrEqual, constinArgument_inReservedRomSize.readProperty_u_33__32_ ().objectCompare (outArgument_outPiccoloDeviceModel.readProperty_mRomSize ().readProperty_u_33__32_ ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_4) {
      GenericArray <FixItDescription> fixItArray5 ;
      inCompiler->emitSemanticError (constinArgument_inReservedRomSize.readProperty_location (), GGS_String ("reserved size for bootloader (").add_operation (constinArgument_inReservedRomSize.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 38)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 37)).add_operation (GGS_String (" bytes) is greater than ROM size ("), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 38)).add_operation (outArgument_outPiccoloDeviceModel.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 39)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 38)).add_operation (GGS_String (" bytes) of "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 39)).add_operation (constinArgument_inDeviceName.readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 39)).add_operation (GGS_String (" micro controller"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 40)), fixItArray5  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 37)) ;
    }
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("ROM size : ").add_operation (constinArgument_inReservedRomSize.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)).add_operation (GGS_String (" bytes.\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 42)) ;
  outArgument_outRamBank = outArgument_outPiccoloDeviceModel.readProperty_mRamBankTable () ;
  UpEnumerator_bootloaderReservedRAMmap enumerator_2449 (constinArgument_inBootloaderReservedRAMmap) ;
  while (enumerator_2449.hasCurrentObject ()) {
    GGS_U_33__32_ var_firstAddress_2518 ;
    GGS_U_33__32_ var_firstFreeAddress_2537 ;
    GGS_U_33__32_ var_lastAddressPlusOne_2560 ;
    GGS__5B_U_33__32__5D_ var__5F_mirrorOffsetList_2585 ;
    outArgument_outRamBank.method_searchKey (enumerator_2449.current (HERE).readProperty_lkey (), var_firstAddress_2518, var_firstFreeAddress_2537, var_lastAddressPlusOne_2560, var__5F_mirrorOffsetList_2585, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 46)) ;
    var_firstFreeAddress_2537 = var_firstFreeAddress_2537.add_operation (enumerator_2449.current (HERE).readProperty_mReservedSize ().readProperty_u_33__32_ (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 47)) ;
    GalgasBool test_6 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_6) {
      test_6 = GGS_Bool (ComparisonKind::greaterThan, var_firstFreeAddress_2537.objectCompare (var_lastAddressPlusOne_2560)).boolEnum () ;
      if (GalgasBool::boolTrue == test_6) {
        GenericArray <FixItDescription> fixItArray7 ;
        inCompiler->emitSemanticError (enumerator_2449.current (HERE).readProperty_mReservedSize ().readProperty_location (), GGS_String ("reserved size is greater than size of '").add_operation (enumerator_2449.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (GGS_String ("' bank ("), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (var_lastAddressPlusOne_2560.subtract_operation (var_firstAddress_2518, inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)).getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)).add_operation (GGS_String (" bytes)"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 50)), fixItArray7  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 49)) ;
      }
    }
    if (GalgasBool::boolFalse == test_6) {
      {
      outArgument_outRamBank.setter_setMFirstFreeAddressForKey (var_firstFreeAddress_2537, enumerator_2449.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 52)) ;
      }
      outArgument_outListFileContents.plusAssignOperation(GGS_String ("'").add_operation (enumerator_2449.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_String ("' RAM size : "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (enumerator_2449.current (HERE).readProperty_mReservedSize ().readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_String (" bytes (from "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (var_firstAddress_2518.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)).add_operation (GGS_String (" to "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).add_operation (var_firstFreeAddress_2537.subtract_operation (GGS_U_33__32_ (uint32_t (1U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)).add_operation (GGS_String (").\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 54)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 53)) ;
    }
    enumerator_2449.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 58)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("BOOTLOADER ROUTINES").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 59)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 60)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("Routine").getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)).add_operation (GGS_String (" Entry point address\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 61)) ;
  GGS_StringSet var_routineNameSet_3547 = GGS_StringSet::init (HERE) ;
  GGS_U_33__32_ var_entryPointAddress_3588 = GGS_U_33__32_ (uint32_t (4U)) ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_3623 (constinArgument_inBootloaderRoutineDeclarationList) ;
  while (enumerator_3623.hasCurrentObject ()) {
    GalgasBool test_8 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_8) {
      test_8 = var_routineNameSet_3547.getter_contains (enumerator_3623.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 65)).boolEnum () ;
      if (GalgasBool::boolTrue == test_8) {
        GenericArray <FixItDescription> fixItArray9 ;
        inCompiler->emitSemanticError (enumerator_3623.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("This routine is already declared"), fixItArray9  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 66)) ;
      }
    }
    var_routineNameSet_3547.plusPlusAssignOperation (enumerator_3623.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 68)) ;
    outArgument_outListFileContents.plusAssignOperation(enumerator_3623.current (HERE).readProperty_mRoutineName ().readProperty_string ().getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (var_entryPointAddress_3588.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 69)) ;
    var_entryPointAddress_3588 = var_entryPointAddress_3588.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 70)) ;
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = GGS_Bool (ComparisonKind::equal, var_entryPointAddress_3588.objectCompare (GGS_U_33__32_ (uint32_t (8U)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        var_entryPointAddress_3588 = GGS_U_33__32_ (uint32_t (12U)) ;
      }
    }
    if (GalgasBool::boolFalse == test_10) {
      GalgasBool test_11 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_11) {
        test_11 = GGS_Bool (ComparisonKind::equal, var_entryPointAddress_3588.objectCompare (GGS_U_33__32_ (uint32_t (24U)))).boolEnum () ;
        if (GalgasBool::boolTrue == test_11) {
          var_entryPointAddress_3588 = GGS_U_33__32_ (uint32_t (28U)) ;
        }
      }
    }
    enumerator_3623.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 77)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 79)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("*").add_operation (GGS_String ("USER PROGRAM ROUTINES").getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (117U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)).add_operation (GGS_String ("*\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 80)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 81)) ;
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("Routine").getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)).add_operation (GGS_String (" Entry point address\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 82)) ;
  var_entryPointAddress_3588 = constinArgument_inReservedRomSize.readProperty_u_33__32_ () ;
  UpEnumerator__5B_routineDeclaration_5D_ enumerator_4611 (constinArgument_inUserRoutineDeclarationList) ;
  while (enumerator_4611.hasCurrentObject ()) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_routineNameSet_3547.getter_contains (enumerator_4611.current (HERE).readProperty_mRoutineName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 85)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_4611.current (HERE).readProperty_mRoutineName ().readProperty_location (), GGS_String ("This routine is already declared"), fixItArray13  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 86)) ;
      }
    }
    var_routineNameSet_3547.plusPlusAssignOperation (enumerator_4611.current (HERE).readProperty_mRoutineName ().readProperty_string ()  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 88)) ;
    outArgument_outListFileContents.plusAssignOperation(enumerator_4611.current (HERE).readProperty_mRoutineName ().readProperty_string ().getter_leftPadding (GGS_U_33__32_ (uint32_t (40U)), GGS_Char (utf32 (32)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (GGS_String (" "), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (var_entryPointAddress_3588.getter_hexString (SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)).add_operation (GGS_String ("\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 89)) ;
    var_entryPointAddress_3588 = var_entryPointAddress_3588.add_operation (GGS_U_33__32_ (uint32_t (4U)), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 90)) ;
    enumerator_4611.gotoNextObject () ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String ("\n"), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 92)) ;
  outArgument_outRegisterTable = outArgument_outPiccoloDeviceModel.readProperty_mRegisterTable () ;
  GGS_StringSet joker_5217 = GGS_StringSet::init (HERE) ;
  {
  GGS_declaredByteMap joker_5346 ; // Joker input parameter
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("SHARED VARIABLES"), constinArgument_inSharedRamDefinitionList, GGS_constantMap::init (HERE), joker_5217, outArgument_outRamBank, outArgument_outPiccoloDeviceModel.readProperty_mRegisterTable (), outArgument_outListFileContents, outArgument_outRegisterTable, joker_5346, inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 95)) ;
  }
  outArgument_outListFileContents.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)), inCompiler  COMMA_SOURCE_FILE ("pic18_bootloader_specification_semantics.galgas4", 106)) ;
}


//--------------------------------------------------------------------------------------------------
//   Routine pic18_analyze??
//--------------------------------------------------------------------------------------------------

void routine_pic_31__38__5F_analyze_3F__3F_ (const GGS_pic_31__38_AST constinArgument_inPiccoloModel,
                                             const GGS_String constinArgument_inSourceFileName,
                                             Compiler * inCompiler
                                             COMMA_UNUSED_LOCATION_ARGS) {
  GGS_String var_sourceFileBaseName_560 = constinArgument_inSourceFileName.getter_lastPathComponent (SOURCE_FILE ("pic18_semantics.galgas4", 12)).getter_deletingPathExtension (SOURCE_FILE ("pic18_semantics.galgas4", 12)) ;
  GalgasBool test_0 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_0) {
    test_0 = GGS_Bool (ComparisonKind::notEqual, var_sourceFileBaseName_560.objectCompare (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string ())).boolEnum () ;
    if (GalgasBool::boolTrue == test_0) {
      GenericArray <FixItDescription> fixItArray1 ;
      inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_location (), GGS_String ("the program name ('").add_operation (constinArgument_inPiccoloModel.readProperty_mProgramName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)).add_operation (GGS_String ("') should be identical to the file base name '"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)).add_operation (var_sourceFileBaseName_560, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 15)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 15)), fixItArray1  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 14)) ;
    }
  }
  GGS_String var_listFileContents_898 = GGS_String::makeEmptyString () ;
  GGS_piccoloDeviceModel var_piccoloDeviceModel_996 ;
  GGS_U_33__32_ var_accessBankSplitOffset_1026 ;
  GGS_ramBankTable var_ramBank_1068 ;
  GGS_bootloaderReservedRAMmap var_bootloaderReservedRAMmap_1108 ;
  GGS__5B_routineDeclaration_5D_ var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204 ;
  GGS__5B_routineDeclaration_5D_ var_userRoutineDeclarationListForBootloaderImplementation_1292 ;
  GGS__5B_routineDeclaration_5D_ var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374 ;
  GGS__5B_routineDeclaration_5D_ var_userRoutineDeclarationListForUserProgramImplementation_1463 ;
  GGS_LocatedU_33__32_ var_bootloaderReservedROMsize_1536 ;
  GGS_registerTable var_registerTable_1683 ;
  GGS_String var_piccoloDeviceName_1711 ;
  switch (constinArgument_inPiccoloModel.readProperty_mProgramKind ().enumValue ()) {
  case GGS_programKind::Enumeration::invalid:
    break ;
  case GGS_programKind::Enumeration::enum_regularProgram:
    {
      var_piccoloDeviceName_1711 = constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_string () ;
      {
      routine_parseDeviceDefinition_3F__21_ (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_996, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 33)) ;
      }
      switch (var_piccoloDeviceModel_996.readProperty_mProcessorType ().enumValue ()) {
      case GGS_processorType::Enumeration::invalid:
        break ;
      case GGS_processorType::Enumeration::enum_pic_31__38__5F__36__30_:
        {
          var_accessBankSplitOffset_1026 = GGS_U_33__32_ (uint32_t (96U)) ;
        }
        break ;
      case GGS_processorType::Enumeration::enum_pic_31__38__5F__38__30_:
        {
          var_accessBankSplitOffset_1026 = GGS_U_33__32_ (uint32_t (128U)) ;
        }
        break ;
      case GGS_processorType::Enumeration::enum_midrange:
        {
          GenericArray <FixItDescription> fixItArray2 ;
          inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_location (), GGS_String ("a midrange device is not accepted here"), fixItArray2  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 37)) ;
          var_accessBankSplitOffset_1026.drop () ; // Release error dropped variable
        }
        break ;
      case GGS_processorType::Enumeration::enum_baseline:
        {
          GenericArray <FixItDescription> fixItArray3 ;
          inCompiler->emitSemanticError (constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference ().readProperty_location (), GGS_String ("a baseline device is not accepted here"), fixItArray3  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 38)) ;
          var_accessBankSplitOffset_1026.drop () ; // Release error dropped variable
        }
        break ;
      }
      var_ramBank_1068 = var_piccoloDeviceModel_996.readProperty_mRamBankTable () ;
      var_bootloaderReservedRAMmap_1108 = GGS_bootloaderReservedRAMmap::init (HERE) ;
      var_registerTable_1683 = var_piccoloDeviceModel_996.readProperty_mRegisterTable () ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForBootloaderImplementation_1292 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForUserProgramImplementation_1463 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_bootloaderReservedROMsize_1536 = GGS_LocatedU_33__32_::init_21__21_ (GGS_U_33__32_ (uint32_t (0U)), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 47)), inCompiler COMMA_HERE) ;
    }
    break ;
  case GGS_programKind::Enumeration::enum_bootloaderProgram:
    {
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForUserProgramImplementation_1463 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_piccoloDeviceModel_996.drop () ;
      var_piccoloDeviceName_1711.drop () ;
      var_accessBankSplitOffset_1026.drop () ;
      var_ramBank_1068.drop () ;
      var_registerTable_1683.drop () ;
      var_bootloaderReservedRAMmap_1108.drop () ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204.drop () ;
      var_userRoutineDeclarationListForBootloaderImplementation_1292.drop () ;
      var_bootloaderReservedROMsize_1536.drop () ;
      cGrammar_pic_31__38__5F_grammar::performSourceFileParsing_importBootloaderSpecification (inCompiler, constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_996, var_piccoloDeviceName_1711, var_accessBankSplitOffset_1026, var_ramBank_1068, var_registerTable_1683, var_bootloaderReservedRAMmap_1108, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204, var_userRoutineDeclarationListForBootloaderImplementation_1292, var_bootloaderReservedROMsize_1536  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 51)) ;
      UpEnumerator_ramBankTable enumerator_3651 (var_ramBank_1068) ;
      while (enumerator_3651.hasCurrentObject ()) {
        {
        var_ramBank_1068.setter_setMFirstFreeAddressForKey (enumerator_3651.current (HERE).readProperty_mFirstAddress (), enumerator_3651.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 63)) ;
        }
        enumerator_3651.gotoNextObject () ;
      }
    }
    break ;
  case GGS_programKind::Enumeration::enum_userProgram:
    {
      var_piccoloDeviceModel_996.drop () ;
      var_piccoloDeviceName_1711.drop () ;
      var_accessBankSplitOffset_1026.drop () ;
      var_ramBank_1068.drop () ;
      var_registerTable_1683.drop () ;
      var_bootloaderReservedRAMmap_1108.drop () ;
      var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374.drop () ;
      var_userRoutineDeclarationListForUserProgramImplementation_1463.drop () ;
      var_bootloaderReservedROMsize_1536.drop () ;
      cGrammar_pic_31__38__5F_grammar::performSourceFileParsing_importBootloaderSpecification (inCompiler, constinArgument_inPiccoloModel.readProperty_mDeviceNameOrBootLoaderReference (), var_piccoloDeviceModel_996, var_piccoloDeviceName_1711, var_accessBankSplitOffset_1026, var_ramBank_1068, var_registerTable_1683, var_bootloaderReservedRAMmap_1108, var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374, var_userRoutineDeclarationListForUserProgramImplementation_1463, var_bootloaderReservedROMsize_1536  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 66)) ;
      var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
      var_userRoutineDeclarationListForBootloaderImplementation_1292 = GGS__5B_routineDeclaration_5D_::init (HERE) ;
    }
    break ;
  }
  GGS_pic_31__38_MacroMap var_macroMap_4508 = GGS_pic_31__38_MacroMap::init (HERE) ;
  UpEnumerator__5B_pic_31__38_MacroDefinition_5D_ enumerator_4549 (constinArgument_inPiccoloModel.readProperty_mMacroDefinitionList ()) ;
  while (enumerator_4549.hasCurrentObject ()) {
    {
    var_macroMap_4508.setter_insertKey (enumerator_4549.current (HERE).readProperty_mMacroName (), enumerator_4549.current (HERE).readProperty_mConstantNameList (), enumerator_4549.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 83)) ;
    }
    enumerator_4549.gotoNextObject () ;
  }
  GGS_StringSet var_usedRoutineSet_4737 = function_pic_31__38__5F_computeUsedRoutines (constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList (), constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList (), var_macroMap_4508, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204, var_userRoutineDeclarationListForUserProgramImplementation_1463, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 86)) ;
  GGS_declaredRoutineMap var_declaredRoutineMap_5018 = GGS_declaredRoutineMap::init (HERE) ;
  UpEnumerator__5B_pic_31__38_RoutineDefinition_5D_ enumerator_5087 (constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList ()) ;
  while (enumerator_5087.hasCurrentObject ()) {
    {
    var_declaredRoutineMap_5018.setter_insertKey (enumerator_5087.current (HERE).readProperty_mRoutineName (), enumerator_5087.current (HERE).readProperty_mRequiredBank (), enumerator_5087.current (HERE).readProperty_mReturnedBank (), enumerator_5087.current (HERE).readProperty_mPreservesBank (), enumerator_5087.current (HERE).readProperty_mIsNoReturn (), enumerator_5087.current (HERE).readProperty_mInstructionList (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 95)) ;
    }
    enumerator_5087.gotoNextObject () ;
  }
  GGS_StringSet var_unusedDeclarationUnicity_5361 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_5427 (constinArgument_inPiccoloModel.readProperty_mUnusedRoutineList ()) ;
  while (enumerator_5427.hasCurrentObject ()) {
    GalgasBool test_4 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_4) {
      test_4 = var_declaredRoutineMap_5018.getter_contains (enumerator_5427.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 107)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 107)).boolEnum () ;
      if (GalgasBool::boolTrue == test_4) {
        GenericArray <FixItDescription> fixItArray5 ;
        inCompiler->emitSemanticError (enumerator_5427.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5427.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)), fixItArray5  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 108)) ;
      }
    }
    if (GalgasBool::boolFalse == test_4) {
      GalgasBool test_6 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_6) {
        test_6 = var_unusedDeclarationUnicity_5361.getter_contains (enumerator_5427.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 109)).boolEnum () ;
        if (GalgasBool::boolTrue == test_6) {
          GenericArray <FixItDescription> fixItArray7 ;
          inCompiler->emitSemanticWarning (enumerator_5427.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5427.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)).add_operation (GGS_String ("' routine is already declared as unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)), fixItArray7  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 110)) ;
        }
      }
      if (GalgasBool::boolFalse == test_6) {
        GalgasBool test_8 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_8) {
          test_8 = var_usedRoutineSet_4737.getter_contains (enumerator_5427.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 111)).boolEnum () ;
          if (GalgasBool::boolTrue == test_8) {
            GenericArray <FixItDescription> fixItArray9 ;
            inCompiler->emitSemanticWarning (enumerator_5427.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_5427.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)).add_operation (GGS_String ("' routine is declared as unused, but is used"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)), fixItArray9  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 112)) ;
          }
        }
      }
    }
    var_unusedDeclarationUnicity_5361.plusPlusAssignOperation (enumerator_5427.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 114)) ;
    enumerator_5427.gotoNextObject () ;
  }
  UpEnumerator_declaredRoutineMap enumerator_5892 (var_declaredRoutineMap_5018) ;
  while (enumerator_5892.hasCurrentObject ()) {
    GalgasBool test_10 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_10) {
      test_10 = var_usedRoutineSet_4737.getter_contains (enumerator_5892.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_and (var_unusedDeclarationUnicity_5361.getter_contains (enumerator_5892.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 117)) COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 117)).boolEnum () ;
      if (GalgasBool::boolTrue == test_10) {
        GenericArray <FixItDescription> fixItArray11 ;
        inCompiler->emitSemanticWarning (enumerator_5892.current (HERE).readProperty_lkey ().readProperty_location (), GGS_String ("the '").add_operation (enumerator_5892.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)), fixItArray11  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 118)) ;
      }
    }
    enumerator_5892.gotoNextObject () ;
  }
  GGS_StringSet var_inlinedRoutineSet_6165 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_LocatedString_5D_ enumerator_6225 (constinArgument_inPiccoloModel.readProperty_mInlinedRoutineList ()) ;
  while (enumerator_6225.hasCurrentObject ()) {
    GalgasBool test_12 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_12) {
      test_12 = var_declaredRoutineMap_5018.getter_contains (enumerator_6225.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 124)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 124)).boolEnum () ;
      if (GalgasBool::boolTrue == test_12) {
        GenericArray <FixItDescription> fixItArray13 ;
        inCompiler->emitSemanticError (enumerator_6225.current (HERE).readProperty_location (), GGS_String ("the '").add_operation (enumerator_6225.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)).add_operation (GGS_String ("' routine is not declared"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)), fixItArray13  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 125)) ;
      }
    }
    if (GalgasBool::boolFalse == test_12) {
      GalgasBool test_14 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_14) {
        test_14 = var_usedRoutineSet_4737.getter_contains (enumerator_6225.current (HERE).readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 126)).operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 126)).boolEnum () ;
        if (GalgasBool::boolTrue == test_14) {
          GenericArray <FixItDescription> fixItArray15 ;
          inCompiler->emitSemanticWarning (enumerator_6225.current (HERE).readProperty_location (), GGS_String ("useless declaration, the '").add_operation (enumerator_6225.current (HERE).readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)).add_operation (GGS_String ("' routine is unused"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)), fixItArray15  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 127)) ;
        }
      }
      if (GalgasBool::boolFalse == test_14) {
        var_inlinedRoutineSet_6165.plusPlusAssignOperation (enumerator_6225.current (HERE).readProperty_string ()  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 129)) ;
      }
    }
    enumerator_6225.gotoNextObject () ;
  }
  GGS__5B_pic_31__38_InterruptDefinition_5D_ var_interruptDefinitionList_6584 = constinArgument_inPiccoloModel.readProperty_mInterruptDefinitionList () ;
  GGS__5B_pic_31__38_RoutineDefinition_5D_ var_routineDefinitionList_6682 = constinArgument_inPiccoloModel.readProperty_mRoutineDefinitionList () ;
  {
  routine_pic_31__38_PerformRoutineInline_3F__3F__26__26_ (var_inlinedRoutineSet_6165, var_declaredRoutineMap_5018, var_interruptDefinitionList_6584, var_routineDefinitionList_6682, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 134)) ;
  }
  UpEnumerator__5B_checkpic_5D_ enumerator_6975 (constinArgument_inPiccoloModel.readProperty_mCheckpicList ()) ;
  while (enumerator_6975.hasCurrentObject ()) {
    GGS_Bool var_found_7006 = GGS_Bool (false) ;
    UpEnumerator__5B_LocatedString_5D_ enumerator_7035 (enumerator_6975.current (HERE).readProperty_mValueList ()) ;
    bool bool_16 = var_found_7006.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 143)).isValidAndTrue () ;
    if (enumerator_7035.hasCurrentObject () && bool_16) {
      while (enumerator_7035.hasCurrentObject () && bool_16) {
        var_found_7006 = GGS_Bool (ComparisonKind::equal, enumerator_7035.current (HERE).readProperty_string ().objectCompare (var_piccoloDeviceName_1711)) ;
        enumerator_7035.gotoNextObject () ;
        if (enumerator_7035.hasCurrentObject ()) {
          bool_16 = var_found_7006.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 143)).isValidAndTrue () ;
        }
      }
    }
    GalgasBool test_17 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_17) {
      test_17 = var_found_7006.operator_not (SOURCE_FILE ("pic18_semantics.galgas4", 146)).boolEnum () ;
      if (GalgasBool::boolTrue == test_17) {
        GenericArray <FixItDescription> fixItArray18 ;
        inCompiler->emitSemanticError (enumerator_6975.current (HERE).readProperty_mErrorLocation (), GGS_String ("this code is not available for '").add_operation (var_piccoloDeviceName_1711, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)).add_operation (GGS_String ("'"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)), fixItArray18  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 147)) ;
      }
    }
    enumerator_6975.gotoNextObject () ;
  }
  GGS_Bool var_hasHighInterrupt_7304 = GGS_Bool (false) ;
  GGS_Bool var_highInterruptIsFast_7341 = GGS_Bool (false) ;
  GGS_Bool var_hasLowInterrupt_7381 = GGS_Bool (false) ;
  GGS_Bool var_lowInterruptIsFast_7417 = GGS_Bool (false) ;
  UpEnumerator__5B_pic_31__38_InterruptDefinition_5D_ enumerator_7455 (var_interruptDefinitionList_6584) ;
  while (enumerator_7455.hasCurrentObject ()) {
    GalgasBool test_19 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_19) {
      test_19 = GGS_Bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("pic18_semantics.galgas4", 156)))).boolEnum () ;
      if (GalgasBool::boolTrue == test_19) {
        GenericArray <FixItDescription> fixItArray20 ;
        inCompiler->emitSemanticError (enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("interrupt routine is not allowed for a bootloader user program"), fixItArray20  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 157)) ;
      }
    }
    GalgasBool test_21 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_21) {
      test_21 = GGS_Bool (ComparisonKind::equal, enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("high"))).boolEnum () ;
      if (GalgasBool::boolTrue == test_21) {
        var_highInterruptIsFast_7341 = enumerator_7455.current (HERE).readProperty_mFastReturn () ;
        GalgasBool test_22 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_22) {
          test_22 = var_hasHighInterrupt_7304.boolEnum () ;
          if (GalgasBool::boolTrue == test_22) {
            GenericArray <FixItDescription> fixItArray23 ;
            inCompiler->emitSemanticError (enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("Only one 'high' interrupt routine is allowed"), fixItArray23  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 162)) ;
          }
        }
        var_hasHighInterrupt_7304 = GGS_Bool (true) ;
      }
    }
    if (GalgasBool::boolFalse == test_21) {
      GalgasBool test_24 = GalgasBool::boolTrue ;
      if (GalgasBool::boolTrue == test_24) {
        test_24 = GGS_Bool (ComparisonKind::equal, enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_string ().objectCompare (GGS_String ("low"))).boolEnum () ;
        if (GalgasBool::boolTrue == test_24) {
          var_lowInterruptIsFast_7417 = enumerator_7455.current (HERE).readProperty_mFastReturn () ;
          GalgasBool test_25 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_25) {
            test_25 = var_hasLowInterrupt_7381.boolEnum () ;
            if (GalgasBool::boolTrue == test_25) {
              GenericArray <FixItDescription> fixItArray26 ;
              inCompiler->emitSemanticError (enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("Only one 'low' interrupt routine is allowed"), fixItArray26  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 168)) ;
            }
          }
          var_hasLowInterrupt_7381 = GGS_Bool (true) ;
        }
      }
      if (GalgasBool::boolFalse == test_24) {
        GenericArray <FixItDescription> fixItArray27 ;
        inCompiler->emitSemanticError (enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("An interrupt routine should be named 'low' or 'high'"), fixItArray27  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 172)) ;
      }
    }
    GalgasBool test_28 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_28) {
      test_28 = var_highInterruptIsFast_7341.operator_and (var_lowInterruptIsFast_7417 COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 174)).boolEnum () ;
      if (GalgasBool::boolTrue == test_28) {
        GenericArray <FixItDescription> fixItArray29 ;
        inCompiler->emitSemanticError (enumerator_7455.current (HERE).readProperty_mInterruptName ().readProperty_location (), GGS_String ("either low interrupt or high interrupt can be \"fast\", not both"), fixItArray29  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 175)) ;
      }
    }
    enumerator_7455.gotoNextObject () ;
  }
  GGS_actualConfigurationMap var_actualConfigurationMap_8476 ;
  GalgasBool test_30 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_30) {
    test_30 = GGS_Bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_userProgram (SOURCE_FILE ("pic18_semantics.galgas4", 180)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_30) {
      UpEnumerator__5B_configDefinition_5D_ enumerator_8594 (constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList ()) ;
      while (enumerator_8594.hasCurrentObject ()) {
        GenericArray <FixItDescription> fixItArray31 ;
        inCompiler->emitSemanticError (enumerator_8594.current (HERE).readProperty_mDefinitionLocation (), GGS_String ("configuration is not allowed for a bootloader user program"), fixItArray31  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 182)) ;
        enumerator_8594.gotoNextObject () ;
      }
      var_actualConfigurationMap_8476 = GGS_actualConfigurationMap::init (HERE) ;
    }
  }
  if (GalgasBool::boolFalse == test_30) {
    {
    routine_buildConfig_3F__3F__26__21_ (var_piccoloDeviceModel_996.readProperty_mConfigRegisterMap (), constinArgument_inPiccoloModel.readProperty_mConfigDefinitionList (), var_listFileContents_898, var_actualConfigurationMap_8476, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 186)) ;
    }
  }
  GGS_U_33__32_ var_ramsize_9024 = GGS_U_33__32_ (uint32_t (0U)) ;
  UpEnumerator_ramBankTable enumerator_9047 (var_ramBank_1068) ;
  while (enumerator_9047.hasCurrentObject ()) {
    GalgasBool test_32 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_32) {
      test_32 = GGS_Bool (ComparisonKind::greaterThan, enumerator_9047.current (HERE).readProperty_mLastAddressPlusOne ().objectCompare (var_ramsize_9024)).boolEnum () ;
      if (GalgasBool::boolTrue == test_32) {
        var_ramsize_9024 = enumerator_9047.current (HERE).readProperty_mLastAddressPlusOne () ;
      }
    }
    enumerator_9047.gotoNextObject () ;
  }
  GGS_constantMap var_constantMap_9227 = GGS_constantMap::init (HERE) ;
  {
  var_constantMap_9227.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("ROM_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 203)), inCompiler COMMA_HERE), var_piccoloDeviceModel_996.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 203)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 203)) ;
  }
  {
  var_constantMap_9227.setter_insertKey (GGS_LocatedString::init_21__21_ (GGS_String ("RAM_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 204)), inCompiler COMMA_HERE), var_ramsize_9024.getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 204)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 204)) ;
  }
  GalgasBool test_33 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_33) {
    test_33 = GGS_Bool (ComparisonKind::notEqual, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_regularProgram (SOURCE_FILE ("pic18_semantics.galgas4", 206)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_33) {
      GGS_LocatedString var_bootloaderSizeString_9611 = GGS_LocatedString::init_21__21_ (GGS_String ("BOOTLOADER_RESERVED_SIZE"), GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 207)), inCompiler COMMA_HERE) ;
      {
      var_constantMap_9227.setter_insertKey (var_bootloaderSizeString_9611, var_bootloaderReservedROMsize_1536.readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 208)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 208)) ;
      }
    }
  }
  GGS_StringSet var_usedRegisters_9822 = GGS_StringSet::init (HERE) ;
  UpEnumerator__5B_constantDefinition_5D_ enumerator_9878 (constinArgument_inPiccoloModel.readProperty_mConstantDefinitionList ()) ;
  while (enumerator_9878.hasCurrentObject ()) {
    GGS_S_36__34_ var_result_9987 ;
    callExtensionMethod_eval ((cPtr_immediatExpression *) enumerator_9878.current (HERE).readProperty_mExpression ().ptr (), var_piccoloDeviceModel_996.readProperty_mRegisterTable (), var_constantMap_9227, var_result_9987, var_usedRegisters_9822, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 213)) ;
    GalgasBool test_34 = GalgasBool::boolTrue ;
    if (GalgasBool::boolTrue == test_34) {
      test_34 = var_piccoloDeviceModel_996.readProperty_mRegisterTable ().getter_contains (enumerator_9878.current (HERE).readProperty_mConstantName ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 214)).boolEnum () ;
      if (GalgasBool::boolTrue == test_34) {
        GenericArray <FixItDescription> fixItArray35 ;
        inCompiler->emitSemanticError (enumerator_9878.current (HERE).readProperty_mConstantName ().readProperty_location (), GGS_String ("'").add_operation (enumerator_9878.current (HERE).readProperty_mConstantName ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)).add_operation (GGS_String ("' is already declared as ram register or special register"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)), fixItArray35  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 215)) ;
      }
    }
    if (GalgasBool::boolFalse == test_34) {
      {
      var_constantMap_9227.setter_insertKey (enumerator_9878.current (HERE).readProperty_mConstantName (), var_result_9987, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 217)) ;
      }
    }
    enumerator_9878.gotoNextObject () ;
  }
  GGS_declaredByteMap var_declaredByteMap_10587 ;
  {
  routine_analyze_5F_ram_5F_sections_3F__3F__3F__26__26__3F__26__26__21_ (GGS_String ("DECLARED VARIABLES"), constinArgument_inPiccoloModel.readProperty_mRamDefinitionList (), var_constantMap_9227, var_usedRegisters_9822, var_ramBank_1068, var_piccoloDeviceModel_996.readProperty_mRegisterTable (), var_listFileContents_898, var_registerTable_1683, var_declaredByteMap_10587, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 221)) ;
  }
  GalgasBool test_36 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_36) {
    test_36 = GGS_Bool (ComparisonKind::equal, constinArgument_inPiccoloModel.readProperty_mProgramKind ().objectCompare (GGS_programKind::class_func_bootloaderProgram (SOURCE_FILE ("pic18_semantics.galgas4", 233)))).boolEnum () ;
    if (GalgasBool::boolTrue == test_36) {
      UpEnumerator_ramBankTable enumerator_10813 (var_ramBank_1068) ;
      while (enumerator_10813.hasCurrentObject ()) {
        GalgasBool test_37 = GalgasBool::boolTrue ;
        if (GalgasBool::boolTrue == test_37) {
          test_37 = var_bootloaderReservedRAMmap_1108.getter_contains (enumerator_10813.current (HERE).readProperty_lkey ().readProperty_string () COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 235)).boolEnum () ;
          if (GalgasBool::boolTrue == test_37) {
            GGS_LocatedU_33__32_ var_bootloaderReservedSize_10912 ;
            var_bootloaderReservedRAMmap_1108.method_searchKey (enumerator_10813.current (HERE).readProperty_lkey (), var_bootloaderReservedSize_10912, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 237)) ;
            GalgasBool test_38 = GalgasBool::boolTrue ;
            if (GalgasBool::boolTrue == test_38) {
              test_38 = GGS_Bool (ComparisonKind::greaterThan, enumerator_10813.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10813.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 238)).objectCompare (var_bootloaderReservedSize_10912.readProperty_u_33__32_ ())).boolEnum () ;
              if (GalgasBool::boolTrue == test_38) {
                GenericArray <FixItDescription> fixItArray39 ;
                inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)), GGS_String ("for '").add_operation (enumerator_10813.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (GGS_String ("' RAM bank, the bootloader implementation declares "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (enumerator_10813.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10813.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 240)).getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 240)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)).add_operation (GGS_String (" byte(s), althought the bootloader specification reserves "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 240)).add_operation (var_bootloaderReservedSize_10912.readProperty_u_33__32_ ().getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 242)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 241)).add_operation (GGS_String (" byte(s)"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 242)), fixItArray39  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 239)) ;
              }
            }
          }
        }
        if (GalgasBool::boolFalse == test_37) {
          GalgasBool test_40 = GalgasBool::boolTrue ;
          if (GalgasBool::boolTrue == test_40) {
            test_40 = GGS_Bool (ComparisonKind::greaterThan, enumerator_10813.current (HERE).readProperty_mFirstFreeAddress ().objectCompare (enumerator_10813.current (HERE).readProperty_mFirstAddress ())).boolEnum () ;
            if (GalgasBool::boolTrue == test_40) {
              GenericArray <FixItDescription> fixItArray41 ;
              inCompiler->emitSemanticError (GGS_Location::class_func_here (inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)), GGS_String ("for '").add_operation (enumerator_10813.current (HERE).readProperty_lkey ().readProperty_string (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (GGS_String ("' RAM bank, the bootloader implementation declares "), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (enumerator_10813.current (HERE).readProperty_mFirstFreeAddress ().subtract_operation (enumerator_10813.current (HERE).readProperty_mFirstAddress (), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 247)).getter_string (SOURCE_FILE ("pic18_semantics.galgas4", 247)), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)).add_operation (GGS_String (" byte(s), althought the bootloader specification reserves no space"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 247)), fixItArray41  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 246)) ;
            }
          }
        }
        enumerator_10813.gotoNextObject () ;
      }
    }
  }
  {
  routine_build_5F_ipic_31__38__5F_block_5F_representation_5F_list_3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__3F__26_ (constinArgument_inSourceFileName, var_piccoloDeviceModel_996.readProperty_mRomSize ().readProperty_u_33__32_ ().getter_s_36__34_ (SOURCE_FILE ("pic18_semantics.galgas4", 255)), var_macroMap_4508, var_bootloaderRoutineDeclarationListForBootloaderImplementation_1204, var_userRoutineDeclarationListForBootloaderImplementation_1292, var_bootloaderReservedROMsize_1536, var_bootloaderRoutineDeclarationListForUserProgramImplementation_1374, var_userRoutineDeclarationListForUserProgramImplementation_1463, var_accessBankSplitOffset_1026, var_registerTable_1683, var_declaredByteMap_10587, var_routineDefinitionList_6682, constinArgument_inPiccoloModel.readProperty_mProgramKind (), var_constantMap_9227, var_usedRegisters_9822, constinArgument_inPiccoloModel.readProperty_mDataList (), var_interruptDefinitionList_6584, constinArgument_inPiccoloModel.readProperty_mUnusedRegisterList (), var_ramBank_1068, var_hasHighInterrupt_7304, var_hasLowInterrupt_7381, var_piccoloDeviceModel_996.readProperty_mDeviceName ().readProperty_string (), var_piccoloDeviceModel_996.readProperty_mRegisterTable (), var_actualConfigurationMap_8476, constinArgument_inPiccoloModel.readProperty_mEndOfProgram (), var_listFileContents_898, inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 253)) ;
  }
  GalgasBool test_42 = GalgasBool::boolTrue ;
  if (GalgasBool::boolTrue == test_42) {
    test_42 = GGS_buildOptionValue::class_func_ouputListingFile (SOURCE_FILE ("pic18_semantics.galgas4", 282)).boolEnum () ;
    if (GalgasBool::boolTrue == test_42) {
      var_listFileContents_898.plusAssignOperation(GGS_String::makeEmptyString ().getter_leftAndRightPadding (GGS_U_33__32_ (uint32_t (119U)), GGS_Char (utf32 (42)) COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)).add_operation (GGS_String ("\n\n"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)), inCompiler  COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 283)) ;
      GGS_String var_listFile_12925 = constinArgument_inSourceFileName.getter_deletingPathExtension (SOURCE_FILE ("pic18_semantics.galgas4", 284)).add_operation (GGS_String (".list"), inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 284)) ;
      GGS_Bool joker_13050 ; // Joker input parameter
      var_listFileContents_898.method_writeToFileWhenDifferentContents (var_listFile_12925, joker_13050, inCompiler COMMA_SOURCE_FILE ("pic18_semantics.galgas4", 285)) ;
    }
  }
}


//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_block.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_block::method_performInlining (const GGS_StringSet constinArgument_inInlinedRoutineSet,
                                                                   const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                   const GGS_StringSet constinArgument_inCurrentlyInlinedRoutineSet,
                                                                   GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                   Compiler * inCompiler
                                                                   COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_BlockInstructionBlock_5D_ var_inlinedBlockList_1169 = GGS__5B_pic_31__38_BlockInstructionBlock_5D_::init (HERE) ;
  const GGS_pic_31__38_Instruction_5F_block temp_0 = this ;
  UpEnumerator__5B_pic_31__38_BlockInstructionBlock_5D_ enumerator_1208 (temp_0.readProperty_mBlockList ()) ;
  while (enumerator_1208.hasCurrentObject ()) {
    GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_1416 ;
    {
    routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (enumerator_1208.current (HERE).readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_1416, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 33)) ;
    }
    var_inlinedBlockList_1169.plusPlusAssignOperation (GGS_pic_31__38_BlockInstructionBlock::init_21__21__21__21_ (enumerator_1208.current (HERE).readProperty_mBlockName (), var_instructionList_1416, enumerator_1208.current (HERE).readProperty_mBlockTerminaisonForBlockInstruction (), enumerator_1208.current (HERE).readProperty_mEndOfBlock (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 40)) ;
    enumerator_1208.gotoNextObject () ;
  }
  const GGS_pic_31__38_Instruction_5F_block temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_2 = this ;
  const GGS_pic_31__38_Instruction_5F_block temp_3 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_block::init_21__21__21__21_ (temp_1.readProperty_mInstructionLocation (), temp_2.readProperty_mStartBlockName (), var_inlinedBlockList_1169, temp_3.readProperty_mEndOfBlockInstruction (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 47)) ;
}

//--------------------------------------------------------------------------------------------------
//   Overriding extension proc @pic18Instruction_FOREVER.performInlining
//--------------------------------------------------------------------------------------------------

void cPtr_pic_31__38_Instruction_5F_FOREVER::method_performInlining (const GGS_StringSet constinArgument_inInlinedRoutineSet,
                                                                     const GGS_declaredRoutineMap constinArgument_inDeclaredRoutineMap,
                                                                     const GGS_StringSet constinArgument_inCurrentlyInlinedRoutineSet,
                                                                     GGS__5B_pic_31__38_PiccoloInstruction_5D_ & ioArgument_ioInstructionList,
                                                                     Compiler * inCompiler
                                                                     COMMA_UNUSED_LOCATION_ARGS) {
  GGS__5B_pic_31__38_PiccoloInstruction_5D_ var_instructionList_2263 ;
  {
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_0 = this ;
  routine_performInlineFromInstructionList_3F__3F__3F__3F__21_ (temp_0.readProperty_mInstructionList (), constinArgument_inInlinedRoutineSet, constinArgument_inDeclaredRoutineMap, constinArgument_inCurrentlyInlinedRoutineSet, var_instructionList_2263, inCompiler  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 63)) ;
  }
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_1 = this ;
  const GGS_pic_31__38_Instruction_5F_FOREVER temp_2 = this ;
  ioArgument_ioInstructionList.plusPlusAssignOperation (GGS_pic_31__38_Instruction_5F_FOREVER::init_21__21__21_ (temp_1.readProperty_mInstructionLocation (), var_instructionList_2263, temp_2.readProperty_mEndOfInstructionList (), inCompiler COMMA_HERE)  COMMA_SOURCE_FILE ("pic18_routine_inlining.galgas4", 70)) ;
}

